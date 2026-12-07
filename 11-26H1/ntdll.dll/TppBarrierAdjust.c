/*
 * XREFs of TppBarrierAdjust
 * Callers:
 *     TpCancelAsyncIoOperation
 *     TpDisassociateCallback
 *     TppCallbackEpilog
 *     TppCancelWait
 *     TppExecuteWaitCallback
 *     TppIopCancelPendingCallbacks
 *     TppJobpExecuteCallback
 *     TppWaitCompletion
 *     TppWorkCancelPendingCallbacks
 *     TppWorkUnposted
 *     TppWorkWait
 *     TpReleaseCleanupGroupMembers
 *     TpReleaseWait
 *     TpSetWaitEx
 *     TpStartAsyncIoOperation
 *     TpWaitForAlpcCompletion
 *     TpWaitForIoCompletion
 *     TpWaitForJobNotification
 *     TpWaitForTimer
 * Callees:
 *     NtSetInformationThread
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockShared
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockShared
 *     ZwAlertThreadByThreadId
 *     ZwAlertThreadByThreadIdEx
 */

int __fastcall TppBarrierAdjust(volatile signed __int64 *a1, int a2, int a3)
{
  __int64 v3; // r12
  char v4; // r14
  char v6; // bp
  unsigned __int64 v8; // rdi
  _RTL_SRWLOCK *v9; // rsi
  signed __int64 v10; // rax
  _QWORD *SchedulerSharedDataSlot; // r9
  __int64 i; // rdx
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  __int64 m; // rax
  bool v17; // zf
  struct _TEB *v18; // rax
  __int64 **v19; // rbx
  signed __int64 v20; // rax
  _QWORD *v21; // r8
  unsigned int v22; // edx
  __int64 v23; // rsi
  __int64 *v24; // rdi
  signed __int64 v25; // rax
  unsigned __int64 v26; // rcx
  _QWORD *v27; // r9
  __int64 k; // rdx
  signed __int64 v29; // rax
  signed __int64 v30; // rdx
  __int64 v31; // rdx
  signed __int64 v32; // rcx
  signed __int64 v33; // rtt
  _RTL_SRWLOCK *v34; // rbp
  _QWORD *v35; // r9
  __int64 v36; // r8
  _QWORD *v37; // rax
  __int64 v38; // rax
  signed __int64 v39; // rax
  __int64 v40; // rcx
  _BYTE *v41; // rdi
  __int64 v42; // rdx
  signed __int64 v43; // rcx
  signed __int64 v44; // rtt
  _RTL_SRWLOCK *v45; // rbp
  _QWORD *v46; // r9
  __int64 v47; // r8
  _QWORD *v48; // rax
  __int64 v49; // rax
  signed __int64 v50; // rax
  __int64 v51; // rcx
  _BYTE *v52; // rbx
  __int64 v53; // rcx
  _BYTE *v54; // rbx
  __int64 v55; // rdi
  void *v56; // rcx
  __int64 v57; // rbx
  void *v58; // rcx
  signed __int64 v59; // rax
  signed __int64 v60; // rax
  signed __int64 v61; // r8
  signed __int64 v62; // rax
  _QWORD *v63; // rax
  __int64 j; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  signed __int64 v68; // rdx
  signed __int64 v69; // rax
  _RTL_SRWLOCK *v70; // r14
  _QWORD *v71; // rcx
  __int64 v72; // r8
  _QWORD *v73; // rax
  __int64 v74; // rax
  signed __int64 v75; // rax
  __int64 v76; // rbx
  void *v77; // rcx
  signed __int64 v78; // rax
  __int128 v80; // [rsp+20h] [rbp-68h] BYREF
  _OWORD ThreadInformation[5]; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2;
  v4 = 0;
  v80 = 0LL;
  v6 = 0;
  _m_prefetchw((const void *)a1);
  v8 = *a1;
  v9 = (_RTL_SRWLOCK *)(a1 + 1);
  do
  {
    if ( v6 )
    {
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 1LL);
      if ( v10 != 1 )
      {
        do
        {
          if ( (v10 & 4) != 0 || (v42 = 3LL, (v10 & 2) == 0) )
          {
            v42 = -1LL;
          }
          v43 = v42 + v10;
          v44 = v10;
          v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v42 + v10, v10);
        }
        while ( v44 != v10 );
        if ( v42 == 3 )
        {
          v45 = v9;
          while ( 1 )
          {
            while ( (v43 & 1) != 0 )
            {
              v60 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v43 - 4, v43);
              v17 = v43 == v60;
              v43 = v60;
              if ( v17 )
              {
                goto LABEL_4;
              }
            }
            v46 = (_QWORD *)(v43 & 0xFFFFFFFFFFFFFFF0uLL);
            v47 = *(_QWORD *)((v43 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
            if ( !v47 )
            {
              do
              {
                v48 = v46;
                v46 = (_QWORD *)*v46;
                v46[2] = v48;
                v47 = v46[1];
              }
              while ( !v47 );
              if ( v46 != (_QWORD *)(v43 & 0xFFFFFFFFFFFFFFF0uLL) )
              {
                *(_QWORD *)((v43 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v47;
              }
            }
            if ( (*(_DWORD *)(v47 + 36) & 1) != 0 )
            {
              v49 = *(_QWORD *)(v47 + 16);
              if ( v49 )
              {
                break;
              }
            }
            v45 = 0LL;
            v50 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, v43);
            v17 = v43 == v50;
            v43 = v50;
            if ( v17 )
            {
              goto LABEL_91;
            }
          }
          *(_QWORD *)((v43 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v49;
          *(_QWORD *)(v47 + 16) = 0LL;
          _InterlockedAnd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFBuLL);
          do
          {
LABEL_91:
            v57 = *(_QWORD *)(v47 + 16);
            v58 = *(void **)(v47 + 24);
            _interlockedbittestandset((volatile signed __int32 *)(v47 + 36), 2u);
            if ( !_interlockedbittestandreset((volatile signed __int32 *)(v47 + 36), 1u) )
            {
              ZwAlertThreadByThreadIdEx(v58, v45);
            }
            v47 = v57;
          }
          while ( v57 );
        }
      }
LABEL_4:
      SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
        {
          v51 = SchedulerSharedDataSlot[i];
          v52 = &SchedulerSharedDataSlot[i];
          if ( (v51 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)v9 & 0x7FFFFFFFFFFFFFFCLL) )
          {
            *v52 = v51 | 2;
            if ( (char)v52[7] < 0 )
            {
              ThreadInformation[0] = 0LL;
              *(_QWORD *)&ThreadInformation[0] = (v52 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
              NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
            }
            *(_QWORD *)v52 = 0LL;
            break;
          }
        }
      }
      v6 = 0;
      goto LABEL_8;
    }
    if ( !v4 )
    {
      goto LABEL_8;
    }
    v25 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL);
    v26 = v25;
    if ( v25 != 17 )
    {
      if ( (v25 & 1) == 0 )
      {
        RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
      }
      while ( (v26 & 2) == 0 )
      {
        v61 = 0LL;
        if ( v26 >> 4 != 1 )
        {
          v61 = v26 - 16;
        }
        v62 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v61, v26);
        v17 = v26 == v62;
        v26 = v62;
        if ( v17 )
        {
          goto LABEL_28;
        }
      }
      if ( (v26 & 8) != 0 )
      {
        v63 = (_QWORD *)(v26 & 0xFFFFFFFFFFFFFFF0uLL);
        for ( j = *(_QWORD *)((v26 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !j; j = v63[1] )
        {
          v63 = (_QWORD *)*v63;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(j + 32), 0xFFFFFFFF) > 1 )
        {
          goto LABEL_28;
        }
        v65 = -9LL;
        v66 = -5LL;
      }
      else
      {
        v65 = -1LL;
        v66 = 3LL;
      }
      while ( 1 )
      {
        if ( (v26 & 4) != 0 || (v67 = v66, (v26 & 2) == 0) )
        {
          v67 = v65;
        }
        v68 = v67 + v26;
        v69 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v67 + v26, v26);
        if ( v26 == v69 )
        {
          break;
        }
        v26 = v69;
      }
      if ( (v26 & 6) == 2 )
      {
        v70 = v9;
        while ( 1 )
        {
          while ( (v68 & 1) != 0 )
          {
            v78 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v68 - 4, v68);
            v17 = v68 == v78;
            v68 = v78;
            if ( v17 )
            {
              goto LABEL_28;
            }
          }
          v71 = (_QWORD *)(v68 & 0xFFFFFFFFFFFFFFF0uLL);
          v72 = *(_QWORD *)((v68 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v72 )
          {
            do
            {
              v73 = v71;
              v71 = (_QWORD *)*v71;
              v71[2] = v73;
              v72 = v71[1];
            }
            while ( !v72 );
            if ( v71 != (_QWORD *)(v68 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v68 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v72;
            }
          }
          if ( (*(_DWORD *)(v72 + 36) & 1) != 0 )
          {
            v74 = *(_QWORD *)(v72 + 16);
            if ( v74 )
            {
              break;
            }
          }
          v70 = 0LL;
          v75 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, v68);
          v17 = v68 == v75;
          v68 = v75;
          if ( v17 )
          {
            goto LABEL_126;
          }
        }
        *(_QWORD *)((v68 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v74;
        *(_QWORD *)(v72 + 16) = 0LL;
        _InterlockedAnd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFBuLL);
        do
        {
LABEL_126:
          v76 = *(_QWORD *)(v72 + 16);
          v77 = *(void **)(v72 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v72 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v72 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v77, v70);
          }
          v72 = v76;
        }
        while ( v76 );
      }
    }
LABEL_28:
    v27 = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( v27 )
    {
      for ( k = 0LL; (unsigned int)k < 8; k = (unsigned int)(k + 1) )
      {
        v53 = v27[k];
        v54 = &v27[k];
        if ( (v53 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)v9 & 0x7FFFFFFFFFFFFFFCLL) )
        {
          *v54 = v53 | 2;
          if ( (char)v54[7] < 0 )
          {
            ThreadInformation[0] = 0LL;
            *(_QWORD *)&ThreadInformation[0] = (v54 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
          }
          *(_QWORD *)v54 = 0LL;
          break;
        }
      }
    }
    v4 = 0;
LABEL_8:
    v13 = (v8 + v3) ^ ((v8 + v3) ^ v8) & 0xF000000000000000uLL;
    v14 = v13 & 0xFFFFFFFFFFFFFFFLL;
    if ( ((v8 >> 60) & 8) == 0 || v14 )
    {
      if ( a3 && v14 )
      {
        v13 |= 0x8000000000000000uLL;
        v4 = 1;
        RtlAcquireSRWLockShared(v9);
      }
    }
    else
    {
      v13 &= ~0x8000000000000000uLL;
      v6 = 1;
      v15 = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v15 )
      {
        for ( m = 0LL; (unsigned int)m < 8; m = (unsigned int)(m + 1) )
        {
          if ( !v15[m] )
          {
            v15[m] = v9;
            break;
          }
        }
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v9, (__int64)v15);
      }
    }
    v18 = (struct _TEB *)_InterlockedCompareExchange64(a1, v13, v8);
    v17 = v8 == (_QWORD)v18;
    v8 = (unsigned __int64)v18;
  }
  while ( !v17 );
  if ( v6 )
  {
    v19 = (__int64 **)*((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = 0LL;
    v20 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 1LL);
    if ( v20 != 1 )
    {
      do
      {
        if ( (v20 & 4) != 0 || (v31 = 3LL, (v20 & 2) == 0) )
        {
          v31 = -1LL;
        }
        v32 = v31 + v20;
        v33 = v20;
        v20 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v31 + v20, v20);
      }
      while ( v33 != v20 );
      if ( v31 == 3 )
      {
        v34 = v9;
        while ( 1 )
        {
          while ( (v32 & 1) != 0 )
          {
            v59 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, v32 - 4, v32);
            v17 = v32 == v59;
            v32 = v59;
            if ( v17 )
            {
              goto LABEL_18;
            }
          }
          v35 = (_QWORD *)(v32 & 0xFFFFFFFFFFFFFFF0uLL);
          v36 = *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
          if ( !v36 )
          {
            do
            {
              v37 = v35;
              v35 = (_QWORD *)*v35;
              v35[2] = v37;
              v36 = v35[1];
            }
            while ( !v36 );
            if ( v35 != (_QWORD *)(v32 & 0xFFFFFFFFFFFFFFF0uLL) )
            {
              *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v36;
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
          v34 = 0LL;
          v39 = _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, v32);
          v17 = v32 == v39;
          v32 = v39;
          if ( v17 )
          {
            goto LABEL_86;
          }
        }
        *(_QWORD *)((v32 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v38;
        *(_QWORD *)(v36 + 16) = 0LL;
        _InterlockedAnd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFBuLL);
        do
        {
LABEL_86:
          v55 = *(_QWORD *)(v36 + 16);
          v56 = *(void **)(v36 + 24);
          _interlockedbittestandset((volatile signed __int32 *)(v36 + 36), 2u);
          if ( !_interlockedbittestandreset((volatile signed __int32 *)(v36 + 36), 1u) )
          {
            ZwAlertThreadByThreadIdEx(v56, v34);
          }
          v36 = v55;
        }
        while ( v55 );
      }
    }
LABEL_18:
    v18 = NtCurrentTeb();
    v21 = v18->SchedulerSharedDataSlot;
    if ( v21 )
    {
      v22 = 0;
      v23 = (unsigned __int64)v9 & 0x7FFFFFFFFFFFFFFCLL;
      while ( v22 < 8 )
      {
        v40 = v21[v22];
        v41 = &v21[v22];
        LODWORD(v18) = v40 & 0xFFFFFFFC;
        if ( (v40 & 0x7FFFFFFFFFFFFFFCLL) == v23 )
        {
          *v41 = v40 | 2;
          if ( (char)v41[7] < 0 )
          {
            ThreadInformation[0] = 0LL;
            *(_QWORD *)&ThreadInformation[0] = (v41 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            LODWORD(v18) = NtSetInformationThread(
                             (HANDLE)0xFFFFFFFFFFFFFFFELL,
                             ThreadUpdateLockOwnership,
                             ThreadInformation,
                             0x10u);
          }
          *(_QWORD *)v41 = 0LL;
          break;
        }
        ++v22;
      }
    }
    if ( v19 )
    {
      do
      {
        v24 = *v19;
        LODWORD(v18) = ZwAlertThreadByThreadId(v19[1]);
        v19 = (__int64 **)v24;
      }
      while ( v24 );
    }
  }
  else if ( v4 )
  {
    *((_QWORD *)&v80 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
    _m_prefetchw((const void *)(a1 + 2));
    v29 = *((_QWORD *)a1 + 2);
    do
    {
      v30 = v29;
      *(_QWORD *)&v80 = v29;
      v29 = _InterlockedCompareExchange64(a1 + 2, (signed __int64)&v80, v29);
    }
    while ( v29 != v30 );
    RtlReleaseSRWLockShared(v9);
    LODWORD(v18) = NtWaitForAlertByThreadId((PVOID)(a1 + 2), 0LL);
  }
  return (int)v18;
}
