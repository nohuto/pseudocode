/*
 * XREFs of ExpAddResourceToSystemResourceList
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 *     DifExInitializeResourceLiteWrapper
 *     ExInitializeResourceLite
 *     ExInitializeResourceLite2
 *     ExpInitSystemPhase0
 *     FsRtlInitSystem
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     MiInitializeLoadedModuleList
 *     PiDeviceDependencyInit
 *     PiDmaGuardQueueInitialize
 *     PiSwInit
 *     PnpInitPhase0
 *     PoInitSystem
 *     PopDripsWatchdogInitialize
 *     PopInitializeAdpm
 *     PpInitializeBootDDB
 *     RtlpCreateHeap
 *     SepCreateTokenEx
 *     SepInitializeWorkList
 *     SepRmDbInitialization
 *     WmipGetSMBiosFromLoaderBlock
 * Callees:
 *     DifIsPluginEnabled
 *     DifObjTrkInsertItem
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

char __fastcall ExpAddResourceToSystemResourceList(_ERESOURCE *a1)
{
  KIRQL v2; // al
  struct _LIST_ENTRY *v3; // rcx
  unsigned __int64 v4; // rdi
  __int64 *v5; // rax
  unsigned int v6; // r10d
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = ExAcquireSpinLockExclusive(&ExpResourceSpinLock);
  v3 = (struct _LIST_ENTRY *)qword_140EFF7D8;
  v4 = v2;
  v5 = &ExpSystemResourcesList;
  if ( *(__int64 **)qword_140EFF7D8 != &ExpSystemResourcesList )
  {
    __fastfail(3u);
  }
  a1->SystemResourcesList.Flink = (struct _LIST_ENTRY *)&ExpSystemResourcesList;
  a1->SystemResourcesList.Blink = v3;
  v3->Flink = &a1->SystemResourcesList;
  qword_140EFF7D8 = (__int64)a1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || (LOBYTE(v5) = PopHibernateInProgress, PopHibernateInProgress) )
  {
    ExpResourceSpinLock = 0;
  }
  else
  {
    LOBYTE(v5) = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&ExpResourceSpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
  if ( KernelVerifier == 1 )
  {
    LOBYTE(v5) = DifIsPluginEnabled(0x30u);
    if ( (_BYTE)v5 )
    {
      LOBYTE(v5) = DifObjTrkInsertItem(v6, (unsigned __int64)a1, v6 + 56);
    }
  }
  return (char)v5;
}
