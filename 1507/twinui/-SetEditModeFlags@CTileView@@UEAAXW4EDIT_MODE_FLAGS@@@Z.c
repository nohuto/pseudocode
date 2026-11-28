/*
 * XREFs of ?SetEditModeFlags@CTileView@@UEAAXW4EDIT_MODE_FLAGS@@@Z @ 0x180062AE0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileView::SetEditModeFlags(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1368) = a2;
}
