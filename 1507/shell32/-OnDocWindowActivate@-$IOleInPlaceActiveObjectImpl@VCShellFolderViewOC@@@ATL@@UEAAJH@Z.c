/*
 * XREFs of ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x1804ABD30
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x1804AACE4 (-IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::OnDocWindowActivate(__int64 a1, int a2)
{
  if ( a1 )
    a1 -= 272LL;
  if ( !a2 )
    ATL::CComControlBase::IOleInPlaceObject_UIDeactivate((ATL::CComControlBase *)(a1 + 64));
  return 0LL;
}
