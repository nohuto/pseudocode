/*
 * XREFs of ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 *     ?GetKeyStateFlagsFromKeyState@@YAKXZ
 */

__int64 __fastcall CDefView::InvokeVerbOnSelection(CDefView *this, const char *a2)
{
  int KeyStateFlagsFromKeyState; // eax

  KeyStateFlagsFromKeyState = GetKeyStateFlagsFromKeyState();
  return CDefView::_InvokeContextMenuVerbOnSelection((CDefView *)((char *)this - 8), a2, KeyStateFlagsFromKeyState);
}
