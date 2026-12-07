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

char __fastcall ExpAddResourceToSystemResourceList(_QWORD *a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 *v6; // rax
  unsigned int v7; // r10d
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = ExAcquireSpinLockExclusive(&ExpResourceSpinLock);
  v4 = (_QWORD *)qword_140EFF7D8;
  v5 = v2;
  v6 = &ExpSystemResourcesList;
  if ( *(__int64 **)qword_140EFF7D8 != &ExpSystemResourcesList )
  {
    __fastfail(3u);
  }
  *a1 = &ExpSystemResourcesList;
  a1[1] = v4;
  *v4 = a1;
  qword_140EFF7D8 = (__int64)a1;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (LOBYTE(v6) = PopHibernateInProgress, PopHibernateInProgress) )
  {
    ExpResourceSpinLock = 0;
  }
  else
  {
    LOBYTE(v6) = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&ExpResourceSpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = v5;
    LOBYTE(v6) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v5);
  if ( KernelVerifier == 1 )
  {
    LOBYTE(v6) = DifIsPluginEnabled(0x30u);
    if ( (_BYTE)v6 )
    {
      LOBYTE(v6) = DifObjTrkInsertItem(v7, (unsigned __int64)a1, v7 + 56, 0LL);
    }
  }
  return (char)v6;
}
