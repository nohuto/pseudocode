/*
 * XREFs of ?OnFullyRendered@CTileHost@@UEAAXXZ @ 0x1802A2D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileHost::OnFullyRendered(HWND *this)
{
  PostMessageW(this[13], 0x401u, 0LL, 0LL);
}
