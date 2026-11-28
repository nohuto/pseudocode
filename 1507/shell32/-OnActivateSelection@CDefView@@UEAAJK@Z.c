/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x180278A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x180284DF8 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     SetExplorerCommandInvocationLocation @ 0x1804FC4B4 (SetExplorerCommandInvocationLocation.c)
 */

__int64 __fastcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  CDefView *v2; // rbx

  v2 = (CDefView *)((char *)this - 320);
  SetExplorerCommandInvocationLocation((char *)this - 320, 9LL);
  CDefView::_InvokeContextMenuVerbOnSelection(v2, 0LL, a2);
  return 0LL;
}
