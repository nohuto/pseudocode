/*
 * XREFs of ?IsMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x180169B80
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800DCFD8 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180169CC0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9A50 (-get_IsApplicable@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 */

char __fastcall CreativeFramework::Policy::IsMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  char v1; // di
  rsize_t v2; // rax
  LPCWCH *v3; // rbx
  ULONG nSize; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v6[4]; // [rsp+38h] [rbp-C8h] BYREF
  char v7; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR NameBuffer[2088]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Destination[2088]; // [rsp+10B0h] [rbp+FB0h] BYREF

  v6[0] = L"NORTHAMERICA.CORP.MICROSOFT.COM";
  v6[1] = L"NTDEV.CORP.MICROSOFT.COM";
  v1 = 0;
  v6[2] = L"REDMOND.CORP.MICROSOFT.COM";
  v6[3] = L"WINGROUP.WINDEPLOY.NTDEV.MICROSOFT.COM";
  memset_0(NameBuffer, 0, 0x1048uLL);
  nSize = 2084;
  memset_0(Destination, 0, 0x1048uLL);
  if ( GetUserNameExW(NameDnsDomain, NameBuffer, &nSize) )
  {
    v2 = wcscspn((const wchar_t *)NameBuffer, L"\\");
    wcsncpy_s(Destination, 0x824uLL, (const wchar_t *)NameBuffer, v2);
  }
  v3 = (LPCWCH *)v6;
  while ( CompareStringOrdinal(*v3, -1, (LPCWCH)Destination, -1, 1) != 2 )
  {
    if ( ++v3 == (LPCWCH *)&v7 )
      return v1;
  }
  return 1;
}
