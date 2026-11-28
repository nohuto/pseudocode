/*
 * XREFs of ?SQMSortUsage@CGridSQMRecorder@@UEAAXW4GRID_SORT_OPTION@@@Z @ 0x180584EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridSQMRecorder::SQMSortUsage(__int64 a1, unsigned int a2)
{
  return WinSqmSetDWORD(0LL, 11990LL, a2);
}
