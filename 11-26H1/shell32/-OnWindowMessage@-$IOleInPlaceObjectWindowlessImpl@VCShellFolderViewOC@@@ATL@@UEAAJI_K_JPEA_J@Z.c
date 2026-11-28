/*
 * XREFs of ?OnWindowMessage@?$IOleInPlaceObjectWindowlessImpl@VCShellFolderViewOC@@@ATL@@UEAAJI_K_JPEA_J@Z @ 0x1804EAB20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>::OnWindowMessage(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // r10
  __int64 v7; // rdx

  v6 = a1 - 104;
  v7 = a1 - 96;
  if ( !a1 )
  {
    v6 = 176LL;
    v7 = 184LL;
  }
  return (**(unsigned int (__fastcall ***)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, _DWORD))v6)(
           v6,
           *(_QWORD *)v7,
           a2,
           a3,
           a4,
           a5,
           0) == 0;
}
