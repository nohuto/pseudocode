/*
 * XREFs of ?Scale2D@CThumbnailAnimatedVisual@@UEAAJPEBUTA_TRANSFORM_2D@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CThumbnailAnimatedVisual::Scale2D(struct tagPOINT *this, const struct TA_TRANSFORM_2D *a2)
{
  int v2; // ebx
  LONG v3; // eax
  int v6; // ebp
  LONG y; // esi
  LONG v8; // eax
  LONG v9; // esi
  _DWORD *v10; // rax
  struct tagPOINT v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( this[2].x - this[1].x >= 0 )
  {
    v3 = this[2].x - this[1].x;
  }
  v6 = RoundToNearestInt((float)v3 * *((float *)a2 + 5));
  y = this[1].y;
  if ( this[2].y - y >= 0 )
  {
    v2 = this[2].y - y;
  }
  v8 = RoundToNearestInt((float)v2 * *((float *)a2 + 6));
  v9 = this[2].y + y - v8;
  v12.x = this[8].y + (this[1].x + this[2].x - v6) / 2;
  v12.y = this[9].x + v9 / 2;
  CVisual::SetSize((CVisual *)&this[-33], v6, v8);
  CVisual::SetOffset(this - 33, &v12);
  v10 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v12);
  (*(void (__fastcall **)(struct tagPOINT *, _QWORD))(*(_QWORD *)&this[-33] + 24LL))(this - 33, (unsigned int)*v10);
  return 0LL;
}
