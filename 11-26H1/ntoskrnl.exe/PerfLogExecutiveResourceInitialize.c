/*
 * XREFs of PerfLogExecutiveResourceInitialize
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 *     DifExInitializeResourceLiteWrapper
 *     ExInitializeResourceLite
 *     ExInitializeResourceLite2
 *     ExpInitSystemPhase0
 *     ExReinitializeResourceLite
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
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall PerfLogExecutiveResourceInitialize(unsigned int a1, __int64 a2, int a3, unsigned int a4)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int128 v6; // [rsp+30h] [rbp-50h] BYREF
  __int128 v7; // [rsp+40h] [rbp-40h]
  __int128 v8; // [rsp+50h] [rbp-30h]
  _QWORD v9[2]; // [rsp+60h] [rbp-20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v6 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
  *((_QWORD *)&v8 + 1) = __PAIR64__(a4, a1);
  *(_QWORD *)&v8 = a2;
  DWORD2(v7) = a3;
  v6 = 0uLL;
  *(_QWORD *)&v7 = 0LL;
  v9[1] = 48LL;
  HIDWORD(v7) = KeGetCurrentThread()[1].CurrentRunTime;
  v9[0] = &v6;
  return EtwTraceKernelEvent((unsigned int)v9, 1, 537001984, 1323, 23074818);
}
