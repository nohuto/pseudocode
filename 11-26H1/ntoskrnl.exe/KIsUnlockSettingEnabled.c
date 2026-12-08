/*
 * XREFs of KIsUnlockSettingEnabled
 * Callers:
 *     KIsDeveloperModeEnabled
 * Callees:
 *     CmIsStateSeparationEnabled
 *     ExFreePoolWithTag
 *     KGetAppModelStateSeparatedRegKeyPath
 *     KGetUnlockSetting
 */

__int64 __fastcall KIsUnlockSettingEnabled(UNICODE_STRING *a1, unsigned int *a2)
{
  int v4; // ebx
  UNICODE_STRING v6; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING v7; // [rsp+30h] [rbp-38h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING v9; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&v7.Length = 9830548LL;
  *(_QWORD *)&v6.Length = 7733364LL;
  v6.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  *a2 = 0xFFFF;
  v7.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *(_OWORD *)P = 0LL;
  v9 = 0LL;
  v4 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &v9);
  if ( v4 >= 0 )
  {
    v4 = KGetUnlockSetting(&v9, a1, a2);
    if ( v4 >= 0 )
    {
      if ( !CmIsStateSeparationEnabled() || *a2 == 0xFFFF && (v4 = KGetUnlockSetting(&v6, a1, a2), v4 >= 0) )
      {
        if ( *a2 == 0xFFFF )
        {
          v4 = KGetAppModelStateSeparatedRegKeyPath(
                 L"AppModelUnlock",
                 L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                 (PUNICODE_STRING)P);
          if ( v4 >= 0 )
          {
            v4 = KGetUnlockSetting((UNICODE_STRING *)P, a1, a2);
            if ( v4 >= 0 && CmIsStateSeparationEnabled() && *a2 == 0xFFFF )
            {
              v4 = KGetUnlockSetting(&v7, a1, a2);
            }
          }
        }
      }
    }
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'MppA');
    *(_OWORD *)P = 0LL;
  }
  if ( v9.Buffer )
  {
    ExFreePoolWithTag(v9.Buffer, 'MppA');
  }
  return (unsigned int)v4;
}
