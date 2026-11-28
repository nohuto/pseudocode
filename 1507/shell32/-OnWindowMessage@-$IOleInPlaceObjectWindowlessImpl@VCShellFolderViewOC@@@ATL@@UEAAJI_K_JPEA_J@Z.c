/*
 * XREFs of ?OnWindowMessage@?$IOleInPlaceObjectWindowlessImpl@VCShellFolderViewOC@@@ATL@@UEAAJI_K_JPEA_J@Z @ 0x1804ABED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>::OnWindowMessage(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // esi
  __int64 v6; // rbp

  v5 = 0;
  v6 = a1 - 280;
  if ( !a1 )
    v6 = 0LL;
  LOBYTE(v5) = (**(unsigned int (__fastcall ***)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, _DWORD))(v6 + 176))(
                 v6 + 176,
                 *(_QWORD *)(v6 + 184),
                 a2,
                 a3,
                 a4,
                 a5,
                 0) == 0;
  return v5;
}
