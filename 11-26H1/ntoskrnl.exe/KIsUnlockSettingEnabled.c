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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  UNICODE_STRING v10; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING v11; // [rsp+30h] [rbp-38h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING v13; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&v11.Length = 9830548LL;
  *(_QWORD *)&v10.Length = 7733364LL;
  v10.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  *a2 = 0xFFFF;
  v11.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock";
  *(_OWORD *)P = 0LL;
  v13 = 0LL;
  v4 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &v13);
  if ( v4 >= 0 )
  {
    v4 = KGetUnlockSetting(&v13, a1, a2);
    if ( v4 >= 0 )
    {
      if ( !(unsigned __int8)CmIsStateSeparationEnabled(v6, v5)
        || *a2 == 0xFFFF && (v4 = KGetUnlockSetting(&v10, a1, a2), v4 >= 0) )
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
            if ( v4 >= 0 && (unsigned __int8)CmIsStateSeparationEnabled(v9, v8) && *a2 == 0xFFFF )
            {
              v4 = KGetUnlockSetting(&v11, a1, a2);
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
  if ( v13.Buffer )
  {
    ExFreePoolWithTag(v13.Buffer, 'MppA');
  }
  return (unsigned int)v4;
}
