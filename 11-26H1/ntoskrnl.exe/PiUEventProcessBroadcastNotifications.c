/*
 * XREFs of PiUEventProcessBroadcastNotifications
 * Callers:
 *     PiUEventProcessEventWorker
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetSessionIdFromSymbolicName
 *     PiUEventQueueBroadcastEventEntry
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiUEventProcessBroadcastNotifications(__int64 a1)
{
  unsigned int ObjectProperty; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rsi
  _WORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  char *v23; // rsi
  __int64 v24; // rax
  _DWORD *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  bool v28; // zf
  __int64 v29; // rcx
  char *Pool2; // rax
  _DWORD *v31; // r14
  _DWORD *v32; // r14
  int v33; // eax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  int v35; // [rsp+A8h] [rbp+38h] BYREF
  int v36; // [rsp+B0h] [rbp+40h] BYREF
  int v37; // [rsp+B8h] [rbp+48h] BYREF

  ObjectProperty = 0;
  v36 = 0;
  DestinationString = 0LL;
  v35 = 0;
  v37 = 0;
  if ( !PiUEventBroadcastSubscriberPresent )
  {
    return ObjectProperty;
  }
  v3 = *(_DWORD *)(a1 + 96);
  if ( !v3 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1C0uLL, 'YpnP');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *((_DWORD *)Pool2 + 6) = -1;
    v29 = (__int64)Pool2;
    *((_DWORD *)Pool2 + 5) = 2;
    *(_OWORD *)(Pool2 + 28) = *(_OWORD *)(a1 + 80);
    goto LABEL_54;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v24 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_ARRIVAL.Data1;
    if ( !v24 )
    {
      v24 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_ARRIVAL.Data4;
    }
    if ( !v24 )
    {
      goto LABEL_41;
    }
    v26 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_REMOVE_PENDING.Data1;
    if ( !v26 )
    {
      v26 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_REMOVE_PENDING.Data4;
    }
    if ( !v26 )
    {
LABEL_41:
      v25 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1C0uLL, 'YpnP');
      v23 = (char *)v25;
      if ( !v25 )
      {
        return (unsigned int)-1073741670;
      }
      v31 = v25 + 6;
      v25[5] = 0;
      ObjectProperty = PnpGetObjectProperty(
                         *(__int64 *)&PiPnpRtlCtx,
                         a1 + 128,
                         1u,
                         0LL,
                         0LL,
                         (__int64)&DEVPKEY_Device_SessionId,
                         &v35,
                         v25 + 6,
                         4u,
                         (__int64)&v36,
                         0);
      if ( (ObjectProperty & 0x80000000) == 0 && v36 == 4 )
      {
        goto LABEL_53;
      }
      *v31 = -1;
      goto LABEL_63;
    }
    v27 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
    if ( !v27 )
    {
      v27 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
    }
    v28 = v27 == 0;
LABEL_49:
    if ( !v28 )
    {
      return ObjectProperty;
    }
    goto LABEL_41;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v18 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
    if ( !v18 )
    {
      v18 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
    }
    if ( v18 )
    {
      v19 = *(_QWORD *)(a1 + 80) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
      if ( !v19 )
      {
        v19 = *(_QWORD *)(a1 + 88) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
      }
      if ( v19 )
      {
        return ObjectProperty;
      }
    }
    v20 = *(_QWORD *)(a1 + 128) - *(_QWORD *)&GUID_DEVINTERFACE_VOLUME.Data1;
    if ( !v20 )
    {
      v20 = *(_QWORD *)(a1 + 136) - *(_QWORD *)GUID_DEVINTERFACE_VOLUME.Data4;
    }
    if ( !v20 )
    {
      v23 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1C0uLL, 'YpnP');
      if ( !v23 )
      {
        return (unsigned int)-1073741670;
      }
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 144));
      *((_DWORD *)v23 + 5) = 1;
      *((_DWORD *)v23 + 6) = IopGetSessionIdFromSymbolicName(&DestinationString.Length);
      goto LABEL_53;
    }
    v21 = *(_QWORD *)(a1 + 128) - *(_QWORD *)&GUID_DEVINTERFACE_PARALLEL.Data1;
    if ( !v21 )
    {
      v21 = *(_QWORD *)(a1 + 136) - *(_QWORD *)GUID_DEVINTERFACE_PARALLEL.Data4;
    }
    if ( v21 )
    {
      v22 = *(_QWORD *)(a1 + 128) - *(_QWORD *)&GUID_DEVINTERFACE_COMPORT.Data1;
      if ( !v22 )
      {
        v22 = *(_QWORD *)(a1 + 136) - *(_QWORD *)GUID_DEVINTERFACE_COMPORT.Data4;
      }
      if ( v22 )
      {
        return ObjectProperty;
      }
    }
    v23 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1C0uLL, 'YpnP');
    if ( !v23 )
    {
      return (unsigned int)-1073741670;
    }
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 144));
    *((_DWORD *)v23 + 5) = 3;
    *(_OWORD *)(v23 + 28) = *(_OWORD *)(a1 + 80);
    v37 = 400;
    v33 = PnpGetObjectProperty(
            *(__int64 *)&PiPnpRtlCtx,
            a1 + 144,
            3u,
            0LL,
            0LL,
            (__int64)&DEVPKEY_Device_InstanceId,
            &v35,
            v23 + 44,
            0x190u,
            (__int64)&v37,
            0);
    ObjectProperty = v33;
    if ( v33 < 0 || v35 != 18 )
    {
      ExFreePoolWithTag(v23, 'YpnP');
      return ObjectProperty;
    }
    v37 = 4;
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)(v23 + 44),
                       1u,
                       0LL,
                       0LL,
                       (__int64)&DEVPKEY_Device_SessionId,
                       &v35,
                       v23 + 24,
                       4u,
                       (__int64)&v37,
                       0);
    if ( (ObjectProperty & 0x80000000) == 0 && v35 == 7 )
    {
LABEL_53:
      v29 = (__int64)v23;
      goto LABEL_54;
    }
    *((_DWORD *)v23 + 6) = -1;
LABEL_63:
    ObjectProperty = 0;
    goto LABEL_53;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v28 = v6 == 1;
    goto LABEL_49;
  }
  v7 = a1 + 136;
  if ( a1 == -136 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = (_WORD *)(a1 + 136);
  v9 = 200LL;
  do
  {
    if ( !*v8 )
    {
      break;
    }
    ++v8;
    --v9;
  }
  while ( v9 );
  ObjectProperty = v9 == 0 ? 0xC000000D : 0;
  v10 = (200 - v9) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64);
  if ( v9 && v10 )
  {
    v11 = 2 * v10 + 82;
    if ( v11 < 0x50 )
    {
      return (unsigned int)-1073741675;
    }
    v13 = 2 * v10 + 89;
    if ( v13 < v11 )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      ObjectProperty = 0;
      v14 = v13 & 0xFFFFFFF8;
      v15 = *(_QWORD *)(v14 + a1 + 84) - *(_QWORD *)&GUID_IO_VOLUME_NAME_CHANGE.Data1;
      if ( !v15 )
      {
        v15 = *(_QWORD *)(v14 + a1 + 92) - *(_QWORD *)GUID_IO_VOLUME_NAME_CHANGE.Data4;
      }
      if ( !v15 )
      {
        v16 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1C0uLL, 'YpnP');
        v17 = (__int64)v16;
        if ( !v16 )
        {
          return (unsigned int)-1073741670;
        }
        v32 = v16 + 6;
        v16[5] = 1;
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           v7,
                           1u,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_Device_SessionId,
                           &v35,
                           v16 + 6,
                           4u,
                           (__int64)&v36,
                           0);
        if ( (ObjectProperty & 0x80000000) != 0 || v36 != 4 )
        {
          ObjectProperty = 0;
          *v32 = -1;
        }
        v29 = v17;
LABEL_54:
        PiUEventQueueBroadcastEventEntry(v29);
      }
    }
  }
  return ObjectProperty;
}
