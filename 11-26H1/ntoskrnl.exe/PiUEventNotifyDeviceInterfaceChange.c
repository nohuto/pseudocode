/*
 * XREFs of PiUEventNotifyDeviceInterfaceChange
 * Callers:
 *     PiUEventProcessEventWorker
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PiUEventApplyAdditionalFilters
 *     PiUEventHashGuidIntoBucket
 *     PiUEventNotifyClient
 */

__int64 __fastcall PiUEventNotifyDeviceInterfaceChange(__int64 a1)
{
  unsigned int v1; // r15d
  __int64 v2; // rax
  _QWORD *v4; // r12
  __int64 v5; // rdi
  _QWORD **v6; // r14
  _QWORD *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 v11; // rax
  _QWORD v12[9]; // [rsp+20h] [rbp-48h]

  v1 = 0;
  v2 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v2 )
  {
    v2 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v2 )
  {
    goto LABEL_4;
  }
  v11 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
  if ( !v11 )
  {
    v11 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
  }
  if ( !v11 )
  {
LABEL_4:
    ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
    v4 = (_QWORD *)(a1 + 128);
    v12[1] = &unk_140F85D30;
    v5 = 0LL;
    v12[0] = (char *)&PiUEventDevInterfaceClientList
           + 16 * (unsigned int)PiUEventHashGuidIntoBucket((unsigned __int8 *)(a1 + 128));
    do
    {
      v6 = (_QWORD **)v12[v5];
      v7 = *v6;
      while ( v7 != v6 )
      {
        v8 = (__int64)v7;
        v7 = (_QWORD *)*v7;
        if ( !(_DWORD)v5 )
        {
          v9 = *v4 - *(_QWORD *)(v8 + 24);
          if ( *v4 == *(_QWORD *)(v8 + 24) )
          {
            v9 = *(_QWORD *)(a1 + 136) - *(_QWORD *)(v8 + 32);
          }
          if ( v9 )
          {
            continue;
          }
        }
        if ( (unsigned __int8)PiUEventApplyAdditionalFilters(a1, v8) )
        {
          v1 = PiUEventNotifyClient(a1, v8);
        }
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < 2 );
    KeReleaseGuardedMutex(&PiUEventClientRegistrationListLock);
  }
  return v1;
}
