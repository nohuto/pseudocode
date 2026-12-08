/*
 * XREFs of PspTerminateProcess
 * Callers:
 *     NtTerminateProcess
 *     PspTerminatePicoProcess
 *     PsTerminateProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceProcessTerminate
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeForceResumeProcess
 *     KeSetProcessSchedulingGroup
 *     PspRundownSingleProcess
 *     PspTerminateAllThreads
 */

__int64 __fastcall PspTerminateProcess(PRKPROCESS PROCESS, __int64 a2, unsigned int a3, char a4)
{
  signed __int32 DirectoryTableBase_high; // edi
  bool v9; // zf
  signed __int32 v10; // eax
  int v11; // r15d
  struct _KLOCK_ENTRIES *v12; // r9
  char v13; // al
  bool v14; // cf
  PRKPROCESS v15; // rdi
  char v16; // si
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbp
  unsigned int v20; // eax
  unsigned int v21; // edi

  _m_prefetchw((char *)&PROCESS[1].DirectoryTableBase + 4);
  DirectoryTableBase_high = HIDWORD(PROCESS[1].DirectoryTableBase);
  do
  {
    v10 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&PROCESS[1].DirectoryTableBase + 1,
            DirectoryTableBase_high | 8,
            DirectoryTableBase_high);
    v9 = DirectoryTableBase_high == v10;
    DirectoryTableBase_high = v10;
  }
  while ( !v9 );
  v11 = v10 & 8;
  if ( (v10 & 8) != 0 )
  {
    v16 = a4 | 2;
  }
  else
  {
    if ( (PerfGlobalGroupMask[0] & 1) != 0 )
    {
      EtwTraceProcessTerminate((__int64)PROCESS);
    }
    KeSetProcessSchedulingGroup(PROCESS, 0LL);
    v13 = a4 | 4;
    v14 = (DirectoryTableBase_high & 0x40000000) != 0;
    v15 = PROCESS + 1;
    if ( !v14 )
    {
      v13 = a4;
    }
    v16 = v13;
    v17 = (AutoBoost *)KeAbPreAcquire((__int64)&PROCESS[1], 0LL, 0LL, v12);
    v19 = v17;
    if ( _interlockedbittestandset64(&v15->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&PROCESS[1], v17, (struct _KTHREAD *)&PROCESS[1]);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v18);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    if ( LODWORD(PROCESS[1].CpuPartitionList.Blink)
      && (a3 != -1073741749 || HIDWORD(PROCESS[2].AvailableCpuState) == 259) )
    {
      HIDWORD(PROCESS[2].AvailableCpuState) = a3;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v15->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PROCESS[1].Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)&PROCESS[1]);
  }
  if ( (PROCESS[1].DirectoryTableBase & 0x400) == 0 )
  {
    v20 = PspTerminateAllThreads(PROCESS, a2, a3, v16);
LABEL_21:
    v21 = v20;
    goto LABEL_22;
  }
  if ( *((_QWORD *)&xmmword_140F0B1E0 + 1) && (v16 & 8) == 0 )
  {
    v20 = guard_dispatch_icall_no_overrides((__int64)PROCESS, a3);
    goto LABEL_21;
  }
  PspRundownSingleProcess(PROCESS, 0);
  v21 = 290;
LABEL_22:
  if ( !v11 )
  {
    KeForceResumeProcess(PROCESS);
  }
  return v21;
}
