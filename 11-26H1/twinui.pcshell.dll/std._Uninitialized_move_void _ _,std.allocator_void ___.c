/*
 * XREFs of ??$_Uninitialized_move@PEAPEAXV?$allocator@PEAX@std@@@std@@YAPEAPEAXQEAPEAX0PEAPEAXAEAV?$allocator@PEAX@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAPEAPEAXQEAPEAX$$QEAPEAX@Z
 * Callees:
 *     ??$_Copy_memmove@PEANPEAN@std@@YAPEANPEAN00@Z
 */

char *__fastcall std::_Uninitialized_move<void * *>(void *a1, __int64 a2, char *a3)
{
  std::_Copy_memmove<double *,double *>(a1, a2, a3);
  return &a3[8 * ((a2 - (__int64)a1) >> 3)];
}
