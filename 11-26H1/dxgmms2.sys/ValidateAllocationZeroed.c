/*
 * XREFs of ValidateAllocationZeroed
 * Callers:
 *     ?VidMmUpgradeAllocation@@YAJPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ValidateAllocationZeroed(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 result; // rax
  _DWORD *i; // rdx
  __int64 v10; // rdi

  result = a2;
  for ( i = (_DWORD *)a1; (unsigned __int64)i < result; ++i )
  {
    if ( *i )
    {
      v10 = (__int64)i - a1;
      WdLogSingleEntry5(
        4LL,
        (__int64)i,
        (unsigned int)*i,
        (__int64)i - *(_QWORD *)(*(_QWORD *)(a3 + 48) + 16LL),
        (__int64)i + *(_QWORD *)(a5 + 32) - a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 392) + 48LL));
      WdLogGlobalForLineNumber = 520;
      result = WdLogSingleEntry5(4LL, a4, *(_QWORD *)(*(_QWORD *)(a3 + 48) + 16LL), *(_QWORD *)(a5 + 32), a1, v10);
      WdLogGlobalForLineNumber = 526;
      return result;
    }
  }
  return result;
}
