/*
 * XREFs of TppWorkerFindTask
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     NtSetInformationThread
 *     NtTraceEvent
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppAreNodeWorkersSteadyState
 *     TppETWWorkerNodeSwitch
 *     TppQueueRemoveHead
 *     ZwAlertThreadByThreadIdEx
 */

__int64 __fastcall TppWorkerFindTask(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int8 Number; // r14
  unsigned int v6; // r15d
  int Group; // esi
  unsigned int ActiveProcessorCount; // eax
  __int64 SchedulerSharedDataSlot; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // esi
  int v14; // eax
  unsigned int v15; // r12d
  int j; // r12d
  __int64 v17; // rcx
  _RTL_SRWLOCK **v18; // rsi
  _RTL_SRWLOCK *v19; // r14
  unsigned int k; // eax
  _RTL_SRWLOCK *v21; // rdi
  unsigned __int64 Value; // rax
  signed __int64 v23; // rax
  _QWORD *v24; // r8
  __int64 v25; // r14
  _RTL_SRWLOCK *v26; // rax
  char v27; // r14
  __int64 v28; // rdi
  int v29; // esi
  int v30; // eax
  int v31; // eax
  signed __int64 v33; // rcx
  signed __int64 v34; // rtt
  _RTL_SRWLOCK *v35; // r12
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  bool v39; // zf
  signed __int64 v40; // rax
  __int64 v41; // rcx
  _BYTE *v42; // rsi
  __int64 v43; // rsi
  void *v44; // rcx
  __int64 v45; // r11
  unsigned __int16 v46; // r12
  unsigned __int16 i; // r9
  _BYTE *v48; // rcx
  __int64 v49; // rdx
  unsigned __int8 *v50; // rcx
  signed __int64 v51; // rax
  __int64 v52; // r11
  unsigned __int16 m; // dx
  __int16 v54; // ax
  _BYTE *v55; // rax
  unsigned int v56; // eax
  int v57; // esi
  int v58; // [rsp+30h] [rbp-69h] BYREF
  int v59; // [rsp+34h] [rbp-65h] BYREF
  int v60; // [rsp+38h] [rbp-61h]
  _RTL_SRWLOCK **v61; // [rsp+40h] [rbp-59h]
  _QWORD *v62; // [rsp+48h] [rbp-51h]
  _DWORD Fields[2]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v64; // [rsp+58h] [rbp-41h]
  __int128 v65; // [rsp+60h] [rbp-39h]
  __int64 v66; // [rsp+70h] [rbp-29h]
  int v67; // [rsp+78h] [rbp-21h]
  unsigned int v68; // [rsp+7Ch] [rbp-1Dh]
  __int16 v69; // [rsp+80h] [rbp-19h]
  unsigned __int16 v70; // [rsp+82h] [rbp-17h]
  __int64 v71; // [rsp+84h] [rbp-15h]
  int v72; // [rsp+8Ch] [rbp-Dh]
  __int128 ThreadInformation; // [rsp+90h] [rbp-9h] BYREF
  __int128 v74; // [rsp+A0h] [rbp+7h] BYREF

  v62 = a3;
  Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
  v6 = TppNumberNodes;
  Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
  if ( !a1 || (ActiveProcessorCount = *(_DWORD *)(a1 + 440)) == 0 )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  if ( *(_DWORD *)(a1 + 424) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
    TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
  }
  SchedulerSharedDataSlot = 0LL;
  v10 = 1LL << Number;
  while ( (unsigned int)SchedulerSharedDataSlot < TppNumberNodes )
  {
    v11 = *(_QWORD *)(a1 + 48);
    if ( *(_WORD *)(v11 + 16LL * (unsigned int)(Group + TppMaximumGroups * SchedulerSharedDataSlot) + 8) == (_WORD)Group
      && (v10 & *(_QWORD *)(v11 + 16LL * (unsigned int)(Group + TppMaximumGroups * SchedulerSharedDataSlot))) != 0 )
    {
      v6 = SchedulerSharedDataSlot;
      break;
    }
    SchedulerSharedDataSlot = (unsigned int)(SchedulerSharedDataSlot + 1);
  }
  v12 = *(unsigned int *)(a2 + 352);
  v13 = *(unsigned __int16 *)(a2 + 362);
  v14 = *(_DWORD *)(a1 + 428);
  v59 = 0;
  v60 = 0xFFFF;
  v74 = 0LL;
  if ( v6 == (_DWORD)v12 )
  {
    if ( v14 == -1 && !*(_BYTE *)(a2 + 360) )
    {
      *(_BYTE *)(a2 + 360) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v6));
    }
  }
  else
  {
    if ( v14 == -1 )
    {
      if ( *(_BYTE *)(a2 + 360) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4 * v12));
      }
      else
      {
        *(_BYTE *)(a2 + 360) = 1;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v6));
    }
    v45 = *(_QWORD *)(a1 + 48);
    if ( (v10 & *(_QWORD *)(v45 + 16LL * (TppMaximumGroups * v6 + v13))) != 0 )
    {
      v46 = v13;
    }
    else
    {
      v46 = -1;
      for ( i = 0; i < (unsigned int)TppMaximumGroups; ++i )
      {
        if ( i != (_WORD)v13 && (v10 & *(_QWORD *)(v45 + 16LL * (TppMaximumGroups * v6 + i))) != 0 )
        {
          v46 = i;
          break;
        }
      }
    }
    *(_DWORD *)(a2 + 352) = v6;
    *(_WORD *)(a2 + 362) = v46;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v48 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v48 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v48 )
    {
      v49 = *(_QWORD *)(a1 + 40);
      v71 = 0LL;
      Fields[0] = 0;
      Fields[1] = 472449024;
      v64 = 0LL;
      v65 = 0LL;
      v72 = 0;
      v66 = a1;
      v67 = v12;
      v68 = v6;
      v69 = v13;
      v70 = v46;
      LODWORD(v71) = *(_DWORD *)(v49 + 4 * v12);
      HIDWORD(v71) = *(_DWORD *)(v49 + 4LL * v6);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v50 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
      }
      else
      {
        v50 = (_BYTE *)(&SharedUserData + 902);
      }
      NtTraceEvent((HANDLE)*v50, 0x402u, 0x1Cu, Fields);
    }
    v74 = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadGroupInformation, &v74, 0x10u);
    v59 = v46;
    BYTE2(v59) = Number;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIdealProcessorEx, &v59, 4u);
  }
  v15 = v6;
  if ( *(_DWORD *)(a1 + 428) == -1 && *(_DWORD *)(a2 + 356) >= 0x10u && !TppAreNodeWorkersSteadyState(a1) )
  {
    do
    {
LABEL_41:
      if ( *(_BYTE *)(a1 + 377) )
      {
        return 0LL;
      }
      v57 = 0;
LABEL_120:
      ;
    }
    while ( v57 > 2 );
    while ( 1 )
    {
      v26 = TppQueueRemoveHead((_RTL_SRWLOCK *)(*(_QWORD *)(a1 + 8LL * v57 + 16) + 24LL * v15), SchedulerSharedDataSlot);
      v21 = v26;
      if ( v26 )
      {
        break;
      }
      if ( ++v15 >= TppNumberNodes )
      {
        v15 = 0;
      }
      if ( v15 == v6 )
      {
        ++v57;
        goto LABEL_120;
      }
    }
  }
  else
  {
    for ( j = 0; ; ++j )
    {
      v58 = j;
      if ( j > 2 )
      {
        v15 = v6;
        goto LABEL_41;
      }
      v17 = *(_QWORD *)(a1 + 8LL * j + 16);
      v18 = (_RTL_SRWLOCK **)(v17 + 24LL * v6);
      v61 = v18;
      v19 = (_RTL_SRWLOCK *)(v17 + 8 * (3LL * v6 + 2));
      SchedulerSharedDataSlot = (__int64)NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( k = 0; k < 8; ++k )
        {
          if ( !*(_QWORD *)(SchedulerSharedDataSlot + 8LL * k) )
          {
            *(_QWORD *)(SchedulerSharedDataSlot + 8LL * k) = v19;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v19, SchedulerSharedDataSlot);
      }
      v21 = *v18;
      if ( (_RTL_SRWLOCK **)(*v18)[1].Value != v18 || (Value = v21->Value, *(_RTL_SRWLOCK **)(v21->Value + 8) != v21) )
      {
        __fastfail(3u);
      }
      *v18 = (_RTL_SRWLOCK *)Value;
      *(_QWORD *)(Value + 8) = v18;
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)v19, 0LL, 1LL);
      if ( v23 != 1 )
      {
        do
        {
          if ( (v23 & 4) != 0 || (SchedulerSharedDataSlot = 3LL, (v23 & 2) == 0) )
          {
            SchedulerSharedDataSlot = -1LL;
          }
          v33 = SchedulerSharedDataSlot + v23;
          v34 = v23;
          v23 = _InterlockedCompareExchange64((volatile signed __int64 *)v19, SchedulerSharedDataSlot + v23, v23);
        }
        while ( v34 != v23 );
        if ( SchedulerSharedDataSlot == 3 )
        {
          v35 = v19;
          while ( 1 )
          {
            while ( (v33 & 1) != 0 )
            {
              SchedulerSharedDataSlot = v33 - 4;
              v51 = _InterlockedCompareExchange64((volatile signed __int64 *)v19, v33 - 4, v33);
              v39 = v33 == v51;
              v33 = v51;
              if ( v39 )
              {
                j = v58;
                goto LABEL_24;
              }
            }
            SchedulerSharedDataSlot = v33 & 0xFFFFFFFFFFFFFFF0uLL;
            v36 = *(_QWORD *)((v33 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
            if ( !v36 )
            {
              do
              {
                v37 = SchedulerSharedDataSlot;
                SchedulerSharedDataSlot = *(_QWORD *)SchedulerSharedDataSlot;
                *(_QWORD *)(SchedulerSharedDataSlot + 16) = v37;
                v36 = *(_QWORD *)(SchedulerSharedDataSlot + 8);
              }
              while ( !v36 );
              if ( SchedulerSharedDataSlot != (v33 & 0xFFFFFFFFFFFFFFF0uLL) )
              {
                *(_QWORD *)((v33 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v36;
              }
            }
            if ( (*(_DWORD *)(v36 + 36) & 1) != 0 )
            {
              v38 = *(_QWORD *)(v36 + 16);
              if ( v38 )
              {
                break;
              }
            }
            v35 = 0LL;
            SchedulerSharedDataSlot = 0LL;
            v40 = _InterlockedCompareExchange64((volatile signed __int64 *)v19, 0LL, v33);
            v39 = v33 == v40;
            v33 = v40;
            if ( v39 )
            {
              goto LABEL_64;
            }
          }
          *(_QWORD *)((v33 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v38;
          *(_QWORD *)(v36 + 16) = 0LL;
          _InterlockedAnd64((volatile signed __int64 *)v19, 0xFFFFFFFFFFFFFFFBuLL);
          do
          {
LABEL_64:
            v43 = *(_QWORD *)(v36 + 16);
            v44 = *(void **)(v36 + 24);
            _interlockedbittestandset((volatile signed __int32 *)(v36 + 36), 2u);
            if ( !_interlockedbittestandreset((volatile signed __int32 *)(v36 + 36), 1u) )
            {
              ZwAlertThreadByThreadIdEx(v44, v35);
            }
            v36 = v43;
          }
          while ( v43 );
          v18 = v61;
          j = v58;
        }
      }
LABEL_24:
      v24 = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v24 )
      {
        SchedulerSharedDataSlot = 0LL;
        v25 = (unsigned __int64)v19 & 0x7FFFFFFFFFFFFFFCLL;
        while ( (unsigned int)SchedulerSharedDataSlot < 8 )
        {
          v41 = v24[(unsigned int)SchedulerSharedDataSlot];
          v42 = &v24[(unsigned int)SchedulerSharedDataSlot];
          if ( (v41 & 0x7FFFFFFFFFFFFFFCLL) == v25 )
          {
            *v42 = v41 | 2;
            if ( (char)v42[7] < 0 )
            {
              ThreadInformation = 0LL;
              *(_QWORD *)&ThreadInformation = (v42 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
              NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
            }
            *(_QWORD *)v42 = 0LL;
            break;
          }
          SchedulerSharedDataSlot = (unsigned int)(SchedulerSharedDataSlot + 1);
        }
        v18 = v61;
      }
      if ( v21 == (_RTL_SRWLOCK *)v18 )
      {
        v21 = 0LL;
      }
      if ( v21 )
      {
        break;
      }
    }
    v26 = v21;
    v15 = v6;
  }
  *v62 = v26 - 2;
  v27 = BYTE4(v21[-1].Ptr);
  v28 = *(unsigned int *)(a2 + 352);
  v29 = *(unsigned __int16 *)(a2 + 362);
  v30 = *(_DWORD *)(a1 + 428);
  v58 = 0;
  ThreadInformation = 0LL;
  if ( v15 == (_DWORD)v28 )
  {
    if ( v30 == -1 && !*(_BYTE *)(a2 + 360) )
    {
      *(_BYTE *)(a2 + 360) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v15));
    }
  }
  else
  {
    if ( v30 == -1 )
    {
      if ( *(_BYTE *)(a2 + 360) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4 * v28));
      }
      else
      {
        *(_BYTE *)(a2 + 360) = 1;
      }
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v15));
    }
    v52 = *(_QWORD *)(a1 + 48);
    if ( ((1LL << v27) & *(_QWORD *)(16LL * (TppMaximumGroups * v15 + v29) + v52)) != 0 )
    {
      v54 = v29;
      v60 = (unsigned __int16)v29;
    }
    else
    {
      for ( m = 0; m < (unsigned int)TppMaximumGroups; ++m )
      {
        if ( m != (_WORD)v29 && ((1LL << v27) & *(_QWORD *)(v52 + 16LL * (TppMaximumGroups * v15 + m))) != 0 )
        {
          v54 = m;
          v60 = m;
          goto LABEL_98;
        }
      }
      v54 = -1;
    }
LABEL_98:
    *(_DWORD *)(a2 + 352) = v15;
    *(_WORD *)(a2 + 362) = v54;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v55 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v55 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v55 )
    {
      TppETWWorkerNodeSwitch(a1, v28, v15, v29, v60);
    }
    ThreadInformation = 0LL;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadGroupInformation, &ThreadInformation, 0x10u);
    v58 = (unsigned __int16)v60;
    BYTE2(v58) = v27;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIdealProcessorEx, &v58, 4u);
  }
  if ( v15 == v6 )
  {
    v56 = *(_DWORD *)(a2 + 356);
    if ( v56 < 0x10 )
    {
      v31 = v56 + 1;
    }
    else
    {
      v31 = 16;
    }
  }
  else
  {
    v31 = 0;
  }
  *(_DWORD *)(a2 + 356) = v31;
  return 1LL;
}
