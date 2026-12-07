/*
 * XREFs of ??$_Copy_memmove_n@PEAKPEAK@std@@YAPEAKPEAK_K0@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAXPEAK_K@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove_n<unsigned long *,unsigned long *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = 4 * a2;
  memmove_0(a3, Src, 4 * a2);
  return (__int64)a3 + v4;
}
