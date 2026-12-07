/*
 * XREFs of IopProcessSetInterfaceState
 * Callers:
 *     IopDoDeferredSetInterfaceState
 *     IoSetDeviceInterfaceState
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceClassGuid
 *     _PnpGetObjectProperty
 *     _PnpRaiseNtPlugPlayInterfacePropertyChangeEvent
 *     CmpUnlockSiloKeyLockTracker
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IoGetDeviceProperty
 *     IopBuildGlobalSymbolicLinkString
 *     KsepCacheLock
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     PiDeferSetInterfaceState
 *     PiDmAddCacheReferenceForObject
 *     PiDmLookupObject
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     PiDmRemoveCacheReferenceForObject
 *     PipCanEnableInterfaces
 *     PiRemoveDeferredSetInterfaceState
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpSetDeviceClassChange
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateSymbolicLinkObject
 *     ZwOpenSymbolicLinkObject
 */

__int64 __fastcall IopProcessSetInterfaceState(UNICODE_STRING *a1, char a2, char a3)
{
  WCHAR *v4; // r12
  PVOID v5; // r13
  struct _KTHREAD *v6; // rsi
  struct _DEVICE_OBJECT *v7; // r14
  WCHAR *v8; // rdi
  unsigned __int64 Buffer; // rcx
  unsigned __int64 Length; // rdx
  __int64 MaximumLength; // r8
  WCHAR *Pool2; // rax
  WCHAR *v13; // rbx
  int DeviceInterfaceClassGuid; // ebx
  WCHAR *v15; // rax
  int ObjectProperty; // eax
  __int64 v18; // rax
  void *InitialStack; // rcx
  char v20; // r12
  GUID *v21; // rcx
  __int64 v22; // rcx
  struct _DEVICE_OBJECT *v23; // rax
  char v24; // dl
  __int64 p_DeviceObjectExtension; // r9
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rax
  UNICODE_STRING *DeviceNode; // r8
  NTSTATUS DeviceProperty; // eax
  int v29; // eax
  char v31; // [rsp+60h] [rbp-A0h]
  ULONG NumberOfBytes[3]; // [rsp+64h] [rbp-9Ch] BYREF
  int v34; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+74h] [rbp-8Ch] BYREF
  struct _KTHREAD *v36; // [rsp+78h] [rbp-88h] BYREF
  struct _DEVICE_OBJECT *v37; // [rsp+80h] [rbp-80h]
  PVOID P[2]; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING LinkTarget; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v42; // [rsp+E8h] [rbp-18h] BYREF

  NumberOfBytes[0] = 0;
  v36 = 0LL;
  v34 = 0;
  v35 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  LinkTarget = 0LL;
  *(_OWORD *)P = 0LL;
  v42 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !a1 )
  {
    goto LABEL_28;
  }
  Buffer = (unsigned __int64)a1->Buffer;
  if ( !Buffer )
  {
    goto LABEL_28;
  }
  Length = a1->Length;
  if ( !(_WORD)Length )
  {
    goto LABEL_28;
  }
  MaximumLength = a1->MaximumLength;
  if ( (unsigned __int16)MaximumLength < 2u )
  {
    goto LABEL_12;
  }
  if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
  {
LABEL_28:
    DeviceInterfaceClassGuid = -1073741811;
    goto LABEL_17;
  }
  if ( *(_WORD *)Buffer
    && ((_WORD)Length != (_WORD)MaximumLength || *(_WORD *)(Buffer + 2 * ((unsigned __int64)a1->Length >> 1) - 2))
    && (Length > MaximumLength - 2
     || *(_WORD *)(Buffer + 2 * (Length >> 1) - 2) && *(_WORD *)(Buffer + 2 * (Length >> 1))) )
  {
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 2, 'uspP');
    v13 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_79;
    }
    memmove(Pool2, a1->Buffer, a1->Length);
    v8 = v13;
    Buffer = (unsigned __int64)a1->Length >> 1;
    v13[Buffer] = 0;
  }
  else
  {
    v8 = (WCHAR *)Buffer;
  }
LABEL_12:
  DeviceInterfaceClassGuid = CmGetDeviceInterfaceClassGuid(Buffer, v8, (__int64)&v42);
  if ( DeviceInterfaceClassGuid >= 0 )
  {
    DeviceInterfaceClassGuid = IopBuildGlobalSymbolicLinkString(&a1->Length, (UNICODE_STRING *)P);
    if ( DeviceInterfaceClassGuid >= 0 )
    {
      v15 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '  pP');
      *(_QWORD *)&NumberOfBytes[1] = v15;
      v4 = v15;
      if ( v15 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           (__int64)v8,
                           3u,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_Device_InstanceId,
                           &v34,
                           v15,
                           0x190u,
                           (__int64)&v35,
                           0);
        DeviceInterfaceClassGuid = ObjectProperty;
        if ( ObjectProperty != -1073741275 )
        {
          if ( ObjectProperty < 0 )
          {
            goto LABEL_17;
          }
          if ( v34 == 18 )
          {
            DeviceInterfaceClassGuid = RtlInitUnicodeStringEx(&DestinationString, v4);
            if ( DeviceInterfaceClassGuid < 0 )
            {
              goto LABEL_17;
            }
            v23 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag(
                                             (__int64)&DestinationString,
                                             0x49706E50u);
            v24 = a2;
            v7 = v23;
            v37 = v23;
            if ( v23 )
            {
              p_DeviceObjectExtension = (__int64)&v23->DeviceObjectExtension;
              DeviceObjectExtension = v23->DeviceObjectExtension;
              DeviceNode = (UNICODE_STRING *)DeviceObjectExtension->DeviceNode;
              if ( !a2 )
              {
LABEL_52:
                if ( a3 && DeviceNode && (*(_DWORD *)(*(_QWORD *)p_DeviceObjectExtension + 32LL) & 0x10) != 0 )
                {
                  if ( v24 )
                  {
                    DeviceInterfaceClassGuid = PiDeferSetInterfaceState((__int64)DeviceNode, a1);
                  }
                  else
                  {
                    PiRemoveDeferredSetInterfaceState(DeviceNode, a1);
                  }
                  goto LABEL_17;
                }
                v20 = 0;
                v31 = 0;
                if ( v24 )
                {
                  NumberOfBytes[0] = 512;
                  do
                  {
                    if ( v5 )
                    {
                      ExFreePoolWithTag(v5, 0);
                    }
                    v5 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], '  pP');
                    if ( !v5 )
                    {
                      DeviceInterfaceClassGuid = -1073741670;
                      goto LABEL_44;
                    }
                    DeviceProperty = IoGetDeviceProperty(
                                       v7,
                                       DevicePropertyPhysicalDeviceObjectName,
                                       NumberOfBytes[0],
                                       v5,
                                       NumberOfBytes);
                    DeviceInterfaceClassGuid = DeviceProperty;
                  }
                  while ( DeviceProperty == STATUS_BUFFER_TOO_SMALL );
                  if ( DeviceProperty < 0 )
                  {
                    goto LABEL_44;
                  }
                  if ( !NumberOfBytes[0] )
                  {
                    goto LABEL_44;
                  }
                  RtlInitUnicodeString(&LinkTarget, (PCWSTR)v5);
                  v29 = PiDmAddCacheReferenceForObject(3, v8, &v36);
                  v6 = v36;
                  DeviceInterfaceClassGuid = v29;
                  if ( v29 < 0 )
                  {
                    goto LABEL_44;
                  }
                  KsepCacheLock(v36);
                  if ( (v6->QuantumTarget & 1) == 0 )
                  {
                    v20 = 1;
                    goto LABEL_46;
                  }
                  if ( v6->InitialStack )
                  {
                    v20 = 1;
                    DeviceInterfaceClassGuid = 0x40000000;
                  }
                  else
                  {
                    ObjectAttributes.RootDirectory = 0LL;
                    ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
                    ObjectAttributes.SecurityQualityOfService = 0LL;
                    ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultUnrestrictedSd;
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                    DeviceInterfaceClassGuid = ZwOpenSymbolicLinkObject(&v6->InitialStack, 0xF0001u, &ObjectAttributes);
                    if ( DeviceInterfaceClassGuid == -1073741772 )
                    {
                      DeviceInterfaceClassGuid = ZwCreateSymbolicLinkObject(
                                                   &v6->InitialStack,
                                                   0xF0001u,
                                                   &ObjectAttributes,
                                                   &LinkTarget);
                    }
                    if ( DeviceInterfaceClassGuid >= 0 )
                    {
                      v31 = 1;
                    }
                  }
                  v7 = v37;
                }
                else
                {
                  PiDmObjectManagerAcquireSharedLock(&PiDmDeviceInterfaceManager);
                  v18 = PiDmLookupObject((__int64)&PiDmDeviceInterfaceManager, v8);
                  v6 = (struct _KTHREAD *)v18;
                  if ( v18 )
                  {
                    DeviceInterfaceClassGuid = 0;
                    _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
                  }
                  else
                  {
                    DeviceInterfaceClassGuid = -1073741772;
                  }
                  PiDmObjectManagerReleaseLock(&PiDmDeviceInterfaceManager);
                  if ( DeviceInterfaceClassGuid < 0 )
                  {
LABEL_44:
                    v4 = *(WCHAR **)&NumberOfBytes[1];
                    goto LABEL_17;
                  }
                  KsepCacheLock(v6);
                  InitialStack = v6->InitialStack;
                  if ( InitialStack )
                  {
                    ZwClose(InitialStack);
                    v20 = 1;
                    v6->InitialStack = 0LL;
                    v31 = 1;
                  }
                  else
                  {
LABEL_46:
                    DeviceInterfaceClassGuid = -1073741772;
                  }
                }
                CmpUnlockSiloKeyLockTracker((signed __int64 *)&v6->Header.Lock);
                if ( v31 )
                {
                  v21 = &GUID_DEVICE_INTERFACE_ARRIVAL;
                  if ( !a2 )
                  {
                    v21 = &GUID_DEVICE_INTERFACE_REMOVAL;
                  }
                  PnpSetDeviceClassChange(v21, &v42, (const void **)a1);
                  PnpRaiseNtPlugPlayInterfacePropertyChangeEvent(v22, (__int64)v8);
                }
                if ( v20 )
                {
                  PiDmRemoveCacheReferenceForObject(3, v8);
                }
                goto LABEL_44;
              }
              if ( PipCanEnableInterfaces((__int64)DeviceObjectExtension->DeviceNode) )
              {
                v24 = a2;
                goto LABEL_52;
              }
            }
            else if ( !a2 )
            {
              DeviceNode = 0LL;
              p_DeviceObjectExtension = 312LL;
              goto LABEL_52;
            }
          }
        }
        DeviceInterfaceClassGuid = -1073741808;
        goto LABEL_17;
      }
LABEL_79:
      DeviceInterfaceClassGuid = -1073741670;
    }
  }
LABEL_17:
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  PnpUnicodeStringToWstrFree(v8, (__int64)a1);
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'IpnP');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v6 )
  {
    PiDmObjectRelease(v6);
  }
  return (unsigned int)DeviceInterfaceClassGuid;
}
