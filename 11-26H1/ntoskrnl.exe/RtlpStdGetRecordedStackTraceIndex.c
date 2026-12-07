/*
 * XREFs of RtlpStdGetRecordedStackTraceIndex
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 *     DifExInitializeResourceLiteWrapper
 *     ExInitializeFastResource2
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
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlpStdExtendUpperWatermark
 */

__int64 __fastcall RtlpStdGetRecordedStackTraceIndex(KSPIN_LOCK *SpinLock, unsigned __int16 *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // eax
  unsigned int v6; // edx
  unsigned int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbp
  KSPIN_LOCK *v11; // r14
  _QWORD *v12; // rax

  LODWORD(v2) = 0;
  v5 = 0;
  v6 = 0;
  v7 = a2[7];
  if ( (_WORD)v7 )
  {
    do
    {
      v8 = v6++;
      v5 += *(_DWORD *)&a2[4 * v8 + 8];
    }
    while ( v6 < v7 );
  }
  v9 = v5 % *((_DWORD *)SpinLock + 180);
  v10 = 3 * v9;
  v11 = &SpinLock[3 * (unsigned int)v9];
  LOBYTE(SpinLock[3 * v9 + 93]) = KeAcquireSpinLockRaiseToDpc(v11 + 92);
  if ( *(_DWORD *)(a2 + 5) )
  {
    LODWORD(v2) = a2[6] | (a2[5] << 16);
  }
  else
  {
    v12 = (_QWORD *)RtlpStdExtendUpperWatermark(SpinLock);
    if ( v12 )
    {
      *v12 = a2;
      v2 = (__int64)(SpinLock[23] - (_QWORD)v12) >> 3;
      a2[6] = v2;
      a2[5] = WORD1(v2);
    }
  }
  KeReleaseSpinLock(v11 + 92, SpinLock[v10 + 93]);
  return (unsigned int)v2;
}
