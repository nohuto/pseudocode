/*
 * XREFs of ?SetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJKPEAUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::SetExtent(__int64 a1, int a2, struct tagSIZE *a3)
{
  __int64 v3; // rax

  v3 = a1 - 200;
  if ( !a1 )
  {
    v3 = 64LL;
  }
  return ATL::CComControlBase::IOleObject_SetExtent((ATL::CComControlBase *)v3, a2, a3);
}
