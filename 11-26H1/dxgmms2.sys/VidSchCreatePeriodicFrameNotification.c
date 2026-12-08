/*
 * XREFs of VidSchCreatePeriodicFrameNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchCalculatePeriodicMonitoredFenceTimerDueTime@@YA_J_J00H@Z
 *     ?VidSchiGetCurrentVSyncPeriod100ns@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqxxqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchControlVSyncAdapter
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchIsVSyncAvailable
 */

__int64 __fastcall VidSchCreatePeriodicFrameNotification(
        struct _VIDSCH_GLOBAL *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v7; // rbx
  __int64 v9; // r15
  _QWORD *Pool2; // rdi
  int v12; // ebx
  unsigned __int64 CurrentVSyncPeriod100ns; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 i; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rsi
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rbx
  _EX_TIMER *Timer; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  LONGLONG v33; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-19h] BYREF
  __int128 v36; // [rsp+70h] [rbp-1h] BYREF
  __int128 v37; // [rsp+80h] [rbp+Fh]
  __int64 v38; // [rsp+90h] [rbp+1Fh]
  __int64 v39; // [rsp+C8h] [rbp+57h]

  v7 = a4;
  v38 = 0LL;
  v9 = *((_QWORD *)a1 + a4 + 431);
  v36 = 0LL;
  v37 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( VidSchIsVSyncAvailable((__int64)a1, a4) && (int)VidSchControlVSyncAdapter(a1, 3u, 1, a4) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'baiV');
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_14008CA2C);
      WdLogSingleEntry1(6LL, 14582LL);
      WdLogGlobalForLineNumber = 14582;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"ExAllocatePool for VIDSCH_PERIODIC_FRAME_NOTIFICATION_STORAGE failed, returning STATUS_NO_MEMORY.",
        14582LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v12 = -1073741801;
      VidSchControlVSyncAdapter(a1, 3u, 0, a4);
LABEL_36:
      *a6 = 0LL;
      return (unsigned int)v12;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 252, &LockHandle);
    *((_BYTE *)Pool2 + 25) = *(_BYTE *)(v9 + 83088) + 1;
    CurrentVSyncPeriod100ns = VidSchiGetCurrentVSyncPeriod100ns(a1, a4);
    v14 = *(_QWORD **)(v9 + 78960);
    v39 = CurrentVSyncPeriod100ns;
    if ( v14 )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !v14[i] )
        {
          *((_BYTE *)Pool2 + 24) = i;
          goto LABEL_14;
        }
      }
      _InterlockedIncrement(&dword_14008CA2C);
      WdLogSingleEntry1(6LL, 14625LL);
      WdLogGlobalForLineNumber = 14625;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Cap for ppPeriodicFrameNotificationStorageArray reached, returning STATUS_NO_MEMORY.",
        14625LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_35;
    }
    v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'baiV');
    *(_QWORD *)(v9 + 78960) = v15;
    v14 = v15;
    if ( !v15 )
    {
      _InterlockedIncrement(&dword_14008CA2C);
      WdLogSingleEntry1(6LL, 14601LL);
      WdLogGlobalForLineNumber = 14601;
      DxgkLogInternalTriageEvent(
        v16,
        262145LL,
        v17,
        (__int64)L"ExAllocatePool for ppPeriodicFrameNotificationStorageArray failed, returning STATUS_NO_MEMORY.",
        14601LL,
        0LL,
        0LL,
        0LL);
LABEL_35:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = -1073741801;
      VidSchControlVSyncAdapter(a1, 3u, 0, a4);
      ExFreePoolWithTag(Pool2, 'baiV');
      goto LABEL_36;
    }
    *((_BYTE *)Pool2 + 24) = 0;
LABEL_14:
    v14[(unsigned __int8)*((_DWORD *)Pool2 + 6)] = Pool2;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    v19 = *((_QWORD *)a1 + 2);
    *((_DWORD *)Pool2 + 2) = a4;
    *Pool2 = a2;
    v20 = *(_QWORD *)(a5 + 16);
    Pool2[2] = v20;
    Pool2[7] = v19;
    if ( *((_DWORD *)a1 + 64) == 1 )
    {
      v12 = -1073741822;
LABEL_24:
      v26 = *((_DWORD *)a1 + 64);
      if ( v26 == 2 )
      {
        WdLogSingleEntry1(3LL, v12);
        WdLogGlobalForLineNumber = 14665;
        v12 = -1073741822;
LABEL_22:
        VidSchDestroyPeriodicFrameNotification(
          *(_DWORD **)(*(_QWORD *)(v9 + 78960) + 8LL * (unsigned __int8)*((_DWORD *)Pool2 + 6)),
          (unsigned __int8)*((_DWORD *)Pool2 + 6),
          v24);
        goto LABEL_36;
      }
      if ( v26 != 1 )
      {
        WdLogSingleEntry1(3LL, v12);
        WdLogGlobalForLineNumber = 14672;
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventPerformanceWarning, v28, 25);
        }
      }
      v25 = v39;
      v29 = VidSchCalculatePeriodicMonitoredFenceTimerDueTime(*(_QWORD *)(v9 + 44368), v39, Pool2[2], -1);
      Timer = ExAllocateTimer((PEXT_CALLBACK)VidSchPeriodicMonitoredFenceTimerCallback, Pool2, 4u);
      Pool2[5] = Timer;
      if ( !Timer )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14687;
        DxgkLogInternalTriageEvent(
          v31,
          0x40000LL,
          v32,
          (__int64)L"ExAllocateTimer for VIDSCH_PERIODIC_FRAME_NOTIFICATION_STORAGE failed, returning STATUS_NO_MEMORY.",
          14687LL,
          0LL,
          0LL,
          0LL);
        v12 = -1073741801;
        goto LABEL_22;
      }
      v33 = 0LL;
      if ( v29 <= 0 )
      {
        v33 = v29;
      }
      ExSetTimer(Timer, v33, 0LL, 0LL);
      v12 = 0;
LABEL_19:
      *a6 = Pool2;
      if ( (byte_14008C2C1 & 4) != 0 )
      {
        McTemplateK0pqxxqpp_EtwWriteTransfer(
          v23,
          &EventCreatePeriodicFrameNotification,
          v24,
          *Pool2,
          *((_DWORD *)Pool2 + 2),
          Pool2[2],
          v25,
          *((_DWORD *)Pool2 + 6),
          Pool2[4],
          Pool2[5],
          LockHandle.LockQueue.Next,
          LockHandle.LockQueue.Lock,
          *(_QWORD *)&LockHandle.OldIrql);
      }
      if ( v12 >= 0 )
      {
        return (unsigned int)v12;
      }
      goto LABEL_22;
    }
    v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 3232) + 128LL) + 4024 * v7 + 1072);
    DWORD2(v37) = *((_DWORD *)Pool2 + 6);
    *(_QWORD *)&v37 = v20;
    DWORD2(v36) = v21;
    v22 = ((__int64 (__fastcall *)(_QWORD, __int128 *))DxgCoreInterface[74])(*(_QWORD *)(v19 + 3232), &v36);
    v12 = v22;
    if ( v22 < 0 )
    {
      if ( (unsigned int)(v22 + 0x3FFFFFFF) <= 1 )
      {
        goto LABEL_24;
      }
    }
    else
    {
      v23 = v38;
      Pool2[4] = v38;
    }
    v25 = v39;
    goto LABEL_19;
  }
  return 3223191558LL;
}
