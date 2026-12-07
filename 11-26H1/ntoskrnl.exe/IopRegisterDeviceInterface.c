/*
 * XREFs of IopRegisterDeviceInterface
 * Callers:
 *     IoRegisterDeviceInterface
 *     PiCMRegisterDeviceInterface
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiSwIrpInterfaceRegister
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDeviceInterface
 *     _CmDeleteDeviceInterface
 *     _CmGetDeviceInterfaceName
 *     _CmValidateDeviceInterfaceName
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _PnpStringFromGuid
 *     CmpUnlockSiloKeyLockTracker
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDmAddCacheReferenceForObject
 *     PiDmListAddObject
 *     PiDmLookupObject
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 *     PipCheckForDenyExecute
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     RtlCompareMemory
 *     ZwClose
 */

__int64 __fastcall IopRegisterDeviceInterface(__int64 a1, int *a2, const wchar_t *a3, char a4, PVOID *a5, _DWORD *a6)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  _DWORD *v8; // r15
  int DeviceInterfaceName; // ebx
  wchar_t *Pool2; // rax
  int v12; // r12d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v14; // r13
  _WORD *v15; // rbx
  __int64 v16; // rax
  int v17; // ebx
  int v18; // eax
  int ObjectProperty; // eax
  int v20; // eax
  HANDLE v21; // r12
  PVOID v22; // rdi
  _QWORD *v24; // r14
  _WORD *v25; // rbx
  __int64 v26; // rax
  unsigned int v27; // ebx
  wchar_t *v28; // rax
  int v29[2]; // [rsp+30h] [rbp-D0h]
  int v30[2]; // [rsp+30h] [rbp-D0h]
  char v31; // [rsp+60h] [rbp-A0h] BYREF
  char v32; // [rsp+61h] [rbp-9Fh]
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v34; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v38; // [rsp+88h] [rbp-78h] BYREF
  PVOID v39; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  PVOID v41; // [rsp+A0h] [rbp-60h] BYREF
  int Source2[6]; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t Str2[40]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t v44[40]; // [rsp+110h] [rbp+10h] BYREF

  v35 = a1;
  v32 = a4;
  *a5 = 0LL;
  v6 = 0LL;
  v38 = 0LL;
  v7 = 0LL;
  Handle = 0LL;
  v8 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v31 = 0;
  P = 0LL;
  v37 = 0;
  v36 = 0;
  *(_OWORD *)Source2 = 0LL;
  DeviceInterfaceName = PnpStringFromGuid(a2, Str2);
  if ( DeviceInterfaceName < 0 )
  {
    goto LABEL_58;
  }
  v34 = 512;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, '  pP');
  *a5 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_57;
  }
  v29[0] = 512;
  DeviceInterfaceName = CmGetDeviceInterfaceName(
                          (__int64)&v34,
                          Str2,
                          (const wchar_t *)v35,
                          a3,
                          0,
                          Pool2,
                          *(size_t *)v29,
                          &v34);
  if ( DeviceInterfaceName != -1073741789 )
  {
    goto LABEL_4;
  }
  ExFreePoolWithTag(*a5, 0);
  v27 = v34;
  v28 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v34, '  pP');
  *a5 = v28;
  if ( !v28 )
  {
LABEL_57:
    DeviceInterfaceName = -1073741670;
    goto LABEL_58;
  }
  v30[0] = v27;
  DeviceInterfaceName = CmGetDeviceInterfaceName(
                          (__int64)&v34,
                          Str2,
                          (const wchar_t *)v35,
                          a3,
                          0,
                          v28,
                          *(size_t *)v30,
                          &v34);
LABEL_4:
  if ( DeviceInterfaceName < 0 )
  {
LABEL_58:
    v21 = Handle;
LABEL_26:
    if ( *a5 )
    {
      ExFreePoolWithTag(*a5, 0);
      *a5 = 0LL;
    }
    goto LABEL_28;
  }
  LOBYTE(v12) = 0;
  if ( a6 )
  {
    *a6 = PipCheckForDenyExecute(Str2) ? 0x800000 : 0;
  }
  CurrentThread = KeGetCurrentThread();
  v14 = -1LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v15 = *a5;
  PiDmObjectManagerAcquireSharedLock(&PiDmDeviceInterfaceManager);
  v16 = PiDmLookupObject((__int64)&PiDmDeviceInterfaceManager, v15);
  v7 = v16;
  if ( v16 )
  {
    v17 = 0;
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  }
  else
  {
    v17 = -1073741772;
  }
  PiDmObjectManagerReleaseLock(&PiDmDeviceInterfaceManager);
  if ( v17 >= 0 )
  {
    PiDmObjectAcquireSharedLock((struct _KTHREAD *)v7);
    v12 = *(_DWORD *)(v7 + 32) & 1;
    CmpUnlockSiloKeyLockTracker((signed __int64 *)v7);
  }
  v18 = PiDmAddCacheReferenceForObject(4, Str2, &P);
  v8 = P;
  DeviceInterfaceName = v18;
  if ( v18 < 0 )
  {
    goto LABEL_51;
  }
  DeviceInterfaceName = PiDmAddCacheReferenceForObject(1, (unsigned __int16 *)v35, &v39);
  if ( DeviceInterfaceName < 0 )
  {
    goto LABEL_51;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     v35,
                     1u,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_ContainerId,
                     &v37,
                     Source2,
                     0x10u,
                     (__int64)&v36,
                     0);
  DeviceInterfaceName = ObjectProperty;
  if ( ObjectProperty == -1073741275 )
  {
    *(_OWORD *)Source2 = 0LL;
  }
  else if ( ObjectProperty < 0 )
  {
LABEL_51:
    v21 = Handle;
    goto LABEL_25;
  }
  if ( RtlCompareMemory(&NullGuid, Source2, 0x10uLL) != 16 )
  {
    DeviceInterfaceName = PnpStringFromGuid(Source2, v44);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_51;
    }
    v20 = PiDmAddCacheReferenceForObject(5, v44, &v38);
    v6 = v38;
    DeviceInterfaceName = v20;
    if ( v20 < 0 )
    {
      goto LABEL_51;
    }
  }
  if ( !(_BYTE)v12 )
  {
    DeviceInterfaceName = PiPnpRtlBeginOperation((__int64 **)&v41);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_51;
    }
    DeviceInterfaceName = CmCreateDeviceInterface(*(_QWORD **)&PiPnpRtlCtx, (const WCHAR *)*a5, 2u, &Handle, &v31, 0);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_51;
    }
  }
  if ( !v7 )
  {
    v25 = *a5;
    PiDmObjectManagerAcquireSharedLock(&PiDmDeviceInterfaceManager);
    v26 = PiDmLookupObject((__int64)&PiDmDeviceInterfaceManager, v25);
    v7 = v26;
    if ( v26 )
    {
      DeviceInterfaceName = 0;
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
    }
    else
    {
      DeviceInterfaceName = -1073741772;
    }
    PiDmObjectManagerReleaseLock(&PiDmDeviceInterfaceManager);
    if ( DeviceInterfaceName < 0 )
    {
      goto LABEL_51;
    }
  }
  PiDmListAddObject(0, (__int64)v8, (struct _KTHREAD *)v7, 0LL);
  do
  {
    ++v14;
  }
  while ( *(_WORD *)(v35 + 2 * v14) );
  v21 = Handle;
  DeviceInterfaceName = PnpSetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          (const wchar_t *)*a5,
                          3u,
                          (__int64)Handle,
                          0LL,
                          (__int64)&DEVPKEY_Device_InstanceId,
                          18,
                          v35,
                          2 * (int)v14 + 2,
                          v31 != 0 ? 0x20000 : 0);
  if ( DeviceInterfaceName >= 0 )
  {
    PiDmListAddObject(1, (__int64)v39, (struct _KTHREAD *)v7, 0LL);
    if ( v6 )
    {
      PiDmListAddObject(2, v6, (struct _KTHREAD *)v7, 0LL);
    }
  }
  else if ( v31 )
  {
    CmDeleteDeviceInterface(*(_QWORD **)&PiPnpRtlCtx, (const WCHAR *)*a5, 0);
  }
LABEL_25:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( DeviceInterfaceName < 0 )
  {
    goto LABEL_26;
  }
  if ( !v32 )
  {
    v24 = *a5;
    DeviceInterfaceName = CmValidateDeviceInterfaceName(0LL, (const WCHAR *)*a5);
    if ( DeviceInterfaceName >= 0 )
    {
      *v24 = 0x5C003F003F005CLL;
    }
  }
LABEL_28:
  if ( v21 )
  {
    ZwClose(v21);
  }
  if ( v41 )
  {
    PiPnpRtlEndOperation((char *)v41);
  }
  if ( v7 )
  {
    PiDmObjectRelease((PVOID)v7);
  }
  if ( v8 )
  {
    PiDmRemoveCacheReferenceForObject(v8[7], *((_WORD **)v8 + 2));
    PiDmObjectRelease(v8);
  }
  v22 = v39;
  if ( v39 )
  {
    PiDmRemoveCacheReferenceForObject(*((_DWORD *)v39 + 7), *((_WORD **)v39 + 2));
    PiDmObjectRelease(v22);
  }
  if ( v6 )
  {
    PiDmRemoveCacheReferenceForObject(*(_DWORD *)(v6 + 28), *(_WORD **)(v6 + 16));
    PiDmObjectRelease((PVOID)v6);
  }
  return (unsigned int)DeviceInterfaceName;
}
