/*
 * XREFs of IoRegisterContainerNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExRegisterCallback
 *     ExUnregisterCallback
 *     IopGetDevicePDO
 *     IopGetSessionIdFromPDO
 *     IopSetFileObjectExtensionFlag
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PsGetSessionObjectById
 *     PsReferenceSiloContext
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall IoRegisterContainerNotification(
        IO_CONTAINER_NOTIFICATION_CLASS NotificationClass,
        PIO_CONTAINER_NOTIFICATION_FUNCTION CallbackFunction,
        PVOID NotificationInformation,
        ULONG NotificationInformationLength,
        PVOID CallbackRegistration)
{
  PIO_CONTAINER_NOTIFICATION_FUNCTION v6; // r15
  struct _KTHREAD *CurrentThread; // rax
  struct _FILE_OBJECT *v9; // rsi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  PVOID *v13; // rcx
  PVOID *v14; // rax
  NTSTATUS v15; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v17; // rdi
  PVOID v18; // rbp
  void *SessionObjectById; // r12
  void *DeviceObject; // r14
  struct _DEVICE_OBJECT *DevicePDO; // rax
  struct _DEVICE_OBJECT *v22; // r15
  unsigned int SessionIdFromPDO; // eax
  _QWORD *v24; // rax
  signed __int64 v25; // r8
  ULONG_PTR v26; // rtt

  v6 = CallbackFunction;
  if ( NotificationClass >= IoMaxContainerNotificationClass )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( NotificationInformationLength != 32 || *(_DWORD *)NotificationInformation != 32 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = (struct _FILE_OBJECT *)*((_QWORD *)NotificationInformation + 1);
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire(
                       (__int64)&IopSessionNotificationLock,
                       0LL,
                       0LL,
                       *(struct _KLOCK_ENTRIES **)&NotificationInformationLength);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&IopSessionNotificationLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&IopSessionNotificationLock, v10, (struct _KTHREAD *)&IopSessionNotificationLock);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = (PVOID *)IopSessionNotificationQueueHead;
  if ( IopSessionNotificationQueueHead != &IopSessionNotificationQueueHead )
  {
    while ( v13 != &IopSessionNotificationQueueHead )
    {
      v14 = v13;
      v13 = (PVOID *)*v13;
      if ( v14[5] == v9 )
      {
        v15 = STATUS_ALREADY_COMMITTED;
        goto LABEL_36;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'nSoI');
  v17 = Pool2;
  if ( Pool2 )
  {
    v18 = ExRegisterCallback(IopSessionCallbackObject, (PCALLBACK_FUNCTION)IopDispatchSessionNotifications, Pool2);
    if ( !v18 )
    {
      v15 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_34;
    }
    v15 = 0;
    SessionObjectById = 0LL;
    switch ( v9->Type )
    {
      case 3:
        DeviceObject = v9->DeviceObject;
        if ( (*((_DWORD *)v9[1].FileName.Buffer + 8) & 0x400) != 0 )
        {
          DevicePDO = (struct _DEVICE_OBJECT *)IopGetDevicePDO((__int64)v9);
          v22 = DevicePDO;
          if ( DevicePDO )
          {
            SessionIdFromPDO = IopGetSessionIdFromPDO(DevicePDO);
            SessionObjectById = PsGetSessionObjectById(SessionIdFromPDO);
            ObfDereferenceObject(v22);
          }
          v6 = CallbackFunction;
        }
        *((_DWORD *)v9[1].FileName.Buffer + 8) |= 0x1000u;
        break;
      case 4:
        DeviceObject = v9;
        break;
      case 5:
        DeviceObject = v9->DeviceObject->DriverObject;
        v15 = IopSetFileObjectExtensionFlag(v9, 2u);
        if ( v15 < 0 )
        {
LABEL_34:
          ExFreePoolWithTag(v17, 0);
          if ( v18 )
          {
            ExUnregisterCallback(v18);
          }
          goto LABEL_36;
        }
        break;
      default:
        v15 = STATUS_INVALID_PARAMETER_3;
        goto LABEL_34;
    }
    PsReferenceSiloContext(DeviceObject);
    v17[5] = v9;
    v17[2] = DeviceObject;
    v17[4] = v18;
    v17[8] = *((_QWORD *)NotificationInformation + 3);
    *((_DWORD *)v17 + 14) = *((_DWORD *)NotificationInformation + 4);
    v17[3] = v6;
    v17[6] = SessionObjectById;
    *(_QWORD *)CallbackRegistration = v18;
    v24 = (_QWORD *)qword_140F863A8;
    if ( *(PVOID **)qword_140F863A8 != &IopSessionNotificationQueueHead )
    {
      __fastfail(3u);
    }
    *v17 = &IopSessionNotificationQueueHead;
    v17[1] = v24;
    *v24 = v17;
    qword_140F863A8 = (__int64)v17;
    goto LABEL_36;
  }
  v15 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_36:
  _m_prefetchw(&IopSessionNotificationLock);
  v25 = IopSessionNotificationLock - 16;
  if ( IopSessionNotificationLock >> 4 <= 1 )
  {
    v25 = 0LL;
  }
  if ( (IopSessionNotificationLock & 2) != 0
    || (v26 = IopSessionNotificationLock,
        v26 != _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&IopSessionNotificationLock,
                 v25,
                 IopSessionNotificationLock)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&IopSessionNotificationLock);
  }
  KeAbPostRelease((ULONG_PTR)&IopSessionNotificationLock);
  KeLeaveCriticalRegion();
  return v15;
}
