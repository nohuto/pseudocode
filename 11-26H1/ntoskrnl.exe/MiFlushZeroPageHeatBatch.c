/*
 * XREFs of MiFlushZeroPageHeatBatch
 * Callers:
 *     MiMarkZeroedPageCold
 *     MiZeroThreadStopZeroing
 * Callees:
 *     MiIssuePageHeatList
 *     MiSetZeroPageThreadPriority
 */

__int64 __fastcall MiFlushZeroPageHeatBatch(__int64 a1)
{
  __int64 result; // rax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8

  result = *(_QWORD *)(a1 + 416);
  if ( result )
  {
    if ( *(_DWORD *)(result + 4) )
    {
      v3 = MiSetZeroPageThreadPriority(a1, 1, 0);
      MiIssuePageHeatList(*(int **)(a1 + 416), v4, v5);
      return MiSetZeroPageThreadPriority(a1, v3, 0);
    }
  }
  return result;
}
