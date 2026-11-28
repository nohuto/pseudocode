/*
 * XREFs of EQoSpProcessAppMarkingSettings @ 0x14025CE80
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x14025CC20 (EQoSProcessGlobalSettings.c)
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     EQoSUpdateAppMarkingSetting @ 0x140184E44 (EQoSUpdateAppMarkingSetting.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x14025B850 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpParseAppMarkingSetting @ 0x14025CC88 (EQoSpParseAppMarkingSetting.c)
 */

__int64 EQoSpProcessAppMarkingSettings()
{
  BOOL v0; // ecx
  int v1; // ebx
  _BYTE v3[4]; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+34h] [rbp-34h] BYREF
  int v5; // [rsp+38h] [rbp-30h] BYREF
  WCHAR SourceString[8]; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  v4 = 0;
  v3[0] = 0;
  v1 = EQoSQueryRegValueUnderQoSRootKey(
         (const WCHAR *)L"Application DSCP Marking Request",
         0x10u,
         SourceString,
         v3,
         &v4,
         &v5);
  if ( v1 >= 0 )
  {
    if ( !v3[0] )
    {
      EQoSpPolicyAppMarkingSetting = -1;
LABEL_10:
      EQoSUpdateAppMarkingSetting(v0);
      if ( (EQoSpPolicyAppMarkingSetting == -1 || (unsigned int)EQoSpPolicyAppMarkingSetting <= 1)
        && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      {
        McTemplateK0d_EtwWriteTransfer(
          EQOS_EVENT_PROVIDER_Context,
          &AppMarkingSettingInfo,
          0LL,
          EQoSpPolicyAppMarkingSetting);
      }
      return (unsigned int)v1;
    }
    if ( v4 == 1 )
    {
      SourceString[7] = 0;
      v1 = EQoSpParseAppMarkingSetting(SourceString);
      if ( v1 >= 0 )
        goto LABEL_10;
    }
    else
    {
      v1 = -1073741492;
    }
  }
  if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
    McTemplateK0d_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &SettingAppMarkingError, 0LL, v1);
  return (unsigned int)v1;
}
