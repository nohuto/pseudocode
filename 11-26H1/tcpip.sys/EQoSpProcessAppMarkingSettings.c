/*
 * XREFs of EQoSpProcessAppMarkingSettings
 * Callers:
 *     EQoSProcessGlobalSettings
 * Callees:
 *     __security_check_cookie
 *     EQoSpParseAppMarkingSetting
 *     EQoSQueryRegValueUnderQoSRootKey
 *     EQoSUpdateAppMarkingSetting
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 EQoSpProcessAppMarkingSettings()
{
  __int64 v0; // rdx
  BOOL v1; // ecx
  int v2; // ebx
  _BYTE v4[4]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+34h] [rbp-34h] BYREF
  int v6; // [rsp+38h] [rbp-30h] BYREF
  WCHAR SourceString[8]; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0;
  v5 = 0;
  v4[0] = 0;
  v2 = EQoSQueryRegValueUnderQoSRootKey(L"Application DSCP Marking Request", 0x10u, SourceString, v4, &v5, &v6);
  if ( v2 >= 0 )
  {
    if ( !v4[0] )
    {
      EQoSpPolicyAppMarkingSetting = -1;
LABEL_10:
      EQoSUpdateAppMarkingSetting(v1, v0);
      if ( (EQoSpPolicyAppMarkingSetting == -1 || (unsigned int)EQoSpPolicyAppMarkingSetting <= 1)
        && (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      {
        McTemplateK0d_EtwWriteTransfer(
          EQOS_EVENT_PROVIDER_Context,
          &AppMarkingSettingInfo,
          0LL,
          EQoSpPolicyAppMarkingSetting);
      }
      return (unsigned int)v2;
    }
    if ( v5 == 1 )
    {
      SourceString[7] = 0;
      v2 = EQoSpParseAppMarkingSetting(SourceString);
      if ( v2 >= 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v2 = -1073741492;
    }
  }
  if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &SettingAppMarkingError, 0LL, v2);
  }
  return (unsigned int)v2;
}
