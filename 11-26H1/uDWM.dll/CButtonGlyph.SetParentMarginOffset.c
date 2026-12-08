/*
 * XREFs of ?SetParentMarginOffset@CButtonGlyph@@QEAAXAEBUtagPOINT@@@Z
 * Callers:
 *     ?SetGlyphImage@CButtonVisual@@QEAAXPEAVCBitmapSource@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CButtonGlyph::SetParentMarginOffset(struct tagPOINT *this, const struct tagPOINT *a2)
{
  _DWORD *v2; // rax
  __int64 v3; // r9
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  if ( this[30].x != a2->x || this[30].y != a2->y )
  {
    this[30] = *a2;
    v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v4);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, (unsigned int)*v2);
  }
}
