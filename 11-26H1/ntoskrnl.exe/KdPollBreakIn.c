/*
 * XREFs of KdPollBreakIn
 * Callers:
 *     KdCheckForDebugBreak
 *     KdInitSystem
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

char KdPollBreakIn()
{
  char v0; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  bool v6; // si
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int *v9; // r8
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned int *v12; // r10
  int v13; // r11d
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // rax

  if ( KdPitchDebugger && !KdEventLoggingEnabled )
  {
    return 0;
  }
  v0 = 0;
  if ( (_BYTE)KdDebuggerEnabled || KdEventLoggingEnabled )
  {
    v6 = KeDisableInterrupts();
    LODWORD(v7) = KeGetPcr()->Prcb.Number;
    v8 = (unsigned int)v7;
    v9 = (unsigned int *)KdLogBuffer[v7];
    if ( v9 )
    {
      v10 = 2LL * *v9;
      v11 = __rdtsc();
      *(_QWORD *)&v9[2 * v10 + 4] = ((unsigned __int64)HIDWORD(v11) << 32) | (unsigned int)v11;
      *(_QWORD *)&v9[2 * v10 + 6] = 4 * ((unsigned __int8)KdDebuggerNotPresent & 1u);
    }
    if ( (_BYTE)word_140F4C304 )
    {
      v0 = 1;
      LOBYTE(word_140F4C304) = 0;
    }
    else if ( KxTryToAcquireSpinLock((volatile signed __int32 *)&KdDebuggerLock) )
    {
      v0 = (unsigned int)KdReceivePacket(8LL, 0LL, 0LL, 0LL, 0LL) == 0;
      KxReleaseSpinLock(&KdDebuggerLock);
    }
    v0 &= (unsigned __int8)KdDebuggerEnabled;
    KdpControlCPressed |= v0;
    v12 = (unsigned int *)KdLogBuffer[v8];
    if ( v12 )
    {
      v13 = *v12;
      v14 = 4LL * *v12;
      v15 = v12[v14 + 6] & 4;
      v16 = 2 * ((unsigned __int8)KdDebuggerNotPresent & 1u);
      v17 = __rdtsc();
      *(_QWORD *)&v12[v14 + 6] = v15 | v16 | ((((unsigned __int64)HIDWORD(v17) << 32) | (unsigned int)v17)
                                            - *(_QWORD *)&v12[v14 + 4]) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v13 == 254 )
      {
        *v12 = 0;
      }
      else
      {
        *v12 = v13 + 1;
      }
    }
    if ( v6 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v4 = *SchedulerAssist;
        do
        {
          v5 = v4;
          v4 = _InterlockedCompareExchange(SchedulerAssist, v4 & 0xFFDFFFFF, v4);
        }
        while ( v5 != v4 );
        if ( (v4 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return v0;
}
