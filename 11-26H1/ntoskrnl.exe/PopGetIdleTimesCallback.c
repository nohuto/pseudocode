/*
 * XREFs of PopGetIdleTimesCallback
 * Callers:
 *     PoGetIdleTimes
 * Callees:
 *     KeQueryPerformanceCounter
 *     PpmContinueActiveTimeAccumulation
 *     PpmConvertTimeTo
 */

__int64 __fastcall PopGetIdleTimesCallback(struct _KPRCB *a1, ULONGLONG *a2, __int64 a3)
{
  __int64 v3; // r14
  ULONGLONG *v4; // rdi
  struct _KPRCB *v5; // rbx
  _BOOL8 v6; // r11
  signed __int64 IdleSequenceNumber; // r15
  unsigned int v8; // eax
  char v9; // r12
  signed __int64 v10; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int IdleTimeIdleTicks; // esi
  unsigned __int64 QuadPart; // r13
  unsigned int v14; // ebp
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  ULONGLONG v17; // r11
  unsigned int v18; // ebx
  ULONGLONG v19; // rax
  __int64 v20; // r11
  _PPM_IDLE_STATES *v23; // r10
  ULONGLONG *v24; // r11
  unsigned int i; // r8d
  unsigned int StateCount; // ecx
  __int64 v27; // rax
  _DWORD *v28; // rdx
  ULONGLONG *v29; // r14
  unsigned __int64 v30; // r9
  ULONGLONG v31; // rax
  __int64 v32; // r11
  ULONGLONG v33; // rax
  ULONGLONG v34; // rax
  bool v35; // zf
  BOOL v36; // [rsp+20h] [rbp-B8h]
  unsigned int v37; // [rsp+24h] [rbp-B4h]
  unsigned int v38; // [rsp+28h] [rbp-B0h]
  volatile unsigned int v39; // [rsp+2Ch] [rbp-ACh]
  unsigned int v40; // [rsp+30h] [rbp-A8h]
  unsigned int KernelTime; // [rsp+34h] [rbp-A4h]
  volatile unsigned int IdleTimeKernelTicks; // [rsp+38h] [rbp-A0h]
  ULONG SpareLong0; // [rsp+3Ch] [rbp-9Ch]
  _PROC_IDLE_ACCOUNTING *IdleAccounting; // [rsp+40h] [rbp-98h]
  _PPM_IDLE_STATES *IdleStates; // [rsp+48h] [rbp-90h]
  volatile unsigned __int64 IdleTimeSequenceLast; // [rsp+50h] [rbp-88h]
  unsigned __int64 IdleTimeEntry; // [rsp+58h] [rbp-80h]
  ULONGLONG *v48; // [rsp+60h] [rbp-78h]
  _DWORD *v49; // [rsp+68h] [rbp-70h]
  unsigned __int64 IdleTimeUnaccountedTickTime; // [rsp+70h] [rbp-68h]
  LARGE_INTEGER v51; // [rsp+88h] [rbp-50h]
  char v55; // [rsp+F8h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = KeGetCurrentPrcb() != a1;
  IdleSequenceNumber = 0LL;
  v8 = 0;
  v36 = v6;
  v9 = 0;
  IdleTimeSequenceLast = 0LL;
  v55 = 0;
  while ( 1 )
  {
    v40 = v8;
    if ( v8 >= 5 )
    {
      return (unsigned int)-1073741823;
    }
    IdleTimeEntry = 0LL;
    v49 = 0LL;
    v48 = 0LL;
    if ( v6 )
    {
      IdleTimeSequenceLast = v5->PowerState.IdleTimeSequenceLast;
      _m_prefetchw((const void *)&v5->PowerState.IdleSequenceNumber);
      IdleSequenceNumber = v5->PowerState.IdleSequenceNumber;
      do
      {
        v10 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)&v5->PowerState.IdleSequenceNumber,
                IdleSequenceNumber,
                IdleSequenceNumber);
        v35 = IdleSequenceNumber == v10;
        IdleSequenceNumber = v10;
      }
      while ( !v35 );
      v9 = v10 & 1;
      IdleTimeEntry = v5->PowerState.IdleTimeEntry;
      v55 = v10 & 1;
    }
    IdleAccounting = v5->PowerState.IdleAccounting;
    IdleStates = v5->PowerState.IdleStates;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    IdleTimeIdleTicks = v5->PowerState.IdleTimeIdleTicks;
    QuadPart = PerformanceCounter.QuadPart;
    LODWORD(v6) = v36;
    v51 = PerformanceCounter;
    v38 = IdleTimeIdleTicks;
    KernelTime = v5->KernelTime;
    IdleTimeKernelTicks = v5->PowerState.IdleTimeKernelTicks;
    SpareLong0 = v5->IdleThread->SchedulerApc.SpareLong0;
    if ( !v36 || (v39 = v5->PowerState.IdleTimeKernelTicks, v14 = v39, v9) )
    {
      IdleTimeIdleTicks = v5->IdleThread->SchedulerApc.SpareLong0;
      v38 = IdleTimeIdleTicks;
      v14 = v5->KernelTime;
      v39 = v14;
    }
    IdleTimeUnaccountedTickTime = v5->PowerState.IdleTimeUnaccountedTickTime;
    if ( v4 )
    {
      *(_OWORD *)v4 = 0LL;
      *((_OWORD *)v4 + 1) = 0LL;
      *((_OWORD *)v4 + 2) = 0LL;
      if ( IdleAccounting )
      {
        v23 = IdleStates;
        if ( IdleStates )
        {
          v24 = v4 + 3;
          for ( i = 0; ; ++i )
          {
            StateCount = IdleAccounting->StateCount;
            v37 = i;
            if ( IdleAccounting->StateCount >= v23->ProcessorIdleCount )
            {
              StateCount = v23->ProcessorIdleCount;
            }
            if ( i >= StateCount )
            {
              v34 = PpmConvertTimeTo(IdleAccounting->PriorIdleTime, 0x989680uLL);
              v4 = a2;
              v5 = a1;
              IdleTimeIdleTicks = v38;
              v14 = v39;
              v9 = v55;
              QuadPart = v51.QuadPart;
              v3 = a3;
              LODWORD(v6) = v36;
              *a2 = v34;
              break;
            }
            v27 = i;
            if ( v23->State[v27].StateType )
            {
              if ( v23->State[v27].StateType == 1 )
              {
                goto LABEL_50;
              }
              v35 = v23->State[v27].StateType == 2;
            }
            else
            {
              if ( !i )
              {
LABEL_50:
                v28 = v4 + 4;
                v29 = v4 + 1;
                goto LABEL_51;
              }
              v35 = i == 1;
            }
            if ( v35 )
            {
              v28 = (_DWORD *)v4 + 9;
              v29 = v4 + 2;
            }
            else
            {
              v28 = v4 + 5;
              v29 = v24;
            }
LABEL_51:
            if ( i == v23->ActualState )
            {
              v48 = v29;
              v49 = v28;
            }
            if ( v28 && v29 )
            {
              v30 = (unsigned __int64)i << 10;
              *v28 += *(unsigned int *)((char *)&IdleAccounting->State[0].FailureCount + v30)
                    + *(unsigned int *)((char *)&IdleAccounting->State[0].SuccessCount + v30);
              v31 = PpmConvertTimeTo(
                      *(unsigned __int64 *)((char *)&IdleAccounting->State[0].TotalTime + v30),
                      0x989680uLL);
              i = v37;
              v33 = v32 + v31;
              v23 = IdleStates;
              v24 = v4 + 3;
              *v29 = v33;
            }
          }
        }
      }
    }
    if ( v3 )
    {
      if ( !v6 )
      {
        PpmContinueActiveTimeAccumulation(v5, QuadPart);
      }
      *(_QWORD *)(v3 + 8) = PpmConvertTimeTo(v5->PowerState.PerfFeedback.StallTime, 0x989680uLL);
    }
    if ( !v6 )
    {
      goto LABEL_27;
    }
    _m_prefetchw((const void *)&v5->PowerState.IdleSequenceNumber);
    v15 = v5->PowerState.IdleSequenceNumber;
    do
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)&v5->PowerState.IdleSequenceNumber, v15, v15);
    }
    while ( v16 != v15 );
    if ( IdleSequenceNumber != v15 )
    {
      goto LABEL_15;
    }
    v17 = 0LL;
    if ( v9 )
    {
      break;
    }
    if ( IdleTimeSequenceLast == IdleSequenceNumber )
    {
      v18 = KernelTime;
      v17 = PpmConvertTimeTo(IdleTimeUnaccountedTickTime, 0x989680uLL);
      goto LABEL_24;
    }
    LODWORD(v6) = v36;
LABEL_15:
    v8 = v40 + 1;
  }
  if ( QuadPart > IdleTimeEntry )
  {
    v17 = PpmConvertTimeTo(QuadPart - IdleTimeEntry, 0x989680uLL);
    if ( v48 )
    {
      if ( v49 )
      {
        ++*v49;
        *v48 += v17;
      }
    }
  }
  v18 = KernelTime;
  if ( IdleTimeKernelTicks == KernelTime )
  {
    v19 = PpmConvertTimeTo(IdleTimeUnaccountedTickTime, 0x989680uLL);
    v17 = v19 + v20;
  }
LABEL_24:
  if ( v17 > KeMaximumIncrement )
  {
    IdleTimeIdleTicks = v17 / KeMaximumIncrement + IdleTimeIdleTicks - 1;
    v14 = v17 / KeMaximumIncrement + v14 - 1;
  }
  if ( !v9 && v18 > v14 )
  {
    v14 = v18;
    if ( IdleTimeIdleTicks <= SpareLong0 )
    {
      IdleTimeIdleTicks = SpareLong0;
    }
  }
LABEL_27:
  if ( v4 )
  {
    if ( IdleAccounting && IdleStates )
    {
      *v4 += v4[1] + v4[2] + v4[3];
    }
    else
    {
      *v4 = IdleTimeIdleTicks * (unsigned __int64)KeMaximumIncrement;
    }
  }
  if ( v3 )
  {
    *(_DWORD *)v3 = IdleTimeIdleTicks;
    *(_DWORD *)(v3 + 4) = v14;
  }
  return 0;
}
