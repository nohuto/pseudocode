/*
 * XREFs of AutoIndexLocation @ 0x1804F41AC
 * Callers:
 *     ?_FixSkyDriveBrandIfNeeded@@YAXXZ @ 0x180235BD4 (-_FixSkyDriveBrandIfNeeded@@YAXXZ.c)
 *     LibraryAddLocations @ 0x1804D5DA8 (LibraryAddLocations.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AutoIndexLocations @ 0x1804F4214 (AutoIndexLocations.c)
 */

__int64 __fastcall AutoIndexLocation(__int64 a1)
{
  int v1; // esi
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = STORAGE_SHCreateShellItemArrayFromShellItem(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v3);
  if ( v1 >= 0 )
  {
    v1 = AutoIndexLocations(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
