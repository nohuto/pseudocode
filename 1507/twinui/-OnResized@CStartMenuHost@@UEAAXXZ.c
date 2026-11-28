/*
 * XREFs of ?OnResized@CStartMenuHost@@UEAAXXZ @ 0x1801215E0
 * Callers:
 *     ?_OnLayoutSizeChanged@CTileController@@AEAAXXZ @ 0x180115384 (-_OnLayoutSizeChanged@CTileController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CStartMenuHost::OnResized(HWND *this)
{
  PostMessageW(this[17], 0x405u, 0LL, 0LL);
}
