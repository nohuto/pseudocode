/*
 * XREFs of ?OnGraphicsDeviceLost@CButtonGlyph@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CButtonGlyph::OnGraphicsDeviceLost(CButtonGlyph *this)
{
  char *v1; // rbx
  _DWORD *v2; // rax
  struct tagPOINT v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this - 208;
  CSpriteVisual::SetBrush<std::nullptr_t>((__int64)this - 208);
  v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v3);
  (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, (unsigned int)*v2);
}
