/*
 * XREFs of EtwpCoverageSamplerStart
 * Callers:
 *     EtwpSetCoverageSamplerInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     EtwpCoverageSamplerAllocateTable
 *     EtwpCovSampCaptureContextStart
 *     EtwpUpdateGlobalGroupMasks
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeProfileCallback
 *     KeLeaveCriticalRegion
 *     KeSetIntervalProfile
 *     KeStartProfile
 *     MmEnumerateSystemImages
 *     PsEnumProcesses
 *     PsReferenceSiloContext
 *     PsSetLoadImageNotifyRoutineEx
 */

__int64 __fastcall EtwpCoverageSamplerStart(_DWORD *SiloContext)
{
  int v2; // ecx
  _QWORD *Table; // rax
  struct _KLOCK_ENTRIES *v4; // r9
  int ImageNotifyRoutine; // ebx
  PVOID *v6; // rcx
  _DWORD *v7; // r14
  unsigned __int64 v8; // rbp
  __int16 v9; // r12
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbx
  __int64 v16; // r15
  __int64 v17; // rcx
  int v18; // edx
  __int128 v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h]
  int v22; // [rsp+80h] [rbp+8h] BYREF

  v22 = 0;
  v2 = SiloContext[9];
  v20 = 0LL;
  v21 = 0LL;
  Table = EtwpCoverageSamplerAllocateTable(v2);
  *((_QWORD *)SiloContext + 208) = Table;
  if ( !Table )
  {
    ImageNotifyRoutine = -1073741670;
    goto LABEL_37;
  }
  ++SiloContext[424];
  v6 = (PVOID *)*((_QWORD *)SiloContext + 211);
  if ( *v6 != SiloContext + 420 )
  {
    __fastfail(3u);
  }
  *Table = SiloContext + 420;
  v7 = SiloContext + 6;
  Table[1] = v6;
  LODWORD(v8) = 0;
  *v6 = Table;
  v9 = 0;
  *((_QWORD *)SiloContext + 211) = Table;
  v10 = SiloContext[17];
  v11 = SiloContext[16];
  if ( v10 )
  {
    v11 /= v10;
  }
  if ( (*v7 & 4) == 0 )
  {
    if ( (*v7 & 2) == 0 )
    {
      v21 = 0LL;
      v20 = 0LL;
      LODWORD(v20) = 2;
      if ( (int)guard_dispatch_icall_no_overrides(1LL, 24LL, &v20, &v22) >= 0 && BYTE4(v20) )
      {
        v9 = 2;
        v8 = v11 * (unsigned __int64)(unsigned int)EtwCPUSpeedInMHz / 5;
        goto LABEL_17;
      }
      if ( (*v7 & 1) != 0 )
      {
        ImageNotifyRoutine = -1073741637;
        goto LABEL_37;
      }
    }
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 2) != 0 )
    {
      LODWORD(v8) = EtwpProfileInterval;
    }
    else
    {
      LODWORD(v8) = 10 * v11;
    }
  }
LABEL_17:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCovSampGlobals, 0LL, 0LL, v4);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&EtwpCovSampGlobals, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpCovSampGlobals, v13, (struct _KTHREAD *)&EtwpCovSampGlobals);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  qword_140F03D08 = (__int64)KeGetCurrentThread();
  if ( qword_140F03D18 )
  {
    ImageNotifyRoutine = -1073740008;
    goto LABEL_37;
  }
  ImageNotifyRoutine = EtwpCovSampCaptureContextStart(SiloContext + 6);
  if ( ImageNotifyRoutine >= 0 )
  {
    v16 = qword_140F03D28;
    PsReferenceSiloContext(SiloContext);
    qword_140F03D18 = (ULONG_PTR)SiloContext;
    _InterlockedExchange64((volatile __int64 *)&stru_140F03D20, 0LL);
    SiloContext[415] |= 1u;
    ImageNotifyRoutine = PsSetLoadImageNotifyRoutineEx(EtwpCovSampImageNotify, 0LL);
    if ( ImageNotifyRoutine >= 0 )
    {
      SiloContext[415] |= 2u;
      PsEnumProcesses((__int64)EtwpCovSampEnumerateProcess, (__int64)(SiloContext + 4));
      MmEnumerateSystemImages((__int64)EtwpCovSampEnumerateDriver, (__int64)(SiloContext + 4));
      v17 = EtwpHostSiloState;
      v18 = *(_DWORD *)(EtwpHostSiloState + 4844);
      *(_DWORD *)(EtwpHostSiloState + 4844) = v18 | 4;
      if ( (*v7 & 8) == 0 )
      {
        *(_DWORD *)(v17 + 4848) |= 4u;
      }
      if ( (*v7 & 0x10) == 0 )
      {
        *(_DWORD *)(v17 + 4848) |= 0x200u;
      }
      if ( (*v7 & 0x20) == 0 )
      {
        *(_DWORD *)(v17 + 4844) = v18 | 0x1004;
      }
      EtwpUpdateGlobalGroupMasks(v17, 0, 9u);
      SiloContext[415] |= 4u;
      if ( (*v7 & 4) == 0 )
      {
        KeInitializeProfileCallback((_DWORD *)(v16 + 16), (__int64)EtwpCovSampProfileInterrupt, v16, v9);
        KeSetIntervalProfile(v8, *(__int16 *)(v16 + 624));
        ImageNotifyRoutine = KeStartProfile(v16 + 16);
        if ( ImageNotifyRoutine < 0 )
        {
          goto LABEL_37;
        }
        SiloContext[415] |= 8u;
      }
      ImageNotifyRoutine = 0;
    }
  }
LABEL_37:
  if ( (struct _KTHREAD *)qword_140F03D08 == KeGetCurrentThread() )
  {
    qword_140F03D08 = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCovSampGlobals, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCovSampGlobals);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCovSampGlobals);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ImageNotifyRoutine;
}
