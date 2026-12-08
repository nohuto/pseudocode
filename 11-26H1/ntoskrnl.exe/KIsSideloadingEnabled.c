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
  unsigned int v3; // eax
  UNICODE_STRING v5; // [rsp+20h] [rbp-30h] BYREF
  UNICODE_STRING v6; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+10h] BYREF

  *a1 = 0;
  *(_QWORD *)&v6.Length = 7733364LL;
  *(_QWORD *)&v5.Length = 2621478LL;
  v6.Buffer = (wchar_t *)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx";
  v5.Buffer = L"AllowAllTrustedApps";
  v8 = 0xFFFF;
  DestinationString = 0LL;
  v2 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v2 < 0 )
  {
    goto LABEL_9;
  }
  v2 = KGetUnlockSetting(&DestinationString, &v5, &v8);
  if ( v2 < 0 )
  {
    goto LABEL_9;
  }
  if ( CmIsStateSeparationEnabled() )
  {
    v3 = v8;
    if ( v8 != 0xFFFF )
    {
      goto LABEL_7;
    }
    v2 = KGetUnlockSetting(&v6, &v5, &v8);
    if ( v2 < 0 )
    {
      goto LABEL_9;
    }
  }
  v3 = v8;
LABEL_7:
  if ( v3 )
  {
    *a1 = 1;
  }
LABEL_9:
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v2;
}
