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
  char v12; // al
  bool v13; // cf
  PRKPROCESS v14; // rdi
  char v15; // si
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbp
  unsigned int v19; // eax
  unsigned int v20; // edi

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
    v15 = a4 | 2;
  }
  else
  {
    if ( (PerfGlobalGroupMask[0] & 1) != 0 )
    {
      EtwTraceProcessTerminate((__int64)PROCESS);
    }
    KeSetProcessSchedulingGroup((__int64)PROCESS, 0LL);
    v12 = a4 | 4;
    v13 = (DirectoryTableBase_high & 0x40000000) != 0;
    v14 = PROCESS + 1;
    if ( !v13 )
    {
      v12 = a4;
    }
    v15 = v12;
    v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PROCESS[1], 0LL);
    v18 = v16;
    if ( _interlockedbittestandset64(&v14->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&PROCESS[1], v16, (struct _KTHREAD *)&PROCESS[1]);
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, v17);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    if ( LODWORD(PROCESS[1].CpuPartitionList.Blink)
      && (a3 != -1073741749 || HIDWORD(PROCESS[2].AvailableCpuState) == 259) )
    {
      HIDWORD(PROCESS[2].AvailableCpuState) = a3;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v14->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PROCESS[1].Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)&PROCESS[1]);
  }
  if ( (PROCESS[1].DirectoryTableBase & 0x400) == 0 )
  {
    v19 = PspTerminateAllThreads(PROCESS, a2, a3, v15);
LABEL_21:
    v20 = v19;
    goto LABEL_22;
  }
  if ( *((_QWORD *)&xmmword_140F0B1E0 + 1) && (v15 & 8) == 0 )
  {
    v19 = guard_dispatch_icall_no_overrides((__int64)PROCESS, a3);
    goto LABEL_21;
  }
  PspRundownSingleProcess(PROCESS, 0);
  v20 = 290;
LABEL_22:
  if ( !v11 )
  {
    KeForceResumeProcess((__int64)PROCESS);
  }
  return v20;
}
