/*
 * XREFs of MmGetSystemPageCounts
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetSystemPageCounts(_DWORD *a1)
{
  PVOID *p_SystemArgument2; // rdx
  int v2; // r8d
  __int64 result; // rax

  p_SystemArgument2 = &stru_140E2D510.SchedulerApc.SystemArgument2;
  v2 = 4;
  do
  {
    result = *(unsigned int *)p_SystemArgument2;
    p_SystemArgument2 = (PVOID *)((char *)p_SystemArgument2 + 4);
    *a1++ = result;
    --v2;
  }
  while ( v2 );
  return result;
}
