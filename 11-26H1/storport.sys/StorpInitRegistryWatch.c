/*
 * XREFs of StorpInitRegistryWatch
 * Callers:
 *     DllInitialize
 *     NvmeAdapterStartRegistryWatch
 *     RaidAdapterStartRegistryWatch
 *     RaidUnitGetDeviceParameters
 * Callees:
 *     <none>
 */

void __fastcall StorpInitRegistryWatch(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 16) = a1;
  ExInitializeResourceLite((PERESOURCE)(a2 + 24));
  *(_QWORD *)(a2 + 152) = a2;
  *(_QWORD *)(a2 + 144) = StorpWatchForRegistryChanges;
  *(_QWORD *)(a2 + 128) = 0LL;
  KeInitializeEvent((PRKEVENT)(a2 + 160), NotificationEvent, 0);
  *(_WORD *)(a2 + 184) = 1;
}
