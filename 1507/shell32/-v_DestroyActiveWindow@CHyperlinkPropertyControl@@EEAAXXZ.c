/*
 * XREFs of ?v_DestroyActiveWindow@CHyperlinkPropertyControl@@EEAAXXZ @ 0x1802FF770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHyperlinkPropertyControl::v_DestroyActiveWindow(HWND *this)
{
  SafeDestroyWindow(this + 42);
}
