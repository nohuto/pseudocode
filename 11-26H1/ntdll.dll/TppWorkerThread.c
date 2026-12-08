/*
 * XREFs of TppWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     NtSetInformationThread
 *     NtSetInformationWorkerFactory
 *     NtTraceEvent
 *     NtWorkerFactoryWorkerReady
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlAllocateHeap_0
 *     RtlClearThreadWorkOnBehalfTicket
 *     RtlExitUserThread
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlRegisterThreadWithCsrss
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlResetStackOverflow
 *     TppAdjustRunningThreadGoalWithLock
 *     TppAllocThreadData
 *     TppCallbackCheckThreadAfterCallback
 *     TppCallbackEpilog
 *     TppCallbackPerformDeferredWork
 *     TppCallbackSendAndDestroyAlpcMessage
 *     TppCritResetThread
 *     TppCritSetThread
 *     TppFreeDirectParamsCache
 *     TppFreeThreadData
 *     TppPoolAddWorker
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolRemoveWorker
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppWorkerFindTask
 *     TppWorkerpInnerExceptionFilter
 *     TppWorkerpOuterExceptionFilter
 *     ZwAlpcSendWaitReceivePort
 *     ZwWaitForWorkViaWorkerFactory
 */

void __fastcall __noreturn TppWorkerThread(__int64 a1)
{
  char v2; // di
  struct _PEB *v3; // r14
  _RTL_SRWLOCK *v4; // rsi
  _LIST_ENTRY *Blink; // rax
  unsigned __int64 Number; // r15
  int Group; // esi
  int v8; // r14d
  unsigned int ActiveProcessorCount; // ecx
  unsigned int i; // edx
  __int64 v11; // rax
  __int64 v12; // rax
  __int16 v13; // r15
  _FILE_IO_COMPLETION_INFORMATION **v14; // rdi
  unsigned int v15; // r14d
  _FILE_IO_COMPLETION_INFORMATION *v16; // rsi
  NTSTATUS v17; // edi
  unsigned int v18; // ecx
  __int64 v19; // rdi
  unsigned __int8 v20; // r13
  __int64 v21; // rsi
  __int64 v22; // r14
  int v23; // r12d
  int v24; // eax
  bool v25; // si
  unsigned int v26; // ecx
  signed __int64 v27; // rax
  __int64 v28; // r9
  signed __int64 v29; // r10
  char v30; // r8
  struct _TEB *v31; // rcx
  struct _TEB *v32; // rcx
  unsigned __int16 j; // dx
  _DWORD *SharedData; // rcx
  _BYTE *v35; // rcx
  __int64 v36; // rdx
  unsigned __int8 *v37; // rcx
  NTSTATUS v38; // edi
  NTSTATUS v39; // edi
  _FILE_IO_COMPLETION_INFORMATION *Heap_0; // rax
  _FILE_IO_COMPLETION_INFORMATION **v41; // rax
  signed __int64 v42; // rax
  signed __int64 v43; // r8
  _RTL_SRWLOCK *v44; // rdi
  _RTL_SRWLOCK *v45; // rax
  _RTL_SRWLOCK ***v46; // rcx
  PVOID *v47; // r8
  bool v48; // [rsp+41h] [rbp-277h]
  char v49; // [rsp+42h] [rbp-276h] BYREF
  char v50; // [rsp+43h] [rbp-275h]
  char v51; // [rsp+44h] [rbp-274h]
  char v52; // [rsp+45h] [rbp-273h]
  char v53; // [rsp+46h] [rbp-272h]
  bool v54; // [rsp+47h] [rbp-271h]
  int v55; // [rsp+48h] [rbp-270h]
  NTSTATUS v56; // [rsp+4Ch] [rbp-26Ch]
  int v57; // [rsp+50h] [rbp-268h]
  unsigned int v58; // [rsp+54h] [rbp-264h]
  int v59; // [rsp+58h] [rbp-260h] BYREF
  char v60; // [rsp+5Ch] [rbp-25Ch]
  __int64 v61; // [rsp+60h] [rbp-258h]
  _RTL_SRWLOCK *v62; // [rsp+68h] [rbp-250h]
  unsigned int v63; // [rsp+70h] [rbp-248h]
  int WorkerFactoryInformation; // [rsp+74h] [rbp-244h] BYREF
  signed __int64 v65; // [rsp+78h] [rbp-240h]
  PVOID v66; // [rsp+80h] [rbp-238h] BYREF
  _DWORD *v67; // [rsp+88h] [rbp-230h]
  HANDLE v68; // [rsp+90h] [rbp-228h] BYREF
  __int64 **v69; // [rsp+98h] [rbp-220h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-218h]
  __int64 v71; // [rsp+A8h] [rbp-210h]
  _FILE_IO_COMPLETION_INFORMATION *v72; // [rsp+B0h] [rbp-208h]
  __int64 v73; // [rsp+B8h] [rbp-200h]
  _RTL_SRWLOCK *v74; // [rsp+C0h] [rbp-1F8h] BYREF
  _RTL_SRWLOCK ***v75; // [rsp+C8h] [rbp-1F0h]
  __int64 **v76; // [rsp+E0h] [rbp-1D8h]
  __int64 v77; // [rsp+F0h] [rbp-1C8h]
  _BYTE v78[72]; // [rsp+F8h] [rbp-1C0h] BYREF
  int v79; // [rsp+140h] [rbp-178h]
  char v80; // [rsp+144h] [rbp-174h]
  __int64 v81; // [rsp+150h] [rbp-168h]
  __int64 **v82; // [rsp+158h] [rbp-160h]
  int v83; // [rsp+160h] [rbp-158h]
  __int64 v84; // [rsp+178h] [rbp-140h]
  PVOID BaseAddress; // [rsp+1C8h] [rbp-F0h]
  HANDLE PortHandle; // [rsp+1D0h] [rbp-E8h]
  ULONG Flags; // [rsp+1D8h] [rbp-E0h]
  int v88; // [rsp+1DCh] [rbp-DCh]
  _GUID ActivityId; // [rsp+1E0h] [rbp-D8h]
  __int64 v90; // [rsp+1F0h] [rbp-C8h]
  __int128 v91; // [rsp+1F8h] [rbp-C0h] BYREF
  __int128 v92; // [rsp+208h] [rbp-B0h] BYREF
  _FILE_IO_COMPLETION_INFORMATION **v93; // [rsp+218h] [rbp-A0h]
  unsigned int v94; // [rsp+220h] [rbp-98h]
  char v95; // [rsp+228h] [rbp-90h]
  unsigned __int16 v96; // [rsp+22Ah] [rbp-8Eh]
  _BYTE Fields[6]; // [rsp+230h] [rbp-88h] BYREF
  __int16 v98; // [rsp+236h] [rbp-82h]
  __int64 v99; // [rsp+250h] [rbp-68h]
  int v100; // [rsp+258h] [rbp-60h]
  int v101; // [rsp+25Ch] [rbp-5Ch]
  __int16 v102; // [rsp+260h] [rbp-58h]
  __int16 v103; // [rsp+262h] [rbp-56h]
  int v104; // [rsp+264h] [rbp-54h]
  int v105; // [rsp+268h] [rbp-50h]
  __int128 ThreadInformation; // [rsp+270h] [rbp-48h] BYREF

  v70 = a1;
  v67 = (_DWORD *)a1;
  v68 = 0LL;
  v58 = 0;
  v61 = a1;
  v71 = a1;
  v50 = 0;
  v51 = 0;
  v2 = 0;
  v52 = 0;
  v49 = 0;
  v53 = 0;
  v69 = 0LL;
  memset_thunk_772440563353939046(&v74, 0, 0x170uLL);
  v66 = 0LL;
  WorkerFactoryInformation = 0;
  v55 = 0;
  RtlRegisterThreadWithCsrss();
  v3 = NtCurrentPeb();
  v62 = (_RTL_SRWLOCK *)v3;
  TppCritSetThread(&v68);
  TppAllocThreadData(&v66);
  if ( v66 )
  {
    *(_QWORD *)v66 = &v74;
  }
  memset_thunk_772440563353939046(&v74, 0, 0x170uLL);
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 368));
  if ( *(_BYTE *)(a1 + 377) )
  {
    v56 = STATUS_PROCESS_IS_TERMINATING;
  }
  else
  {
    v56 = NtWorkerFactoryWorkerReady(*(HANDLE *)(a1 + 56));
    if ( v56 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1);
      goto LABEL_8;
    }
  }
  v2 = 1;
  v60 = 1;
LABEL_8:
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 368));
  if ( v2 )
  {
    goto LABEL_134;
  }
  TppPoolAddWorker((_RTL_SRWLOCK *)a1, (__int64)&v74);
  v52 = 1;
  v4 = v62 + 113;
  RtlAcquireSRWLockExclusive(v62 + 113);
  Blink = v3->TppWorkerpList.Blink;
  if ( (_RTL_SRWLOCK *)Blink->Flink != &v62[114] )
  {
    __fastfail(3u);
  }
  v74 = v62 + 114;
  v75 = (_RTL_SRWLOCK ***)Blink;
  Blink->Flink = (_LIST_ENTRY *)&v74;
  v3->TppWorkerpList.Blink = (_LIST_ENTRY *)&v74;
  v51 = 1;
  RtlReleaseSRWLockExclusive(v4);
  memset_thunk_772440563353939046(v78, 0, 0x100uLL);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 416));
  v50 = 1;
  v63 = 0;
  Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
  Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
  v8 = TppNumberNodes;
  ActiveProcessorCount = *(_DWORD *)(a1 + 440);
  if ( !ActiveProcessorCount )
  {
    ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
  }
  v67 = (_DWORD *)(a1 + 424);
  if ( *(_DWORD *)(a1 + 424) != ActiveProcessorCount )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
    TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
  }
  for ( i = 0; ; ++i )
  {
    v63 = i;
    if ( i >= TppNumberNodes )
    {
      goto LABEL_20;
    }
    v11 = *(_QWORD *)(a1 + 48);
    if ( *(_WORD *)(v11 + 16LL * (Group + TppMaximumGroups * i) + 8) == (_WORD)Group )
    {
      v12 = *(_QWORD *)(v11 + 16LL * (Group + TppMaximumGroups * i));
      if ( _bittest64(&v12, Number) )
      {
        break;
      }
    }
  }
  v8 = i;
LABEL_20:
  v94 = v8;
  v96 = Group;
LABEL_21:
  v13 = -1;
  while ( 1 )
  {
    v55 = 0;
    v91 = 0LL;
    v92 = 0LL;
    v14 = v93;
    v57 = 16;
    if ( !v93 )
    {
      break;
    }
    if ( *((_DWORD *)v93 + 2) != 1 )
    {
      goto LABEL_130;
    }
    memset_thunk_772440563353939046(*v93, 0, 56LL * *((unsigned int *)v93 + 3));
    v15 = *((_DWORD *)v14 + 3);
    v57 = v15;
    v16 = *v14;
LABEL_25:
    *(_QWORD *)&ThreadInformation = v16;
    v72 = v16;
    v58 = 0;
    v17 = ZwWaitForWorkViaWorkerFactory(*(HANDLE *)(a1 + 56), v16);
    v56 = v17;
    if ( v17 )
    {
      v58 = 0;
    }
    if ( (v88 & 1) != 0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
      v88 &= ~1u;
    }
    if ( v17 )
    {
      v38 = v17 - 128;
      if ( !v38 )
      {
        goto LABEL_134;
      }
      v39 = v38 - 64;
      if ( v39 )
      {
        if ( v39 == 66 )
        {
          v53 = 1;
          goto LABEL_134;
        }
      }
      else
      {
        TppCallbackCheckThreadAfterCallback(0LL);
      }
    }
    else
    {
      if ( !a1 || (v18 = *(_DWORD *)(a1 + 440)) == 0 )
      {
        v18 = SharedUserData.ActiveProcessorCount;
      }
      if ( *v67 != v18 )
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
        TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
      }
      if ( (unsigned __int8)TppPrepareDirectParams((__int64)&v74, (__int64)v16, v58, v15, a1, &v49) )
      {
        goto LABEL_134;
      }
      if ( !v49 )
      {
        v19 = v91;
        if ( (_QWORD)v91 )
        {
          v73 = v91;
          v81 = *(_QWORD *)(v91 + 56);
          v82 = (__int64 **)v91;
          v20 = *(_BYTE *)(v91 + 68);
          v21 = *(unsigned int *)(v91 + 64);
          ThreadInformation = 0LL;
          v59 = 0;
          v22 = v94;
          v23 = v96;
          v24 = *(_DWORD *)(a1 + 428);
          if ( (_DWORD)v21 == v94 )
          {
            if ( v24 == -1 && !v95 )
            {
              v95 = 1;
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4 * v21));
            }
          }
          else
          {
            if ( v24 == -1 )
            {
              if ( v95 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + 4LL * v94));
              }
              else
              {
                v95 = 1;
              }
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v70 + 40) + 4 * v21));
            }
            if ( ((1LL << v20) & *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL * (unsigned int)(v23 + TppMaximumGroups * v21))) != 0 )
            {
              v13 = v23;
            }
            else
            {
              for ( j = 0; ; ++j )
              {
                while ( 1 )
                {
                  if ( j >= (unsigned int)TppMaximumGroups )
                  {
                    goto LABEL_102;
                  }
                  if ( j != (_WORD)v23 )
                  {
                    break;
                  }
                  ++j;
                }
                if ( ((1LL << v20) & *(_QWORD *)(*(_QWORD *)(a1 + 48)
                                               + 16LL * (TppMaximumGroups * (_DWORD)v21 + (unsigned int)j))) != 0 )
                {
                  break;
                }
              }
              v13 = j;
            }
LABEL_102:
            v94 = v21;
            v96 = v13;
            SharedData = NtCurrentPeb()->SharedData;
            if ( SharedData && *SharedData )
            {
              v35 = (char *)NtCurrentPeb()->SharedData + 556;
            }
            else
            {
              v35 = (_BYTE *)(&SharedUserData + 902);
            }
            if ( *v35 )
            {
              memset_thunk_772440563353939046(Fields, 0, 0x40uLL);
              v98 = 7209;
              v99 = a1;
              v100 = v22;
              v101 = v21;
              v102 = v23;
              v103 = v13;
              v36 = *(_QWORD *)(a1 + 40);
              v104 = *(_DWORD *)(v36 + 4 * v22);
              v105 = *(_DWORD *)(v36 + 4 * v21);
              if ( RtlGetCurrentServiceSessionId() )
              {
                v37 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
              }
              else
              {
                v37 = (_BYTE *)(&SharedUserData + 902);
              }
              NtTraceEvent((HANDLE)*v37, 0x402u, 0x1Cu, Fields);
            }
            ThreadInformation = 0LL;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadGroupInformation, &ThreadInformation, 0x10u);
            LOWORD(v59) = v13;
            HIWORD(v59) = v20;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIdealProcessorEx, &v59, 4u);
          }
          ActivityId = NtCurrentTeb()->ActivityId;
          if ( v84 && (*(_BYTE *)(v84 + 436) & 1) == 0 )
          {
            v83 |= 8u;
            if ( NtCurrentTeb()->IsImpersonating )
            {
              v83 |= 4u;
            }
            v31 = NtCurrentTeb();
            if ( (((unsigned __int64)v31->CurrentTransactionHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
              || v31->TxnScopeEnterCallback
              || v31->TxnScopeExitCallback
              || v31->TxnScopeContext
              || v31->TxFsContext != 65534 )
            {
              v83 |= 0x10u;
            }
            if ( NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
            {
              v83 |= 0x20u;
            }
            if ( NtCurrentTeb()->PreferredLanguages )
            {
              v83 |= 0x40u;
            }
            if ( NtCurrentTeb()->SavedPriorityState )
            {
              v83 |= 0x80u;
            }
          }
          (*(void (__fastcall **)(_BYTE *, __int64, _QWORD, __int128 *))(v19 + 56))(
            v78,
            v19,
            *((_QWORD *)&v91 + 1),
            &v92);
          goto LABEL_42;
        }
        while ( 1 )
        {
          if ( !(unsigned int)TppWorkerFindTask(a1, (__int64)&v74, &v69) )
          {
            goto LABEL_134;
          }
          if ( (v88 & 1) != 0 )
          {
            ZwAlpcSendWaitReceivePort(PortHandle, Flags, (PPORT_MESSAGE)BaseAddress, 0LL, 0LL, 0LL, 0LL, 0LL);
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
            v88 &= ~1u;
          }
          v90 = 0LL;
          RtlClearThreadWorkOnBehalfTicket();
          v76 = v69;
          v81 = **v69;
          v82 = v69;
          v84 = v77;
          ActivityId = NtCurrentTeb()->ActivityId;
          if ( v77 && (*(_BYTE *)(v77 + 436) & 1) == 0 )
          {
            v83 |= 8u;
            if ( NtCurrentTeb()->IsImpersonating )
            {
              v83 |= 4u;
            }
            v32 = NtCurrentTeb();
            if ( (((unsigned __int64)v32->CurrentTransactionHandle + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
              || v32->TxnScopeEnterCallback
              || v32->TxnScopeExitCallback
              || v32->TxnScopeContext
              || v32->TxFsContext != 65534 )
            {
              v83 |= 0x10u;
            }
            if ( NtCurrentPeb()->LoaderLock->OwningThread == NtCurrentTeb()->ClientId.UniqueThread )
            {
              v83 |= 0x20u;
            }
            if ( NtCurrentTeb()->PreferredLanguages )
            {
              v83 |= 0x40u;
            }
            if ( NtCurrentTeb()->SavedPriorityState )
            {
              v83 |= 0x80u;
            }
          }
          ((void (__fastcall *)(_BYTE *, __int64 **))**v69)(v78, v69);
LABEL_42:
          v48 = (v80 & 4) != 0;
          v25 = v79 == 4;
          v54 = v79 == 4;
          TppCallbackEpilog((__int64)v78);
          v76 = 0LL;
          if ( v48 )
          {
            break;
          }
          if ( !a1 || (v26 = *(_DWORD *)(a1 + 440)) == 0 )
          {
            v26 = SharedUserData.ActiveProcessorCount;
          }
          if ( *v67 != v26 )
          {
            RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
            TppAdjustRunningThreadGoalWithLock((_TP_POOL *)a1);
            RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 72));
          }
          v65 = 0LL;
          _m_prefetchw((const void *)(a1 + 8));
          v27 = *(_QWORD *)(a1 + 8);
          v65 = v27;
          v28 = v71;
          do
          {
            if ( *(_BYTE *)(v28 + 376) )
            {
              goto LABEL_134;
            }
            v29 = v27;
            if ( HIDWORD(v27) && ((v27 & 0x8000u) == 0LL || v25) )
            {
              v30 = 0;
              HIDWORD(v65) = HIDWORD(v27) - 1;
            }
            else
            {
              v30 = 1;
              LODWORD(v65) = ((__int16)v27 + 1) ^ (((__int16)v27 + 1) ^ v27) & 0xFFFF0000;
            }
            v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v65, v27);
            v65 = v27;
          }
          while ( v27 != v29 );
          v49 = v30;
          if ( v30 )
          {
            goto LABEL_21;
          }
        }
        *(_QWORD *)&ThreadInformation = 0LL;
        _m_prefetchw((const void *)(a1 + 8));
        v42 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)&ThreadInformation = v42;
        do
        {
          v43 = v42;
          LODWORD(ThreadInformation) = ((__int16)v42 + 1) ^ (v42 ^ ((__int16)v42 + 1)) & 0xFFFF0000;
          v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), ThreadInformation, v42);
          *(_QWORD *)&ThreadInformation = v42;
        }
        while ( v42 != v43 );
        WorkerFactoryInformation = 3;
        NtSetInformationWorkerFactory(*(HANDLE *)(a1 + 56), WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
LABEL_134:
        if ( (v88 & 1) != 0 )
        {
          TppCallbackSendAndDestroyAlpcMessage((__int64)v78);
          v88 &= ~1u;
        }
        v90 = 0LL;
        RtlClearThreadWorkOnBehalfTicket();
        if ( v50 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 416));
        }
        if ( v51 )
        {
          v44 = v62;
          RtlAcquireSRWLockExclusive(v62 + 113);
          v45 = v74;
          if ( (_RTL_SRWLOCK **)v74[1].Value != &v74 || (v46 = v75, *v75 != &v74) )
          {
            __fastfail(3u);
          }
          *v75 = (_RTL_SRWLOCK **)v74;
          v45[1].Value = (unsigned __int64)v46;
          RtlReleaseSRWLockExclusive(v44 + 113);
        }
        if ( v52 )
        {
          TppPoolRemoveWorker(&v74);
          if ( v53 )
          {
            TppPoolUpdateTrimmedWorker(a1);
          }
        }
        if ( a1 == TppPoolpGlobalPool )
        {
          TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
        }
        else if ( (PVOID)a1 == TppPoolpSerializedPool )
        {
          TppPoolpDereferenceGlobalPool((const void **)&TppPoolpSerializedPool, &TppPoolpSerializedPoolLock);
        }
        else if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
        {
          TppPoolpFree((char *)a1);
        }
        TppCritResetThread(v68);
        TppFreeThreadData(v66);
        v47 = (PVOID *)v93;
        if ( v93 && _InterlockedExchangeAdd((volatile signed __int32 *)v93 + 2, 0xFFFFFFFF) == 1 )
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 3145728, *v47);
        }
        v56 = 0;
        RtlExitUserThread(0);
        __debugbreak();
      }
    }
  }
  Heap_0 = (_FILE_IO_COMPLETION_INFORMATION *)RtlAllocateHeap_0(
                                                NtCurrentPeb()->ProcessHeap,
                                                (TppHeapTag + 3145728) | 8,
                                                0x390uLL);
  v16 = Heap_0;
  if ( Heap_0 )
  {
    v41 = (_FILE_IO_COMPLETION_INFORMATION **)&Heap_0[28];
    *v41 = v16;
    LODWORD(v16[28].ApcContext) = 1;
    HIDWORD(v16[28].ApcContext) = 16;
    v93 = v41;
    v15 = 16;
  }
  else
  {
LABEL_130:
    v15 = 1;
    v16 = (_FILE_IO_COMPLETION_INFORMATION *)&v91;
  }
  v57 = v15;
  goto LABEL_25;
}
