/*
 * XREFs of PiPnpRtlGatherInterfaceDeleteInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDmGetObject
 *     PiDmLookupObject
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiPnpRtlFreeInterfaceDeleteInfo
 *     PnpGetObjectProperty
 */

__int64 __fastcall PiPnpRtlGatherInterfaceDeleteInfo(_WORD *a1, void ***a2)
{
  _WORD *v2; // rsi
  void **Pool2; // rax
  __int64 *v6; // rbx
  int Object; // ebx
  __int64 v8; // rax
  int ObjectProperty; // eax
  int v10; // eax
  void **v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+60h] [rbp-49h] BYREF
  __int64 v17; // [rsp+68h] [rbp-41h] BYREF
  __int128 v18; // [rsp+70h] [rbp-39h] BYREF
  wchar_t v19[40]; // [rsp+80h] [rbp-29h] BYREF

  v2 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Pool2 = (void **)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'GpnP');
  *a2 = Pool2;
  v6 = (__int64 *)Pool2;
  if ( !Pool2 )
  {
    Object = -1073741670;
LABEL_28:
    PiPnpRtlFreeInterfaceDeleteInfo(*a2);
    *a2 = 0LL;
    goto LABEL_30;
  }
  PiDmObjectManagerAcquireSharedLock(&PiDmDeviceInterfaceManager);
  v8 = PiDmLookupObject((__int64)&PiDmDeviceInterfaceManager, a1);
  *v6 = v8;
  if ( v8 )
  {
    Object = 0;
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  }
  else
  {
    Object = -1073741772;
  }
  PiDmObjectManagerReleaseLock(&PiDmDeviceInterfaceManager);
  if ( (int)(Object + 0x80000000) >= 0 && Object != -1073741772 )
  {
    goto LABEL_28;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     (__int64)a1,
                     3u,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_DeviceInterface_ClassGuid,
                     (_DWORD *)&v16 + 1,
                     &v18,
                     0x10u,
                     (__int64)&v16,
                     0);
  Object = ObjectProperty;
  if ( ObjectProperty != -1073741772 && ObjectProperty != -1073741275 )
  {
    if ( ObjectProperty < 0 )
    {
      goto LABEL_28;
    }
    if ( PnpStringFromGuid((int *)&v18, v19) >= 0 )
    {
      Object = PiDmGetObject(4, v19, *a2 + 1);
      if ( ((Object + 0x80000000) & 0x80000000) == 0 && Object != -1073741772 )
      {
        goto LABEL_28;
      }
    }
  }
  v10 = PnpGetObjectProperty(
          'GpnP',
          200,
          (__int64)a1,
          3u,
          0LL,
          0LL,
          (__int64)&DEVPKEY_Device_InstanceId,
          (int *)&v16 + 1,
          (PVOID *)&v17,
          &v16,
          0);
  v2 = (_WORD *)v17;
  Object = v10;
  if ( v10 != -1073741772 && v10 != -1073741275 )
  {
    if ( v10 < 0 )
    {
      goto LABEL_28;
    }
    v11 = *a2;
    PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDeviceManager);
    v12 = PiDmLookupObject((__int64)&PiDmDeviceManager, v2);
    v11[2] = (void *)v12;
    if ( v12 )
    {
      Object = 0;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    }
    else
    {
      Object = -1073741772;
    }
    PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDeviceManager);
    if ( ((Object + 0x80000000) & 0x80000000) == 0 && Object != -1073741772 )
    {
      goto LABEL_28;
    }
  }
  v13 = PnpGetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          (__int64)a1,
          3u,
          0LL,
          0LL,
          (__int64)&DEVPKEY_Device_ContainerId,
          (_DWORD *)&v16 + 1,
          &v18,
          0x10u,
          (__int64)&v16,
          0);
  Object = v13;
  if ( v13 != -1073741772 && v13 != -1073741275 )
  {
    if ( v13 < 0 )
    {
      goto LABEL_28;
    }
    Object = PnpStringFromGuid((int *)&v18, v19);
    if ( Object < 0 )
    {
      goto LABEL_28;
    }
    v14 = PiDmGetObject(5, v19, *a2 + 3);
    Object = v14;
    if ( v14 != -1073741772 )
    {
      if ( v14 >= 0 )
      {
        goto LABEL_30;
      }
      goto LABEL_28;
    }
  }
  Object = 0;
LABEL_30:
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'GpnP');
  }
  return (unsigned int)Object;
}
