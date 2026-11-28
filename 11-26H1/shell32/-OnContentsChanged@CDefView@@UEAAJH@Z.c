/*
 * XREFs of ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x18003E410
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003E460 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x18003E694 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::OnContentsChanged(CDefView *this, int a2)
{
  CDefView *v2; // rdi

  v2 = (CDefView *)((char *)this - 344);
  CDefView::_OnContentsChanged((char *)this - 344, a2 != 0 ? 3 : 1);
  *((_DWORD *)this + 223) = 0;
  CDefView::_SelectDelaySelectedItems(v2, 1);
  return 0LL;
}
