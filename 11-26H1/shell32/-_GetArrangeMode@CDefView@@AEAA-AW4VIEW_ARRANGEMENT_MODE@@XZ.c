/*
 * XREFs of ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ @ 0x18003EDC0
 * Callers:
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18003EC50 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x18029A840 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18029A978 (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003EE54 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003F5E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetArrangeMode(CDefView *a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)CDefView::_IsViewStacked(a1) )
    return 2;
  else
    return CDefView::IsGroupView((CDefView *)(v1 + 416)) != 0;
}
