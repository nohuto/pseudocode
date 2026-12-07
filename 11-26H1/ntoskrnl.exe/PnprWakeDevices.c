/*
 * XREFs of PnprWakeDevices
 * Callers:
 *     PnpReplacePartitionUnit
 *     PnprQuiesceWorker
 * Callees:
 *     PnprGetMillisecondCounter
 *     PoBroadcastSystemState
 *     PoClearBroadcast
 *     PoEndPartitionReplace
 *     PoEndPowerStateTasks
 *     PoUnblockConsoleSwitch
 */

__int64 __fastcall PnprWakeDevices(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9
  __int64 v6; // rbx

  v1 = PnprContext;
  *(_DWORD *)(v1 + 33336) = PnprGetMillisecondCounter(0);
  *(_BYTE *)(a1 + 29) = 1;
  PoBroadcastSystemState(a1 + 4, v3, v4, v5);
  PoClearBroadcast();
  PoEndPartitionReplace(a1 + 40, *(_DWORD *)(a1 + 32));
  PoEndPowerStateTasks(a1 + 40);
  PoUnblockConsoleSwitch(a1 + 40, *(_DWORD *)(a1 + 32));
  v6 = PnprContext;
  *(_DWORD *)(v6 + 33340) = PnprGetMillisecondCounter(0);
  return 0LL;
}
