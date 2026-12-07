/*
 * XREFs of KiSetNextClockTickDueTime
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeClockInterruptNotify
 *     KeInitializeClock
 *     KePrepareClockTimerForIdle
 *     KiCancelClockTimer
 *     KiResetClockInterval
 *     KiRestoreClockTickRate
 *     KiSetClockInterval
 *     KiSetClockTimer
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTickRate
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiSetNextClockTickDueTime(ULONGLONG a1, char a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  ULONGLONG InterruptTimePrecise; // r11
  unsigned __int8 TypeFlags; // cl
  int v6; // edi
  unsigned __int64 v7; // rdx
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned __int8 v11; // al
  unsigned __int8 v12; // al
  unsigned __int8 v13; // al
  unsigned int v14; // r14d
  __int64 TolerableDelay; // rcx
  unsigned __int64 DueTime; // r8
  bool v17; // cf
  ULONGLONG v18; // r13
  ULONGLONG v19; // rcx
  unsigned __int64 Min; // rax
  __int64 v21; // r9
  ULONGLONG v22; // r10
  ULONGLONG v23; // rdx
  unsigned __int8 v24; // r12
  unsigned int TimeIncrement; // r15d
  char v26; // r8
  unsigned int v28; // eax
  struct _KPRCB *v29; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  unsigned __int8 ClockOwner; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int8 v34; // [rsp+39h] [rbp-CFh] BYREF
  char v35; // [rsp+3Ah] [rbp-CEh] BYREF
  char v36; // [rsp+3Bh] [rbp-CDh] BYREF
  bool v37; // [rsp+3Ch] [rbp-CCh]
  ULONGLONG v38; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v39; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG v41; // [rsp+58h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp-A8h] BYREF
  ULONGLONG v43; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG v44; // [rsp+70h] [rbp-98h] BYREF
  ULONGLONG v45; // [rsp+78h] [rbp-90h] BYREF
  ULONGLONG v46; // [rsp+80h] [rbp-88h] BYREF
  char v47[32]; // [rsp+88h] [rbp-80h] BYREF
  ULONGLONG *v48; // [rsp+A8h] [rbp-60h]
  __int64 v49; // [rsp+B0h] [rbp-58h]
  unsigned __int8 *p_ClockOwner; // [rsp+B8h] [rbp-50h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  ULONGLONG *v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-38h]
  __int64 *v54; // [rsp+D8h] [rbp-30h]
  __int64 v55; // [rsp+E0h] [rbp-28h]
  unsigned __int8 *v56; // [rsp+E8h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-18h]
  char *v58; // [rsp+F8h] [rbp-10h]
  __int64 v59; // [rsp+100h] [rbp-8h]
  ULONGLONG *v60; // [rsp+108h] [rbp+0h]
  __int64 v61; // [rsp+110h] [rbp+8h]
  ULONGLONG *v62; // [rsp+118h] [rbp+10h]
  __int64 v63; // [rsp+120h] [rbp+18h]
  ULONGLONG *v64; // [rsp+128h] [rbp+20h]
  __int64 v65; // [rsp+130h] [rbp+28h]
  ULONGLONG *v66; // [rsp+138h] [rbp+30h]
  __int64 v67; // [rsp+140h] [rbp+38h]
  ULONGLONG *v68; // [rsp+148h] [rbp+40h]
  __int64 v69; // [rsp+150h] [rbp+48h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+158h] [rbp+50h]
  __int64 v71; // [rsp+160h] [rbp+58h]
  char *v72; // [rsp+168h] [rbp+60h]
  __int64 v73; // [rsp+170h] [rbp+68h]

  CurrentPrcb = KeGetCurrentPrcb();
  v38 = a1;
  v37 = KeDisableInterrupts();
  if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v38 = InterruptTimePrecise;
  }
  TypeFlags = CurrentPrcb->ClockTimerState.ClockTimerEntries[0].TypeFlags;
  v6 = 7;
  v7 = -1LL;
  if ( (TypeFlags & 1) != 0
    && (a2 || (TypeFlags & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[0].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[0].TolerableDelay != -1LL )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[0].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[0].TolerableDelay;
    v6 = 0;
  }
  v8 = CurrentPrcb->ClockTimerState.ClockTimerEntries[1].TypeFlags;
  if ( (v8 & 1) != 0
    && (a2 || (v8 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[1].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[1].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[1].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[1].TolerableDelay;
    v6 = 1;
  }
  v9 = CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TypeFlags;
  if ( (v9 & 1) != 0
    && (a2 || (v9 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[2].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[2].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TolerableDelay;
    v6 = 2;
  }
  v10 = CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TypeFlags;
  if ( (v10 & 1) != 0
    && (a2 || (v10 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[3].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[3].TolerableDelay;
    v6 = 3;
  }
  v11 = CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TypeFlags;
  if ( (v11 & 1) != 0
    && (a2 || (v11 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[4].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[4].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[4].TolerableDelay;
    v6 = 4;
  }
  v12 = CurrentPrcb->ClockTimerState.ClockTimerEntries[5].TypeFlags;
  if ( (v12 & 1) != 0
    && (a2 || (v12 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[5].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[5].TolerableDelay < v7 )
  {
    v7 = CurrentPrcb->ClockTimerState.ClockTimerEntries[5].DueTime
       + CurrentPrcb->ClockTimerState.ClockTimerEntries[5].TolerableDelay;
    v6 = 5;
  }
  v13 = CurrentPrcb->ClockTimerState.ClockTimerEntries[6].TypeFlags;
  if ( (v13 & 1) != 0
    && (a2 || (v13 & 2) == 0)
    && CurrentPrcb->ClockTimerState.ClockTimerEntries[6].DueTime
     + CurrentPrcb->ClockTimerState.ClockTimerEntries[6].TolerableDelay < v7 )
  {
    v6 = 6;
  }
  v14 = KeMinimumIncrement;
  TolerableDelay = CurrentPrcb->ClockTimerState.ClockTimerEntries[v6].TolerableDelay;
  DueTime = CurrentPrcb->ClockTimerState.ClockTimerEntries[v6].DueTime;
  v17 = (unsigned int)TolerableDelay < KeMinimumIncrement;
  v18 = TolerableDelay + DueTime;
  v19 = TolerableDelay + DueTime;
  if ( !v17 )
  {
    v19 -= (unsigned int)KeMinimumIncrement;
  }
  if ( v19 > InterruptTimePrecise + (unsigned int)KeMinimumIncrement )
  {
    v14 = ((int)v19 - (int)InterruptTimePrecise + KeMinimumIncrement - 1)
        / (unsigned int)KeMinimumIncrement
        * KeMinimumIncrement;
  }
  if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
  {
    if ( KiClockIntervalRequests.Min == (_RTL_BALANCED_NODE *)1 )
    {
      Min = 0LL;
    }
    else
    {
      Min = (unsigned __int64)KiClockIntervalRequests.Min ^ ((unsigned __int64)&KiClockIntervalRequests.Root + 1);
    }
  }
  else
  {
    Min = (unsigned __int64)KiClockIntervalRequests.Min;
  }
  v21 = *(unsigned int *)(Min + 28);
  v40 = v21;
  v22 = v21 + InterruptTimePrecise;
  v39 = v21 + InterruptTimePrecise;
  v23 = InterruptTimePrecise + (unsigned int)KeQuantumEndTimerIncrement;
  v41 = v23;
  if ( DueTime <= v21 + InterruptTimePrecise && v22 <= v18 )
  {
    v14 = v21;
    goto LABEL_21;
  }
  v24 = 1;
  if ( v23 <= v18 && DueTime <= v23 )
  {
    v14 = KeQuantumEndTimerIncrement;
LABEL_21:
    v24 = 0;
  }
  if ( CurrentPrcb->ClockTimerState.OneShotState != KClockTimerOneShotRearmRequired
    && (v14 == CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement
     || v14 == CurrentPrcb->ClockTimerState.TimeIncrement) )
  {
    TimeIncrement = CurrentPrcb->ClockTimerState.TimeIncrement;
    v26 = 0;
  }
  else
  {
    v28 = KiSetClockTickRate(InterruptTimePrecise, v14, v24);
    v23 = v41;
    TimeIncrement = v28;
    LODWORD(v21) = v40;
    v26 = 1;
    v22 = v39;
    InterruptTimePrecise = v38;
  }
  CurrentPrcb->ClockTimerState.ExpectedWakeReason = v6;
  CurrentPrcb->ClockTimerState.NextTickDueTime = InterruptTimePrecise + TimeIncrement;
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v44 = v18;
    v48 = &v43;
    ClockOwner = CurrentPrcb->ClockOwner;
    p_ClockOwner = &ClockOwner;
    v52 = &v39;
    v54 = &v40;
    v56 = &v34;
    v58 = &v35;
    v60 = &v41;
    v62 = &v38;
    v64 = &v44;
    v66 = &v45;
    v68 = &v46;
    p_PerformanceCounter = &PerformanceCounter;
    v72 = &v36;
    v35 = v26;
    LODWORD(v38) = v21;
    v46 = v23;
    v43 = InterruptTimePrecise;
    v49 = 8LL;
    v51 = 1LL;
    LODWORD(v39) = v14;
    v53 = 4LL;
    LODWORD(v40) = TimeIncrement;
    v55 = 4LL;
    v34 = v24;
    v57 = 1LL;
    v59 = 1LL;
    LODWORD(v41) = v6;
    v61 = 4LL;
    v63 = 4LL;
    v65 = 8LL;
    v45 = v22;
    v67 = 8LL;
    v69 = 8LL;
    PerformanceCounter.QuadPart = v18 - InterruptTimePrecise;
    v71 = 8LL;
    v36 = a2;
    v73 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E06F48, byte_14004A2EB, 0LL, 0LL, 15, v47);
  }
  if ( v37 )
  {
    v29 = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)v29->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v31 = *SchedulerAssist;
      do
      {
        v32 = v31;
        v31 = _InterlockedCompareExchange(SchedulerAssist, v31 & 0xFFDFFFFF, v31);
      }
      while ( v32 != v31 );
      if ( (v31 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v29);
      }
    }
    _enable();
  }
  return TimeIncrement;
}
