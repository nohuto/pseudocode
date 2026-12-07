/*
 * XREFs of ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 * Callers:
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z
 *     ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callees:
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall NamespaceRestrictionHelper::AreStorageProvidersAllowed(
        NamespaceRestrictionHelper *this,
        HKEY a2,
        bool *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  LSTATUS DWORD; // ecx
  unsigned int v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0;
  v5 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1071LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( *a3 )
  {
    return 0LL;
  }
  v9 = 0;
  DWORD = SHRegGetDWORD(a2, 0LL, L"AllowedStorageLocations", &v9);
  if ( DWORD >= 0 )
  {
    if ( (v9 & 0x40) != 0 )
    {
      *a3 = 1;
    }
    return 0LL;
  }
  result = 0LL;
  if ( DWORD != -2147024894 )
  {
    return (unsigned int)DWORD;
  }
  return result;
}
