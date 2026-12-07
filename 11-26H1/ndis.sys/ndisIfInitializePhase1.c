/*
 * XREFs of ?ndisIfInitializePhase1@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisIfCompartmentStateSubsystemInitialize@@YAJXZ
 *     ?ndisIfExternalProvidedInterfaceSubsystemInitialize@@YAXXZ
 *     ?ndisIfIndexAllocatorSubsystemInitialize@@YAXXZ
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 *     ?ndisIfNdisProvidedInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfStackTableSubsystemInitialize@@YAXXZ
 *     ?ndisIfThreadObjectSubsystemInitialize@@YAJXZ
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 */

__int64 ndisIfInitializePhase1(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned __int8 (*v2)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8
  unsigned __int8 (*v3)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8

  RtlRunOnceInitialize(&stru_140124A58);
  ndisIfInterfaceSubsystemInitialize();
  qword_140124A68 = (__int64)&qword_140124A60;
  qword_140124A60 = (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140124A60;
  qword_140124A78 = (__int64)&qword_140124A70;
  qword_140124A70 = (__int64)&qword_140124A70;
  ndisIfExternalProvidedInterfaceSubsystemInitialize();
  ndisIfStackTableSubsystemInitialize();
  KeInitializeSpinLock(&qword_140124928);
  KeInitializeTimer(&stru_140124930);
  KeInitializeDpc(&stru_140124970, (PKDEFERRED_ROUTINE)ndisCmCleanupDpcRoutine, 0LL);
  stru_1401249B8.Parameter = 0LL;
  stru_1401249B8.WorkerRoutine = (void (__fastcall *)(void *))ndisCmCleanupWorkRoutine;
  stru_1401249B8.List.Flink = 0LL;
  KeInitializeSpinLock(&SpinLock);
  ndisIfThreadObjectSubsystemInitialize();
  ndisIfCompartmentStateSubsystemInitialize();
  ndisIfIndexAllocatorSubsystemInitialize(v1, v0, v2);
  ndisIfLuidAllocatorSubsystemInitialize();
  ndisIfNdisProvidedInterfaceSubsystemInitialize();
  if ( (unsigned int)Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    ndisRegisterKnobs(&stru_140122730, 1LL, v3, 0LL);
  }
  return 0LL;
}
