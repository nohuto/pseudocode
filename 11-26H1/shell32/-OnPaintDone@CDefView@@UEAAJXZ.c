/*
 * XREFs of ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003E760
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180046420 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801FA3CC (-FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180046568 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CDefView::OnPaintDone(CDefView *this)
{
  CDefView *v1; // rbx
  unsigned int ItemCount; // eax
  __int64 v4; // rcx

  v1 = (CDefView *)((char *)this - 344);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 119), 0LL);
    McTemplateU0q_EtwEventWriteTransfer(v4, &Shell32_DefView_ListViewDone_Info, ItemCount);
  }
  CDefView::_FireEvent(v1, 211, 0LL);
  return 0LL;
}
