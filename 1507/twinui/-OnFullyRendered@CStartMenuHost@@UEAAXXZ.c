/*
 * XREFs of ?OnFullyRendered@CStartMenuHost@@UEAAXXZ @ 0x180121660
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CStartMenuHost::OnFullyRendered(HWND *this)
{
  PostMessageW(this[17], 0x401u, 0LL, 0LL);
}
