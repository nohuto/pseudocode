/*
 * XREFs of ??0?$locked_struct@UThreadSafeData@BackTracker@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x18031456C
 * Callers:
 *     ??0BackTracker@@QEAA@XZ @ 0x1800B38E4 (--0BackTracker@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::locked_struct<BackTracker::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        __int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  return a1;
}
