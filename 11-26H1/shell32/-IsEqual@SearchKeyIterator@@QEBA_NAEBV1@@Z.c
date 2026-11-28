/*
 * XREFs of ?IsEqual@SearchKeyIterator@@QEBA_NAEBV1@@Z @ 0x180585510
 * Callers:
 *     ?MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z @ 0x18058554C (-MeasureEditDistanceHelper@@YAHHH_NVSearchKeyIterator@@1W4EDITDISTANCEOPTIMIZE_FLAGS@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 */

bool __fastcall SearchKeyIterator::IsEqual(SearchKeyIterator *this, const struct SearchKeyIterator *a2)
{
  unsigned int v3; // edx

  v3 = *((_DWORD *)this + 1);
  return v3 == *((_DWORD *)a2 + 1)
      && !memcmp_0(
            (const void *)(*((_QWORD *)a2 + 1) + *(unsigned int *)a2),
            (const void *)(*((_QWORD *)this + 1) + *(unsigned int *)this),
            v3);
}
