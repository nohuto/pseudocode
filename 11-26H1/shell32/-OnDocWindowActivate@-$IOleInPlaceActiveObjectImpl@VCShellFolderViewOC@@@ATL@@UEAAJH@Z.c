/*
 * XREFs of ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x1804EA8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x1804E9980 (-IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::OnDocWindowActivate(__int64 a1, int a2)
{
  __int64 v3; // rcx

  if ( !a2 )
  {
    v3 = a1 - 208;
    if ( !a1 )
      v3 = 64LL;
    ATL::CComControlBase::IOleInPlaceObject_UIDeactivate((ATL::CComControlBase *)v3);
  }
  return 0LL;
}
