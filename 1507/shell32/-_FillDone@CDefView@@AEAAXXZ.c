/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x180084CBC
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x18007EE60 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180084844 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180084DD8 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x180085038 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800850E0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB898 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 */

void __fastcall CDefView::_FillDone(CDefView *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 111);
  CDefView::_ApplySniffedFolderType(this);
  *((_DWORD *)this + 198) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  CDefView::_CallRefresh(this, 0);
  PostMessageW(*((HWND *)this + 78), 0x4A4u, 0LL, 0LL);
  CDefView::Release(this);
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 151), 0LL) )
    CDefView::OnPaintDone((CDefView *)((char *)this + 320));
  if ( !*((_DWORD *)this + 281) )
  {
    *((_DWORD *)this + 281) = 1;
    CDefView::SetViewSQMInfo((CDefView *)((char *)this + 312), 1);
  }
  SetTimer(*((HWND *)this + 78), 9uLL, 0x3E8u, 0LL);
}
