/*
 * XREFs of KIsSideloadingEnabled
 * Callers:
 *     SepIsLockedDown
 * Callees:
 *     AppModelFreeUnicodeString
 *     CmIsStateSeparationEnabled
 *     KGetAppModelStateSeparatedRegKeyPath
 *     KGetUnlockSetting
 */

__int64 __fastcall KIsSideloadingEnabled(_BYTE *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // eax
  UNICODE_STRING v7; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING v8; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+10h] BYREF

  *a1 = 0;
  *(_QWORD *)&v8.Length = 7733364LL;
  *(_QWORD *)&v7.Length = 2621478LL;
  v8.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v7.Buffer = L"AllowAllTrustedApps";
  v10 = 0xFFFF;
  DestinationString = 0LL;
  v2 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v2 < 0 )
  {
    goto LABEL_9;
  }
  v2 = KGetUnlockSetting(&DestinationString, &v7, &v10);
  if ( v2 < 0 )
  {
    goto LABEL_9;
  }
  if ( (unsigned __int8)CmIsStateSeparationEnabled(v4, v3) )
  {
    v5 = v10;
    if ( v10 != 0xFFFF )
    {
      goto LABEL_7;
    }
    v2 = KGetUnlockSetting(&v8, &v7, &v10);
    if ( v2 < 0 )
    {
      goto LABEL_9;
    }
  }
  v5 = v10;
LABEL_7:
  if ( v5 )
  {
    *a1 = 1;
  }
LABEL_9:
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v2;
}
