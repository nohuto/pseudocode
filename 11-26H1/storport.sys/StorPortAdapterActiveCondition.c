/*
 * XREFs of StorPortAdapterActiveCondition
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DlrmFetchOrAllocateWorkItem
 *     DlrmQueueWorkItemAndSignalEvent
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaCallMiniportUnitControl
 *     RaidAdapterRestartGateway
 *     RaidIsUnitControlSupported
 *     RaidNormalizeDeviceQueue
 *     RaMiniportIsFeatureSupported
 *     StorAcquireLockForAllGateways
 *     StorNextIoGatewayItem
 *     StorReleaseLockForAllGateways
 *     StorSubmitIoGatewayItem
 */

void __fastcall StorPortAdapterActiveCondition(__int64 a1, int a2, __int64 a3)
{
  int v3; // r12d
  __int64 v4; // rbx
  _DWORD *v5; // rsi
  char v6; // al
  char v7; // al
  bool v8; // si
  KSPIN_LOCK *v9; // rcx
  signed __int32 v10; // edi
  KSPIN_LOCK v11; // r9
  KIRQL v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rdi
  KSPIN_LOCK v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  void (__fastcall *v18)(__int64, __int64, _KLOCK_QUEUE_HANDLE *); // rax
  __int64 *v19; // rdi
  KIRQL v20; // r14
  int v21; // r15d
  __int64 v22; // rax
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rdi
  _LIST_ENTRY *WorkItem; // rax
  __int64 v27; // rcx
  char v28; // dl
  __int64 *v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  KIRQL v48; // r12
  __int64 v49; // rdx
  __int64 v50; // rax
  __int16 v51; // cx
  _DWORD *v52; // rcx
  __int64 v53; // rcx
  KIRQL v54; // al
  __int64 v55; // rdx
  int v56; // ecx
  __int64 v57; // [rsp+28h] [rbp-79h]
  __int64 v58; // [rsp+30h] [rbp-71h]
  KIRQL v59; // [rsp+38h] [rbp-69h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-61h] BYREF
  int v62; // [rsp+58h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE v63; // [rsp+60h] [rbp-41h] BYREF
  __int64 v64; // [rsp+78h] [rbp-29h]
  _OWORD v65[2]; // [rsp+80h] [rbp-21h] BYREF
  __int128 v66; // [rsp+A0h] [rbp-1h]
  __int64 v67; // [rsp+B0h] [rbp+Fh]
  KSPIN_LOCK retaddr; // [rsp+100h] [rbp+5Fh]

  v3 = a2;
  v4 = a1;
  v64 = a1;
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(
      a1,
      &EventAdapterActiveConditionStart,
      a3,
      **(_QWORD **)(a1 + 5024),
      *(_DWORD *)(a1 + 56),
      a2);
  }
  v5 = (_DWORD *)(v4 + 664);
  _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)(v4 + 5024) + 20LL), 0);
  if ( (*(_DWORD *)(v4 + 624) & 0x20) != 0 )
  {
    goto LABEL_3;
  }
  *(_QWORD *)(v4 + 668) = 0LL;
  *(_QWORD *)(v4 + 676) = 0LL;
  *(_QWORD *)(v4 + 684) = 0LL;
  *(_QWORD *)(v4 + 692) = 0LL;
  *v5 = 19;
  if ( RaMiniportIsFeatureSupported(v4 + 376, 2) )
  {
    *v5 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v30, 3) )
  {
    *v5 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v32, 5) )
  {
    *v5 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v33, 6) )
  {
    *v5 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v34, 7) )
  {
    *v5 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v35, 8) )
  {
    *v5 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v36, 9) )
  {
    *v5 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v37, 10) )
  {
    *v5 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v38, 12) )
  {
    *v5 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v39, 0LL, v4 + 664) >= 0 )
  {
    *(_DWORD *)(v4 + 624) |= 0x20u;
LABEL_3:
    v6 = *(_BYTE *)(v4 + 676);
    goto LABEL_4;
  }
  v6 = 0;
LABEL_4:
  if ( !v6 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(v4 + 624) & 0x20) != 0 )
  {
    goto LABEL_22;
  }
  *(_QWORD *)(v4 + 668) = 0LL;
  *(_QWORD *)(v4 + 676) = 0LL;
  *(_QWORD *)(v4 + 684) = 0LL;
  *(_QWORD *)(v4 + 692) = 0LL;
  *v5 = 19;
  if ( RaMiniportIsFeatureSupported(v4 + 376, 2) )
  {
    *v5 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v31, 3) )
  {
    *v5 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v40, 5) )
  {
    *v5 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v41, 6) )
  {
    *v5 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v42, 7) )
  {
    *v5 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v43, 8) )
  {
    *v5 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v44, 9) )
  {
    *v5 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v45, 10) )
  {
    *v5 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v46, 12) )
  {
    *v5 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v47, 0LL, v4 + 664) >= 0 )
  {
    *(_DWORD *)(v4 + 624) |= 0x20u;
LABEL_22:
    if ( *(_BYTE *)(v4 + 676) )
    {
      v17 = *(_QWORD *)(v4 + 608);
      *(_WORD *)(&LockHandle.OldIrql + 5) = 0;
      *(&LockHandle.OldIrql + 7) = 0;
      LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *volatile)0x1800000001LL;
      LockHandle.LockQueue.Lock = 0LL;
      *(_DWORD *)&LockHandle.OldIrql = v3;
      *(&LockHandle.OldIrql + 4) = 1;
      v18 = *(void (__fastcall **)(__int64, __int64, _KLOCK_QUEUE_HANDLE *))(v17 + 120);
      if ( v18 )
      {
        v18(*(_QWORD *)(v4 + 616) + 16LL, 8LL, &LockHandle);
      }
    }
  }
LABEL_5:
  if ( *(char *)(v4 + 104) >= 0 )
  {
    v25 = *(_QWORD *)(v4 + 6288);
    if ( v25 )
    {
      if ( (*(_DWORD *)(v25 + 12) & 1) != 0 )
      {
        WorkItem = (_LIST_ENTRY *)DlrmFetchOrAllocateWorkItem(*(_QWORD *)(v4 + 6288));
        if ( WorkItem )
        {
          LODWORD(WorkItem[1].Flink) = 9;
          DlrmQueueWorkItemAndSignalEvent(v25, WorkItem);
        }
      }
    }
  }
  v7 = 0;
  v8 = *(_DWORD *)(v4 + 1032) > 1u;
  v9 = *(KSPIN_LOCK **)(v4 + 1024);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v63, 0, sizeof(v63));
  if ( v9 )
  {
    if ( !v8 )
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      v10 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 1052));
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_10;
    }
    v7 = StorAcquireLockForAllGateways(v4);
  }
  v10 = _InterlockedDecrement((volatile signed __int32 *)(v4 + 1052));
  if ( v7 )
  {
    if ( !v8 )
    {
      goto LABEL_9;
    }
    StorReleaseLockForAllGateways(v4);
  }
LABEL_10:
  if ( (*(_BYTE *)(v4 + 112) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 136), &v63);
    v29 = *(__int64 **)(v4 + 144);
    if ( v29 != (__int64 *)(v4 + 144) )
    {
      do
      {
        memset(v65, 0, sizeof(v65));
        v67 = 0LL;
        v66 = 0LL;
        if ( *(v29 - 4) && RaidIsUnitControlSupported((__int64)(v29 - 8), 31) )
        {
          v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(v29 - 4) + 24));
          --*(_DWORD *)(*(v29 - 4) + 84);
          v49 = *(v29 - 4);
          if ( (*(_DWORD *)(v49 + 80) & 0x1E0) == 0 && *(int *)(v49 + 84) <= 0 )
          {
            *(_QWORD *)&v65[0] = 0x3800000038LL;
            DWORD2(v65[0]) = 3;
            if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
            {
              v50 = *(v29 - 5);
              WORD4(v66) = 1;
              HIDWORD(v66) = 4;
              v51 = *(_WORD *)(v50 + 56);
              LOWORD(v67) = *((_WORD *)v29 + 20);
              BYTE2(v67) = *((_BYTE *)v29 + 42);
              WORD5(v66) = v51;
            }
            v52 = (_DWORD *)*(v29 - 5);
            if ( *v52 == 1094997074 )
            {
              v53 = (__int64)(v52 + 94);
            }
            else if ( *v52 == 1314275652 )
            {
              v53 = (__int64)(v52 + 42);
            }
            else
            {
              v53 = 0LL;
            }
            RaCallMiniportUnitControl(v53, 31LL, (__int64)v65);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(*(v29 - 4) + 24), v48);
        }
        v29 = (__int64 *)*v29;
      }
      while ( v29 != (__int64 *)(v4 + 144) );
      v4 = v64;
      v3 = a2;
    }
    KeReleaseInStackQueuedSpinLock(&v63);
  }
  if ( (qword_140177448 & 0x200) != 0 )
  {
    v11 = *(unsigned int *)(v4 + 56);
    if ( *(_DWORD *)v4 != 1314275652 )
    {
      v9 = (KSPIN_LOCK *)*(unsigned int *)(v4 + 4996);
      if ( (_DWORD)v9 )
      {
        a3 = *(_QWORD *)(v4 + 5000);
        if ( a3 )
        {
          v9 = (KSPIN_LOCK *)(a3
                            + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(v4 + 4992)) % (unsigned int)v9));
          *(_DWORD *)v9 = 7;
          v9[5] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          v9[2] = v10;
          v9[1] = retaddr;
          v9[3] = v4;
          v9[4] = v11;
        }
      }
    }
  }
  if ( !v10 )
  {
    v59 = KfRaiseIrql(2u);
    v12 = v59;
    v13 = 0;
    memset(&v63, 0, sizeof(v63));
    if ( *(_DWORD *)(v4 + 1032) )
    {
      do
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        v14 = *(_QWORD *)(v4 + 1024) + 320LL * v13;
        v62 = 0;
        while ( 1 )
        {
          v15 = StorNextIoGatewayItem(v14, &LockHandle);
          if ( !v15 )
          {
            break;
          }
          v16 = *(_QWORD *)(*(_QWORD *)(v15 - 120 + 184) + 32LL);
          (*(void (__fastcall **)(_QWORD, KSPIN_LOCK, _KLOCK_QUEUE_HANDLE *, _QWORD))(v16 + 712))(
            *(_QWORD *)(v16 + 704),
            v15 - 120,
            &LockHandle,
            0LL);
        }
        ++v13;
      }
      while ( v13 < *(_DWORD *)(v4 + 1032) );
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 136), &v63);
    v19 = *(__int64 **)(v4 + 144);
    if ( v19 != (__int64 *)(v4 + 144) )
    {
      while ( 1 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        v20 = 0;
        v62 = 0;
        if ( KeGetCurrentIrql() == 2 )
        {
          v21 = 1;
        }
        else
        {
          v21 = 0;
          v20 = KfRaiseIrql(2u);
        }
        v22 = RaidNormalizeDeviceQueue((__int64)(v19 + 82));
        v23 = v22;
        if ( !v22 )
        {
          goto LABEL_30;
        }
        if ( StorSubmitIoGatewayItem(v19[83], v22, &LockHandle) )
        {
          v27 = v19[83];
          v28 = *(_BYTE *)(*(_QWORD *)(v27 + 48) + 112LL);
          if ( FeatureFixKcsanRacyAccessV2 )
          {
            if ( (v28 & 4) == 0
              || *(_DWORD *)(v27 + 40) != 1699901262
              || !*(_DWORD *)(v27 + 24)
              || *(_DWORD *)(v27 + 192) )
            {
              goto LABEL_30;
            }
          }
          else if ( (v28 & 4) == 0
                 || *(_DWORD *)(v27 + 40) != 1699901262
                 || !*(_DWORD *)(v27 + 24)
                 || *(_DWORD *)(v27 + 192) )
          {
            goto LABEL_30;
          }
          *(_DWORD *)(v27 + 40) = 0;
          RaidAdapterRestartGateway(v27);
        }
        else
        {
          ((void (__fastcall *)(__int64, __int64, _KLOCK_QUEUE_HANDLE *, __int64))v19[81])(
            v19[80],
            v23 - 120,
            &LockHandle,
            1LL);
        }
LABEL_30:
        if ( !v21 )
        {
          KeLowerIrql(v20);
        }
        if ( !*((_BYTE *)v19 + 695) )
        {
          v24 = *(v19 - 4);
          if ( v24 )
          {
            v54 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 24));
            v55 = *(v19 - 4);
            v56 = *(_DWORD *)(v55 + 80);
            if ( (v56 & 8) != 0 )
            {
              *(_DWORD *)(v55 + 80) = v56 & 0xFFFFFFF7;
              *(_DWORD *)(*(v19 - 4) + 80) |= 0x10u;
              KeReleaseSpinLock((PKSPIN_LOCK)(*(v19 - 4) + 24), v54);
              *(_QWORD *)(*(v19 - 4) + 72) = 0LL;
              IoQueueWorkItem(
                *(PIO_WORKITEM *)(*(v19 - 4) + 64),
                (PIO_WORKITEM_ROUTINE)RaAcquirePowerRefWorkRoutine,
                CriticalWorkQueue,
                (PVOID)(*(v19 - 4) + 64));
            }
            else
            {
              KeReleaseSpinLock((PKSPIN_LOCK)(v55 + 24), v54);
            }
          }
        }
        v19 = (__int64 *)*v19;
        if ( v19 == (__int64 *)(v4 + 144) )
        {
          v12 = v59;
          break;
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&v63);
    KeLowerIrql(v12);
    v3 = a2;
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      LODWORD(v58) = v3;
      LODWORD(v57) = *(_DWORD *)(v4 + 56);
      McTemplateK0pqq_EtwWriteTransfer(
        (__int64)v9,
        &EventAdapterActiveConditionStop,
        a3,
        **(_QWORD **)(v4 + 5024),
        v57,
        v58);
    }
  }
}
