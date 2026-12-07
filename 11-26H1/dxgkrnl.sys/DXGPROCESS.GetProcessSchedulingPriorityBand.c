/*
 * XREFs of ?GetProcessSchedulingPriorityBand@DXGPROCESS@@QEAA?AW4_D3DKMT_SCHEDULING_PRIORITYBAND@@XZ
 * Callers:
 *     DxgkGetProcessSchedulingPriorityBand
 * Callees:
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::GetProcessSchedulingPriorityBand(__int64 a1)
{
  unsigned int v1; // r8d
  int v2; // edx

  v1 = 1;
  if ( (*(_DWORD *)(a1 + 416) & 1) != 0 || !(unsigned int)DXGPROCESS::GetDefaultQos(a1) )
  {
    return v1;
  }
  if ( (v2 & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry0(v1);
  WdLogGlobalForLineNumber = 5207;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 5207LL, 0LL, 0LL, 0LL, 0LL);
  return 3LL;
}
