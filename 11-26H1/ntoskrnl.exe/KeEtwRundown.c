/*
 * XREFs of KeEtwRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     KiTraceCpuPartitionRundown
 *     KiTraceHgsPlusRundown
 *     KiTraceParkingRundown
 *     KiTraceSchedulingGroupRundown
 *     KiTraceThreadAffinityRundown
 */

void __fastcall KeEtwRundown(__int64 a1, int a2, char a3, __int64 a4)
{
  _DWORD *v4; // rbx

  v4 = (_DWORD *)(a4 + 20);
  if ( a4 && (*v4 & 0x180) != 0 )
  {
    KiTraceHgsPlusRundown(a3);
  }
  else if ( !a4 )
  {
    return;
  }
  if ( (*v4 & 0x2000) != 0 )
  {
    KiTraceParkingRundown(a3);
  }
  else if ( !a4 )
  {
    return;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x1000) != 0 )
  {
    KiTraceThreadAffinityRundown(a3);
  }
  else if ( !a4 )
  {
    return;
  }
  if ( (*v4 & 0x200) != 0 )
  {
    KiTraceCpuPartitionRundown(a3);
  }
  else if ( !a4 )
  {
    return;
  }
  if ( (*v4 & 0x4000) != 0 )
  {
    KiTraceSchedulingGroupRundown(a1, a2);
  }
}
