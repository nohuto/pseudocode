/*
 * XREFs of PfpPowerActionStartScenarioTracingCallback
 * Callers:
 *     <none>
 * Callees:
 *     MmPerformMemoryListCommand
 *     PfLogEvent
 *     PfpPartitionToParent
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 */

__int64 __fastcall PfpPowerActionStartScenarioTracingCallback(__int64 a1, __int64 a2)
{
  ULONG_PTR **v4; // rax
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+38h] [rbp-10h]
  int v8; // [rsp+3Ch] [rbp-Ch]

  PfTAccessTracingCleanup(a1, 4, 0);
  v4 = (ULONG_PTR **)PfpPartitionToParent(a1);
  MmPerformMemoryListCommand(1, v4);
  PfTAccessTracingStart(a1, 4);
  v6 = *(int *)(a2 + 48);
  v7 = 4 * (unsigned __int16)*(_DWORD *)(a2 + 52);
  v8 = 0;
  return PfLogEvent(
           a1,
           27,
           dword_140E6746C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           &v6,
           0x10u);
}
