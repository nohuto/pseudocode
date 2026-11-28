/*
 * XREFs of ?SetCustomizeButtonState@CTileView@@UEAAJW4CUSTOMIZE_BUTTON_STATE@@@Z @ 0x18011B000
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::SetCustomizeButtonState(__int64 a1, int a2)
{
  return CCommandBar::SetCustomizeButtonState(*(_QWORD *)(a1 + 360), a2);
}
