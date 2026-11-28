/*
 * XREFs of ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x18007EEB0
 * Callers:
 *     ?CanUseViewItemStore@@YAHPEAUIUnknown@@@Z @ 0x1800943B0 (-CanUseViewItemStore@@YAHPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x18007EEF0 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x180284060 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::GetMaxItemCount(CDefView *this, unsigned int *a2)
{
  unsigned int VisibleSlotCount; // eax

  if ( (*((_DWORD *)this + 128) & 0x2000000) != 0 )
    VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)((char *)this - 280));
  else
    VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)((char *)this - 280));
  *a2 = VisibleSlotCount;
  return VisibleSlotCount != -1;
}
