/*
 * XREFs of PiUEventNotifyUserMode
 * Callers:
 *     PnpDeviceEventWorker
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpProcessCustomDeviceEvent
 *     PnpProcessTargetDeviceEvent
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     Feature_KernelPnP_CheckDeviceInstancePath__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeEvent
 *     KeInitializeGuardedMutex
 *     KeReleaseGuardedMutex
 *     KeWaitForMultipleObjects
 *     McTemplateK0jqzjzx_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     PiUEventCacheObjectProperties
 *     PiUEventDereferenceEventEntry
 *     PiUEventDeviceNeedsInstall
 *     PiUEventFreeEventEntry
 *     PiUEventGatherEventData
 *     PiUEventReferenceEventEntry
 *     PiUEventShouldQueueEvent
 *     PnpWatchdogTimerPause
 *     PnpWatchdogTimerStart
 *     PpDevCfgRequestDeviceInstall
 *     RtlStringCchCopyNW
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PiUEventNotifyUserMode(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // r12
  size_t v4; // rbx
  __int64 v5; // rax
  char v6; // r15
  __int64 v7; // rax
  char v8; // r13
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *Pool2; // rsi
  _FAST_MUTEX *v15; // rax
  _DWORD *v16; // rax
  __int64 v17; // rcx
  char v18; // al
  _QWORD *v19; // rax
  bool v20; // bl
  __int64 v21; // rcx
  char v22; // r12
  char v23; // bl
  _WORK_QUEUE_ITEM *v25; // rax
  _QWORD *v26; // rdx
  PVOID *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  const wchar_t *v30; // rbx
  __int64 v31; // rcx
  const wchar_t *v32; // r8
  wchar_t *v33; // rcx
  __int64 v34; // rbx
  _KEVENT *v35; // rax
  NTSTATUS v36; // edi
  unsigned __int64 v37; // rbx
  __int64 v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int Buffer; // [rsp+50h] [rbp-19h] BYREF
  const wchar_t *v44; // [rsp+58h] [rbp-11h] BYREF
  __int64 v45; // [rsp+60h] [rbp-9h] BYREF
  const WCHAR *v46; // [rsp+68h] [rbp-1h] BYREF
  STRSAFE_PCNZWCH pszSrc[2]; // [rsp+70h] [rbp+7h] BYREF
  LARGE_INTEGER Timeout; // [rsp+80h] [rbp+17h] BYREF
  char v49; // [rsp+D8h] [rbp+6Fh] BYREF
  char v50; // [rsp+E0h] [rbp+77h]
  char v51; // [rsp+E8h] [rbp+7Fh]

  Buffer = 0;
  Timeout.QuadPart = 0LL;
  v49 = 0;
  v46 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  if ( PnpShutdownEvent.Header.SignalState )
  {
    return (unsigned int)-1073741431;
  }
  v2 = 0;
  if ( *(_DWORD *)(a1 + 136) == 4 )
  {
    v30 = (const wchar_t *)(a1 + 168);
    if ( (int)PiUEventDeviceNeedsInstall(a1 + 168, &v49) >= 0
      && v49
      && (int)PpDevCfgRequestDeviceInstall() >= 0
      && (byte_140EF466A & 0x10) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(v28, (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceInstall_Requested, v29, v30);
    }
  }
  if ( PiUEventShouldQueueEvent(a1) )
  {
    v3 = (_QWORD *)(a1 + 120);
    pszSrc[0] = 0LL;
    v4 = 0LL;
    v5 = *(_QWORD *)(a1 + 120) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
    if ( !v5 )
    {
      v5 = *(_QWORD *)(a1 + 128) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
    }
    v6 = 1;
    if ( !v5 )
    {
      goto LABEL_30;
    }
    v7 = *v3 - *(_QWORD *)&GUID_DEVICE_KERNEL_INITIATED_EJECT.Data1;
    if ( *v3 == *(_QWORD *)&GUID_DEVICE_KERNEL_INITIATED_EJECT.Data1 )
    {
      v7 = *(_QWORD *)(a1 + 128) - *(_QWORD *)GUID_DEVICE_KERNEL_INITIATED_EJECT.Data4;
    }
    v8 = 0;
    if ( !v7 )
    {
LABEL_30:
      v8 = 1;
    }
    v9 = Feature_KernelPnP_CheckDeviceInstancePath__private_IsEnabledDeviceUsageNoInline();
    v10 = *(_QWORD *)(a1 + 160);
    if ( v10 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v10 + 312) + 40LL);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 48);
        if ( !v9 )
        {
          pszSrc[0] = *(STRSAFE_PCNZWCH *)(v11 + 48);
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( *(_WORD *)(v12 + 2 * v13) );
LABEL_15:
          v4 = v13 + 1;
          goto LABEL_16;
        }
        if ( v12 )
        {
          pszSrc[0] = *(STRSAFE_PCNZWCH *)(v11 + 48);
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( *(_WORD *)(v12 + 2 * v13) );
          goto LABEL_15;
        }
      }
    }
LABEL_16:
    Buffer = *(_DWORD *)(a1 + 156) + 80 + 2 * v4;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Buffer, 'YpnP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v15 = (_FAST_MUTEX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'YpnP');
    Pool2[2] = v15;
    if ( !v15 )
    {
      v2 = -1073741670;
      goto LABEL_85;
    }
    v50 = 0;
    v51 = 0;
    KeInitializeGuardedMutex(v15);
    *((_DWORD *)Pool2 + 14) = 1;
    *((_BYTE *)Pool2 + 77) = v8;
    v16 = *(_DWORD **)(a1 + 48);
    if ( v8 )
    {
      Pool2[4] = v16;
      v17 = *(_QWORD *)(a1 + 56);
      Pool2[5] = v17;
      **(_WORD **)(v17 + 8) = 0;
      *(_WORD *)Pool2[5] = 0;
      *(_DWORD *)Pool2[4] = 0;
    }
    else
    {
      if ( v16 )
      {
        *v16 = 0;
      }
      v21 = *(_QWORD *)(a1 + 56);
      if ( v21 )
      {
        **(_WORD **)(v21 + 8) = 0;
        **(_WORD **)(a1 + 56) = 0;
      }
    }
    if ( *(_QWORD *)(a1 + 24) || (v49 = 0, v18 = 0, v8) )
    {
      v31 = *(_QWORD *)(a1 + 104);
      v49 = 1;
      if ( v31 )
      {
        PnpWatchdogTimerPause(*(_QWORD *)(v31 + 8));
        v51 = 1;
      }
      v35 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'YpnP');
      Pool2[3] = v35;
      if ( !v35 )
      {
        v22 = v49;
        v6 = 0;
        v2 = -1073741670;
        goto LABEL_84;
      }
      KeInitializeEvent(v35, NotificationEvent, 0);
      PiUEventReferenceEventEntry((__int64)Pool2);
      v18 = 1;
    }
    *((_BYTE *)Pool2 + 76) = v18;
    *((_DWORD *)Pool2 + 18) = *(_DWORD *)(a1 + 156) + 8;
    memmove(Pool2 + 10, (const void *)(a1 + 120), *(unsigned int *)(a1 + 156));
    if ( v4 )
    {
      v32 = pszSrc[0];
      v33 = (wchar_t *)((char *)Pool2 + *(unsigned int *)(a1 + 156) + 80);
      Pool2[8] = v33;
      RtlStringCchCopyNW(v33, v4, v32, v4);
    }
    PiUEventCacheObjectProperties((__int64)Pool2);
    ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
    v19 = (_QWORD *)qword_140F859E8;
    v20 = PiUEventUsermodeEventQueue == &PiUEventUsermodeEventQueue;
    if ( *(PVOID **)qword_140F859E8 != &PiUEventUsermodeEventQueue )
    {
LABEL_25:
      __fastfail(3u);
    }
    *Pool2 = &PiUEventUsermodeEventQueue;
    Pool2[1] = v19;
    *v19 = Pool2;
    qword_140F859E8 = (__int64)Pool2;
    KeReleaseGuardedMutex(&PiUEventUsermodeEventQueueLock);
    if ( v20 )
    {
      v25 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'YpnP');
      if ( !v25 )
      {
        v22 = v49;
        v2 = -1073741670;
        v23 = v50;
        goto LABEL_33;
      }
      v25->Parameter = v25;
      v25->WorkerRoutine = (void (__fastcall *)(void *))PiUEventProcessEventWorker;
      v25->List.Flink = 0LL;
      ExQueueWorkItem(v25, NormalWorkQueue);
    }
    v22 = v49;
    v23 = 1;
    if ( !v49 )
    {
LABEL_33:
      if ( v51 )
      {
        PnpWatchdogTimerStart(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL));
      }
      if ( v23 )
      {
        return v2;
      }
      if ( v6 )
      {
        ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
        v26 = (_QWORD *)*Pool2;
        if ( *(_QWORD **)(*Pool2 + 8LL) != Pool2 )
        {
          goto LABEL_25;
        }
        v27 = (PVOID *)Pool2[1];
        if ( *v27 != Pool2 )
        {
          goto LABEL_25;
        }
        *v27 = v26;
        v26[1] = v27;
        KeReleaseGuardedMutex(&PiUEventUsermodeEventQueueLock);
      }
      if ( v22 && Pool2[3] )
      {
        PiUEventDereferenceEventEntry(Pool2);
      }
LABEL_85:
      PiUEventFreeEventEntry(Pool2);
      return v2;
    }
    v34 = 0LL;
    if ( (byte_140EF466C & 2) != 0 )
    {
      v34 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    pszSrc[0] = (STRSAFE_PCNZWCH)&PnpShutdownEvent;
    pszSrc[1] = *((STRSAFE_PCNZWCH *)Pool2 + 3);
    Timeout.QuadPart = -10000 * (unsigned __int16)PiUEventSyncTimeoutMs;
    v36 = KeWaitForMultipleObjects(2u, (PVOID *)pszSrc, WaitAny, Executive, 0, 1u, &Timeout, 0LL);
    Buffer = 0;
    ZwUpdateWnfStateData(&WNF_PNPB_AWAITING_RESPONSE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    if ( v36 )
    {
      if ( v36 == STATUS_WAIT_1 )
      {
        if ( v8 && **(_DWORD **)(a1 + 48) )
        {
          v2 = -1073741536;
        }
        else
        {
          v2 = 0;
        }
        if ( (byte_140EF466C & 2) != 0 )
        {
          v37 = (__int64)((unsigned __int128)((*(_QWORD *)&SharedUserData.SystemTime.LowPart - v34)
                                            * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
          v38 = (v37 >> 63) + v37;
          if ( v38 > (unsigned __int16)PiUEventSyncLongRunningMs )
          {
            PiUEventGatherEventData((__int64)Pool2, &v46, &v45, &v44);
            if ( (byte_140EF466C & 2) != 0 )
            {
              McTemplateK0jqzjzx_EtwWriteTransfer(
                v39,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_SynchronousEventLongRunning,
                v40,
                (__int64)(Pool2 + 10),
                *((_DWORD *)Pool2 + 24),
                v46,
                v45,
                v44,
                v38);
            }
          }
        }
      }
      else if ( v36 == STATUS_TIMEOUT )
      {
        if ( (byte_140EF466C & 2) != 0 )
        {
          PiUEventGatherEventData((__int64)Pool2, &v46, &v45, &v44);
          McTemplateK0jqzjzx_EtwWriteTransfer(
            v41,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_SynchronousEventTimeout,
            v42,
            (__int64)(Pool2 + 10),
            *((_DWORD *)Pool2 + 24),
            v46,
            v45,
            v44,
            PiUEventSyncTimeoutMs);
        }
        v2 = 0;
      }
      else
      {
        v2 = -1073741823;
      }
    }
    else
    {
      v2 = -1073741431;
    }
    ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
    Pool2[4] = 0LL;
    Pool2[5] = 0LL;
    KeReleaseGuardedMutex(&PiUEventUsermodeEventQueueLock);
    PiUEventDereferenceEventEntry(Pool2);
LABEL_84:
    v23 = v6;
    goto LABEL_33;
  }
  return v2;
}
