/*
 * XREFs of ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 * Callers:
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z
 *     ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callees:
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall NamespaceRestrictionHelper::AreStorageProvidersAllowed(
        NamespaceRestrictionHelper *this,
        HKEY a2,
        bool *a3)
{
  unsigned int v3; // ebx
  int v6; // eax
  unsigned int v7; // esi
  LSTATUS DWORD; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  NamespaceRestrictionHelper *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  v3 = 0;
  *a3 = 0;
  v6 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1072LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( *a3 )
  {
    return 0LL;
  }
  LODWORD(v11) = 0;
  DWORD = SHRegGetDWORD(a2, 0LL, L"AllowedStorageLocations", (unsigned int *)&v11);
  if ( DWORD >= 0 )
  {
    if ( ((unsigned __int8)v11 & 0x40) != 0 )
    {
      *a3 = 1;
    }
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    return (unsigned int)DWORD;
  }
  return v3;
}
