/*
 * XREFs of ?IsInEditMode@CTileView@@UEAA_NXZ @ 0x180062AD0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?IsInEditMode@CTileView@@WFI@EAA_NXZ @ 0x180153A10 (-IsInEditMode@CTileView@@WFI@EAA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CTileView::IsInEditMode(CTileView *this)
{
  return *((_BYTE *)this + 1354);
}
