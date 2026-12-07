/*
 * XREFs of CancelAllReclaimedAllocationsInList
 * Callers:
 *     PageInAllocation_0
 * Callees:
 *     ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 */

_QWORD *__fastcall CancelAllReclaimedAllocationsInList(__int64 a1, _QWORD **a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  union _LARGE_INTEGER *v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rcx

  result = *(_QWORD **)&g_IsInternalReleaseOrDbg;
  if ( g_IsInternalReleaseOrDbg )
  {
    result = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    WdLogGlobalForLineNumber = 3157;
  }
  v4 = *a2;
  while ( v4 != a2 )
  {
    v5 = (union _LARGE_INTEGER *)(v4 - 11);
    v6 = v4;
    v4 = (_QWORD *)*v4;
    VIDMM_SEGMENT::ReAllocateOldResource((VIDMM_SEGMENT *)v5[9].QuadPart, v5);
    v7 = *v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (result = (_QWORD *)v6[1], (_QWORD *)*result != v6) )
    {
      __fastfail(3u);
    }
    *result = v7;
    *(_QWORD *)(v7 + 8) = result;
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  return result;
}
