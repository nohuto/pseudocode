/*
 * XREFs of ??$_Copy_memmove_tail@PEAPEAVCVisualProxy@@@std@@YAPEAPEAVCVisualProxy@@QEBDQEAPEAV1@_K2@Z
 * Callers:
 *     ??$_Copy_memmove@PEAPEAUTrailPoint@CTouchDragVisual@@PEAPEAU12@@std@@YAPEAPEAUTrailPoint@CTouchDragVisual@@PEAPEAU12@00@Z
 *     ??$_Copy_memmove_n@PEAPEAXPEAPEAX@std@@YAPEAPEAXPEAPEAX_K0@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove_tail<CVisualProxy * *>(void *Src, void *a2, size_t a3)
{
  memmove_0(a2, Src, a3);
  return (__int64)a2 + a3;
}
