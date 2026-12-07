/*
 * XREFs of ?OnWindowDataDeleted@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 * Callers:
 *     ??1CWindowData@@QEAA@XZ
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUTrailPoint@CTouchDragVisual@@PEAPEAU12@@std@@YAPEAPEAUTrailPoint@CTouchDragVisual@@PEAPEAU12@00@Z
 *     ??$_Find_vectorized@PEAVCWindowData@@PEBV1@@std@@YAPEAPEAVCWindowData@@QEAPEAV1@0QEBV1@@Z
 */

void __fastcall CLivePreview::OnWindowDataDeleted(const __m128i **this, const __m128i *a2)
{
  __m128i *v4; // rax
  __int64 v5; // rdx

  if ( (a2[46].m128i_i8[6] & 1) != 0 )
  {
    v4 = (__m128i *)std::_Find_vectorized<CWindowData *,CWindowData const *>(this[46], this[47], (unsigned __int64)a2);
    v5 = (__int64)this[47];
    if ( v4 != (__m128i *)v5 )
    {
      std::_Copy_memmove<CTouchDragVisual::TrailPoint * *,CTouchDragVisual::TrailPoint * *>(&v4->m128i_u64[1], v5, v4);
      this[47] = (const __m128i *)((char *)this[47] - 8);
    }
  }
  if ( a2 == this[49] )
  {
    this[49] = 0LL;
  }
}
