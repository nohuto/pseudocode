/*
 * XREFs of PfpLogScenarioEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     MmPerformMemoryListCommand
 *     PfGenerateTrace
 *     PfLogEvent
 *     PfpPartitionToParent
 *     PfTAccessTracingCheck
 *     PfTSetTraceWorkerPriority
 */

__int64 __fastcall PfpLogScenarioEventCallback(__int64 a1, int *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  ULONG_PTR **v6; // rax
  signed int v7; // ebp
  int Trace; // eax
  int v9; // edx
  int v10; // eax
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+3Ch] [rbp-2Ch]

  v15 = 0;
  v4 = 0;
  if ( !(unsigned int)PfTAccessTracingCheck(a1) )
  {
    v6 = (ULONG_PTR **)PfpPartitionToParent(v5);
    MmPerformMemoryListCommand(1, v6);
  }
  v7 = PfTSetTraceWorkerPriority(a1, 0x10u);
  Trace = PfGenerateTrace(a1, 1);
  v9 = a2[2];
  v13 = *a2;
  if ( Trace < 0 )
  {
    v4 = Trace;
  }
  v14 = a2[1] & 3 | (4 * ((unsigned __int16)a2[3] | ((v9 & 3) << 16)));
  v10 = PfLogEvent(
          a1,
          27,
          dword_140E6746C
        + (unsigned int)((((SharedUserData.TickCountMultiplier
                          * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                        + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
          &v13,
          0x10u);
  if ( v10 < 0 && v4 >= 0 )
  {
    v4 = v10;
  }
  if ( (a2[4] & 1) != 0 )
  {
    v11 = PfGenerateTrace(a1, 0);
    if ( v11 < 0 && v4 >= 0 )
    {
      v4 = v11;
    }
  }
  if ( v7 <= 31 )
  {
    PfTSetTraceWorkerPriority(a1, v7);
  }
  return (unsigned int)v4;
}
