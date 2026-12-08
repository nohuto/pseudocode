/*
 * XREFs of PopFxProcessWork
 * Callers:
 *     PoFxCompleteIdleState
 *     PopFxActivateComponentWorker
 *     PopFxDispatchPluginWorkOnce
 *     PopFxIdleWorkerTail
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     memset_0
 *     PopDiagTraceFxComponentIdleState
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopDiagTraceFxPerfRequestProgress
 *     PopFxAcpiForwardPepAcpiNotifyRequest
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopFxCompleteComponentActivation
 *     PopFxCompleteComponentPerfState
 *     PopFxCompleteDevicePowerRequired
 *     PopFxDeliverDevicePowerRequired
 *     PopFxDereferenceDevice
 *     PopFxScheduleDeviceIdleTimer
 *     PopFxTryReferenceDevice
 *     PopFxUpdateDeviceIdleTimer
 *     PopPepCompleteComponentIdleState
 *     PopPepProcessEvent
 *     PopPlNotifyDeviceFState
 */

void __fastcall PopFxProcessWork(ULONG_PTR BugCheckParameter2, unsigned int *a2)
{
  ULONG_PTR v2; // rax
  unsigned int v5; // edx
  unsigned __int64 v6; // r8
  __int64 v7; // r15
  __int64 v8; // r12
  ULONG_PTR v9; // rsi
  char v10; // r13
  unsigned __int8 v11; // r15
  __int64 v12; // rcx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  ULONG_PTR v15; // rsi
  ULONG_PTR v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rbx
  KIRQL v19; // r14
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  volatile signed __int32 *v23; // r14
  unsigned __int8 CurrentIrql; // r15
  _QWORD *v25; // rbx
  int v26; // esi
  __int64 v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rdx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // r15
  ULONG v34; // ecx
  __int64 v35; // r13
  char v36; // cl
  __int64 v37; // rax
  __int64 v38; // r9
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rsi
  unsigned int v42; // ecx
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  signed __int32 v45; // eax
  signed __int32 v46; // ett
  BOOLEAN v47; // al
  char v48; // al
  __int64 v49; // r11
  unsigned int v50; // ebx
  __int64 v51; // r14
  __int64 v52; // r11
  signed __int32 v53; // ebx
  __int64 v54; // r11
  LPCGUID ActivityId; // [rsp+28h] [rbp-59h]
  KIRQL v56; // [rsp+48h] [rbp-39h]
  int v57; // [rsp+4Ch] [rbp-35h] BYREF
  int v58; // [rsp+50h] [rbp-31h] BYREF
  __int64 v59; // [rsp+60h] [rbp-21h] BYREF
  __int64 v60; // [rsp+68h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-11h] BYREF
  int *v62; // [rsp+80h] [rbp-1h]
  __int64 v63; // [rsp+88h] [rbp+7h]
  int *v64; // [rsp+90h] [rbp+Fh]
  __int64 v65; // [rsp+98h] [rbp+17h]
  __int64 retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = (int)*a2;
  v59 = 0LL;
  if ( (unsigned int)v2 > 8 )
  {
    PopFxBugCheck(0x603uLL, BugCheckParameter2, v2, 0LL);
  }
  while ( 1 )
  {
    v5 = *a2;
    v6 = 0x140000000uLL;
    if ( !*a2 )
    {
      break;
    }
    if ( v5 == 1 )
    {
      if ( BugCheckParameter2 )
      {
        goto LABEL_4;
      }
      v7 = *((_QWORD *)a2 + 1);
      v8 = a2[4];
      if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 868) )
      {
        PopFxBugCheck(0x611uLL, 0LL, *((_QWORD *)a2 + 1), (unsigned int)v8);
      }
      _mm_lfence();
      v41 = *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v8);
      if ( a2[5] >= *(_DWORD *)(v41 + 156) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v8), 0LL);
      }
      v42 = a2[5];
      if ( v42 == *(_DWORD *)(v41 + 152) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v8), 1uLL);
      }
      if ( v42 && *(_DWORD *)(v41 + 152) )
      {
        PopFxBugCheck(0x616uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v7 + 872) + 8 * v8), 2uLL);
      }
      *(_DWORD *)(v41 + 152) = a2[5];
      *(_DWORD *)(v41 + 140) = 2;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v7 + 192), (unsigned int)v8, a2[5]);
      v30 = _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 140), 0xFFFFFFFF);
      v31 = *(_QWORD *)(v7 + 48);
      if ( v30 != 1 )
      {
        PopFxAddLogEntry(v31, v8, 14, 0LL);
        return;
      }
      PopDiagTraceFxComponentIdleState(v31, v8, a2[5]);
      memset_0(a2, 0, 0x40uLL);
      v32 = *(_QWORD *)(v7 + 56);
      v33 = 208 * v8;
      if ( *(_BYTE *)(v32 + 124) )
      {
        v34 = *(_DWORD *)(v33 + v32 + 200);
        v35 = *(_QWORD *)(v32 + 32);
        HIWORD(v62) = 0;
        UserData.Size = v34;
        v57 = v34;
        UserData.Ptr = *(_QWORD *)(v35 + 72);
        UserData.Reserved = *(_DWORD *)(v33 + v32 + 368);
        *(_DWORD *)((char *)&v62 + 2) = 0;
        LOWORD(v62) = 1;
        if ( (unsigned __int8)guard_dispatch_icall_no_overrides(19LL, &UserData) )
        {
          v36 = BYTE1(v62);
          if ( !BYTE1(v62) )
          {
            v37 = *(_QWORD *)(v35 + 48);
            if ( v37 )
            {
              v38 = *(_QWORD *)(v37 + 80);
              if ( v38 )
              {
                v39 = 3LL
                    * ((unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 896), 1u)
                     % *(_DWORD *)(v38 + 880));
                v40 = *(_QWORD *)(v38 + 888);
                *(_QWORD *)(v40 + 8 * v39) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                *(_BYTE *)(v40 + 8 * v39 + 9) = v57;
                *(_BYTE *)(v40 + 8 * v39 + 8) = 18;
                *(_WORD *)(v40 + 8 * v39 + 10) = KeGetCurrentPrcb()->Number;
                *(_WORD *)(v40 + 8 * v39 + 12) = KeGetCurrentThread()[1].CycleTime;
                *(_WORD *)(v40 + 8 * v39 + 14) = KeGetCurrentThread()[1].CurrentRunTime;
                *(_QWORD *)(v40 + 8 * v39 + 16) = 0LL;
                v36 = BYTE1(v62);
              }
            }
            goto LABEL_86;
          }
        }
        else
        {
          v36 = 1;
          BYTE1(v62) = 1;
LABEL_86:
          if ( !v36 )
          {
            v10 = 0;
            goto LABEL_88;
          }
        }
      }
      v10 = PopPepProcessEvent(v32, v33 + v32 + 192, 1u, 6u, (__int64)ActivityId, (__int64)a2);
      PopPlNotifyDeviceFState(*(_QWORD *)(v32 + 32), v8, *(_DWORD *)(v33 + v32 + 372), *(_DWORD *)(v33 + v32 + 368), 1);
      goto LABEL_88;
    }
    switch ( v5 )
    {
      case 2u:
        if ( BugCheckParameter2 )
        {
          goto LABEL_4;
        }
        v9 = *((_QWORD *)a2 + 1);
        v10 = 0;
        v11 = *((_BYTE *)a2 + 16);
        v12 = *(_QWORD *)(v9 + 48);
        if ( v12 )
        {
          PopDiagTraceFxDevicePowerRequirement(v12, 1, v11);
        }
        v56 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 400));
        if ( v11 )
        {
          *(_DWORD *)(v9 + 36) = 2;
          _m_prefetchw((const void *)(v9 + 32));
          v13 = *(_DWORD *)(v9 + 32);
          do
          {
            v14 = v13;
            v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), v13 & 0xFFFFFF7F, v13);
          }
          while ( v14 != v13 );
          if ( (v13 & 0x80u) == 0 )
          {
            PopFxBugCheck(0x609uLL, 0LL, v9, 0LL);
          }
          _m_prefetchw((const void *)(v9 + 32));
          v45 = *(_DWORD *)(v9 + 32);
          do
          {
            v46 = v45;
            v45 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), v45, v45);
          }
          while ( v46 != v45 );
          if ( (v45 & 4) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)(v9 + 32), 0xFFFFFFFB);
            *(_DWORD *)(v9 + 40) = 0;
            v47 = KeCancelTimer((PKTIMER)(v9 + 408));
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 36));
            if ( !v47 )
            {
              goto LABEL_108;
            }
            v48 = PopFxCompleteDevicePowerRequired(v9, (__int64)a2);
            goto LABEL_107;
          }
          if ( !*(_DWORD *)(v9 + 40) )
          {
            v48 = PopFxDeliverDevicePowerRequired(v9, (__int64)a2);
LABEL_107:
            v10 = v48;
          }
        }
        else
        {
          _m_prefetchw((const void *)(v9 + 32));
          v43 = *(_DWORD *)(v9 + 32);
          do
          {
            v44 = v43;
            v43 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 32), v43, v43);
          }
          while ( v44 != v43 );
          if ( (v43 & 0x80u) != 0 )
          {
            PopFxBugCheck(0x609uLL, 0LL, v9, 1uLL);
          }
          if ( (unsigned __int8)PopPepProcessEvent(*(_QWORD *)(v9 + 56), 0LL, 4u, 6u, (__int64)ActivityId, 0LL) )
          {
            PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
          }
          _InterlockedOr((volatile signed __int32 *)(v9 + 32), 0x80u);
          if ( *(_QWORD *)(v9 + 144) )
          {
            if ( *(_DWORD *)(v9 + 36) || *(_DWORD *)(v9 + 40) || (*(_DWORD *)(v9 + 32) & 4) != 0 )
            {
              PopFxBugCheck(0x610uLL, 0LL, v9, 0LL);
            }
            *(_DWORD *)(v9 + 40) = 2;
            if ( !PopFxScheduleDeviceIdleTimer(v9) )
            {
              PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v9 + 48), 0, 0);
              _InterlockedOr((volatile signed __int32 *)(v9 + 32), 0x4000u);
              guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 192));
              _InterlockedOr((volatile signed __int32 *)(v9 + 32), 0x40u);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 40), 0xFFFFFFFF) != 1 )
              {
                PopFxAddLogEntry(*(_QWORD *)(v9 + 48), 0, 17, 0LL);
              }
            }
          }
          else
          {
            PopDiagTraceFxDevicePowerRequirement(*(_QWORD *)(v9 + 48), 0, 0);
            _InterlockedOr((volatile signed __int32 *)(v9 + 32), 0x4040u);
          }
        }
LABEL_108:
        KxReleaseSpinLock((PKSPIN_LOCK)(v9 + 400));
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v56);
        }
        __writecr8(v56);
        break;
      case 3u:
        v25 = (_QWORD *)*((_QWORD *)a2 + 1);
        v59 = 0LL;
        v26 = -1073741822;
        if ( v25[19] )
        {
          v26 = PopFxTryReferenceDevice((__int64)v25, 1);
          if ( v26 >= 0 )
          {
            v26 = guard_dispatch_icall_no_overrides(
                    v25[24],
                    *((_QWORD *)a2 + 2),
                    *((_QWORD *)a2 + 4),
                    *((_QWORD *)a2 + 5),
                    *((_QWORD *)a2 + 6),
                    *((_QWORD *)a2 + 7),
                    &v59);
            PopFxDereferenceDevice((__int64)v25, 1);
          }
        }
        v27 = v25[7];
        v64 = (int *)(unsigned int)v26;
        UserData.Ptr = *(_QWORD *)(*(_QWORD *)(v27 + 32) + 72LL);
        *(_QWORD *)&UserData.Size = *((_QWORD *)a2 + 2);
        v62 = (int *)*((_QWORD *)a2 + 3);
        v63 = v59;
        guard_dispatch_icall_no_overrides(15LL, &UserData, v6);
        return;
      case 4u:
        v18 = *((_QWORD *)a2 + 1);
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 400));
        if ( *((_BYTE *)a2 + 16) )
        {
          _InterlockedOr((volatile signed __int32 *)(v18 + 32), 8u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(v18 + 32), 0xFFFFFFF7);
        }
        PopFxUpdateDeviceIdleTimer(v18);
        KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 400), v19);
        return;
      case 5u:
        if ( !BugCheckParameter2 )
        {
          goto LABEL_67;
        }
        v49 = *((_QWORD *)a2 + 1);
        v50 = a2[4];
        if ( v50 >= *(_DWORD *)(v49 + 868) )
        {
          PopFxBugCheck(0x611uLL, BugCheckParameter2, *((_QWORD *)a2 + 1), v50);
        }
        PopFxAddLogEntry(*(_QWORD *)(v49 + 48), v50, 18, 1LL);
        PopPepCompleteComponentIdleState(*(_QWORD *)(v54 + 56), v50);
        return;
      case 6u:
        if ( !BugCheckParameter2 )
        {
LABEL_67:
          PopFxBugCheck(0x603uLL, 0LL, (int)*a2, 0LL);
        }
        v28 = *((_QWORD *)a2 + 1);
        v29 = a2[4];
        if ( (unsigned int)v29 >= *(_DWORD *)(v28 + 868) )
        {
          PopFxBugCheck(0x611uLL, BugCheckParameter2, *((_QWORD *)a2 + 1), (unsigned int)v29);
        }
        _mm_lfence();
        v51 = *(_QWORD *)(*(_QWORD *)(v28 + 872) + 8 * v29);
        v52 = *(_QWORD *)(v51 + 424);
        v53 = _InterlockedDecrement((volatile signed __int32 *)(v52 + 40));
        _InterlockedOr((volatile signed __int32 *)(v52 + 40), 0x20000000u);
        if ( (v53 & 0x8000000) == 0 )
        {
          PopFxAddLogEntry(*(_QWORD *)(v28 + 48), v29, 20, 1LL);
        }
        PopDiagTraceFxPerfRequestProgress((__int64 *)v52, v53 & 7);
        PopFxCompleteComponentPerfState(v28, *(_DWORD *)(v51 + 16), *(_QWORD *)(v51 + 424), *((_BYTE *)a2 + 20));
        return;
      case 7u:
        PopFxAcpiForwardPepAcpiNotifyRequest(*((_QWORD *)a2 + 1), (int *)a2);
        return;
      case 8u:
        PopFxAcpiForwardPepWorkRequest(*((_QWORD *)a2 + 1), (int *)a2);
        return;
      default:
        return;
    }
LABEL_88:
    if ( !v10 )
    {
      return;
    }
  }
  if ( BugCheckParameter2 )
  {
LABEL_4:
    PopFxBugCheck(0x603uLL, BugCheckParameter2, (int)*a2, 0LL);
  }
  v15 = *((_QWORD *)a2 + 1);
  v16 = a2[4];
  if ( (unsigned int)v16 >= *(_DWORD *)(v15 + 868) )
  {
    PopFxBugCheck(0x611uLL, 0LL, v15, (unsigned int)v16);
  }
  _mm_lfence();
  v17 = *(_QWORD *)(*(_QWORD *)(v15 + 872) + 8 * v16);
  if ( *(_DWORD *)(v17 + 152) )
  {
    PopFxBugCheck(0x615uLL, 0LL, v16, 0LL);
  }
  if ( *(int *)(v17 + 88) < 0 )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v15 + 872) + 8 * v16), 1uLL);
  }
  if ( (*(_DWORD *)(v17 + 88) & 0x3FFFFFFF) == 0 )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v15 + 872) + 8 * v16), 2uLL);
  }
  if ( *(_DWORD *)(v17 + 140) )
  {
    PopFxBugCheck(0x615uLL, 0LL, *(_QWORD *)(*(_QWORD *)(v15 + 872) + 8 * v16), 3uLL);
  }
  v23 = (volatile signed __int32 *)(v17 + 200);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v23, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v17 + 200));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v17 + 200));
  }
  if ( *(_DWORD *)(v17 + 216) == 1 )
  {
    *(_QWORD *)(v17 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_BYTE *)(v17 + 208) = 1;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v23, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v17 + 200), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v20 = *(_QWORD *)(v15 + 48);
  v58 = v16;
  v60 = v20;
  v57 = 0;
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v21 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v21 + 96))
      && (unsigned __int8)(*(_BYTE *)(v21 + 100) - 1) > 2u
      && (*(_DWORD *)(v21 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v21 + 120) & 0x100LL) == *(_QWORD *)(v21 + 120)
      || *(_WORD *)(PopDiagHandle + 102)
      && (v22 = *(_QWORD *)(PopDiagHandle + 40), *(_DWORD *)(v22 + 96))
      && (unsigned __int8)(*(_BYTE *)(v22 + 100) - 1) > 2u
      && (*(_DWORD *)(v22 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v22 + 120) & 0x100LL) == *(_QWORD *)(v22 + 120) )
    {
      UserData.Ptr = (ULONGLONG)&v60;
      v57 = 1;
      v62 = &v58;
      *(_QWORD *)&UserData.Size = 8LL;
      v64 = &v57;
      v63 = 4LL;
      v65 = 4LL;
      EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_CONDITION, 0LL, 1u, 0LL, 0LL, 3u, &UserData);
    }
  }
  if ( *(_QWORD *)(v15 + 112) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v15 + 192), (unsigned int)v16);
  }
  PopPepProcessEvent(*(_QWORD *)(v15 + 56), *(_QWORD *)(v15 + 56) + 208 * v16 + 192, 2u, 3u, (__int64)ActivityId, 0LL);
  PopFxCompleteComponentActivation(v15, v17, 1);
}
