/*
 * XREFs of PnpDeviceEventWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IoSetActivityIdThread
 *     KeReleaseGuardedMutex
 *     KeReleaseMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PiUEventNotifyUserMode
 *     PnpActivatePdcForDeviceEvent
 *     PnpAllocateAndEnableEventWatchdog
 *     PnpCompleteDeviceEvent
 *     PnpDisableAndFreeEventWatchdog
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpProcessCustomDeviceEvent
 *     PnpProcessDeferredRegistrations
 *     PnpProcessTargetDeviceEvent
 *     RtlInitUnicodeString
 */

void __fastcall PnpDeviceEventWorker(PVOID P)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  char v6; // si
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edi
  _QWORD *v10; // rbx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  PVOID v16; // rcx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  PVOID Pa; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-18h] BYREF

  Pa = 0LL;
  ActivityId = 0LL;
  DestinationString = 0LL;
  *(_QWORD *)&PnpDeviceEventThread = KeGetCurrentThread();
  if ( KeWaitForSingleObject((PVOID)(PnpDeviceEventList + 8), Executive, 0, 0, 0LL) < 0 )
  {
    ExAcquireFastMutex(&PnpNotificationInProgressLock);
    KeSetEvent(&PnpEventQueueEmpty, 0, 0);
    BYTE3(NlsMbOemCodePageTag) = 0;
    KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
    *(_QWORD *)&PnpDeviceEventThread = 0LL;
    return;
  }
  while ( 1 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
    v2 = PnpDeviceEventList;
    v3 = (_QWORD *)(PnpDeviceEventList + 120);
    v4 = *(_QWORD **)(PnpDeviceEventList + 120);
    if ( v4 == (_QWORD *)(PnpDeviceEventList + 120) )
    {
      break;
    }
    if ( (_QWORD *)v4[1] != v3 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v6 = 0;
    *(_QWORD *)(v5 + 8) = v3;
    v4[1] = v4;
    *v4 = v4;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 64));
    Pa = v4;
    v7 = *(_QWORD *)&NullGuid.Data1 - v4[11];
    if ( *(_QWORD *)&NullGuid.Data1 == v4[11] )
    {
      v7 = *(_QWORD *)NullGuid.Data4 - v4[12];
    }
    if ( v7 )
    {
      ActivityId = *(GUID *)(v4 + 11);
      IoSetActivityIdThread(&ActivityId);
      v4 = Pa;
      v6 = 1;
    }
    v8 = v4[20];
    v9 = 0;
    if ( v8 && !*(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL) )
    {
      v9 = -1073741810;
    }
    if ( PnpShutdownEvent.Header.SignalState
      && !_InterlockedCompareExchange64((volatile signed __int64 *)&PnpDeviceActionThread, 0LL, 0LL) )
    {
      v9 = -1073741431;
      goto LABEL_26;
    }
    if ( v9 >= 0 )
    {
      v10 = Pa;
      v10[13] = PnpAllocateAndEnableEventWatchdog((__int64)Pa);
      PnpActivatePdcForDeviceEvent((__int64)Pa);
      v11 = *((_DWORD *)Pa + 34);
      if ( v11 > 6 )
      {
        v17 = v11 - 7;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 && (unsigned int)(v19 - 1) > 1 )
            {
              goto LABEL_39;
            }
            v15 = PiUEventNotifyUserMode((__int64)Pa);
LABEL_24:
            v9 = v15;
          }
        }
      }
      else
      {
        if ( v11 == 6 )
        {
          goto LABEL_25;
        }
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( !v13 )
            {
              RtlInitUnicodeString(&DestinationString, (PCWSTR)Pa + 92);
              PnpNotifyDeviceClassChange((__int128 *)((char *)Pa + 120), (_DWORD *)Pa + 42, &DestinationString.Length);
              v16 = Pa;
LABEL_33:
              PiUEventNotifyUserMode((__int64)v16);
              v9 = 0;
LABEL_26:
              PnpDisableAndFreeEventWatchdog((__int64)Pa);
              PnpCompleteDeviceEvent(Pa, v9);
              goto LABEL_27;
            }
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 != 1 )
              {
LABEL_39:
                v9 = -1073741823;
                goto LABEL_26;
              }
              v16 = Pa;
              goto LABEL_33;
            }
            v15 = PnpProcessCustomDeviceEvent((__int64 *)&Pa);
          }
          else
          {
            v15 = PnpProcessTargetDeviceEvent((const void **)&Pa);
          }
          goto LABEL_24;
        }
        v9 = PiUEventNotifyUserMode((__int64)Pa);
        if ( v9 >= 0 )
        {
          PnpNotifyHwProfileChange((GUID *)((char *)Pa + 120), *((_DWORD **)Pa + 6), *((UNICODE_STRING **)Pa + 7));
        }
      }
    }
LABEL_25:
    if ( v9 != 259 )
    {
      goto LABEL_26;
    }
LABEL_27:
    PnpProcessDeferredRegistrations();
    if ( v6 )
    {
      IoSetActivityIdThread(0LL);
    }
  }
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  KeSetEvent(&PnpEventQueueEmpty, 0, 0);
  BYTE3(NlsMbOemCodePageTag) = 0;
  PnpProcessDeferredRegistrations();
  KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  if ( P )
  {
    ExFreePoolWithTag(P, 'LpnP');
  }
  *(_QWORD *)&PnpDeviceEventThread = 0LL;
  KeReleaseMutex((PRKMUTEX)(PnpDeviceEventList + 8), 0);
}
