/*
 * XREFs of DpiMiracastTargetDeviceChange
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 *     DpiMiracastTearDownAssociation
 *     DxgkFreeUnicodeString
 */

__int64 __fastcall DpiMiracastTargetDeviceChange(char *NotificationStructure, _QWORD *Context)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v10; // rax
  _QWORD *v11; // rbx
  void *v12; // rbp
  int v13; // r14d
  void *v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  _QWORD *v19; // rcx
  _QWORD **v20; // rax
  _QWORD *v21; // rax
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !NotificationStructure )
  {
    v3 = -1073741585;
    WdLogSingleEntry1(2LL, -1073741585LL);
    WdLogGlobalForLineNumber = 3816;
    return v3;
  }
  if ( !Context || *((_DWORD *)Context + 4) != 1953656900 || *((_DWORD *)Context + 5) != 14 )
  {
    v3 = -1073741584;
    WdLogSingleEntry1(2LL, -1073741584LL);
    WdLogGlobalForLineNumber = 3828;
    return v3;
  }
  LODWORD(v4) = 0;
  v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( !v5 )
  {
    v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( v5 )
  {
    v7 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
    if ( !v7 )
    {
      v7 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
    }
    if ( v7 )
    {
      v10 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
      if ( !v10 )
      {
        v10 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
      }
      if ( v10 )
      {
        LODWORD(v4) = -1073741811;
      }
      else
      {
        v11 = Context + 4;
        ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(Context + 4));
        v12 = (void *)Context[50];
        v13 = *((_DWORD *)Context + 102);
        Context[50] = 0LL;
        Context[11] = 0LL;
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)v11);
        if ( v12 )
        {
          IoUnregisterPlugPlayNotificationEx(v12);
          IoSetDeviceInterfaceState((PUNICODE_STRING)Context + 8, 0);
          if ( v13 )
          {
            Timeout.QuadPart = 0LL;
            DpiMiracastStopMiracastSessionSync(Context, 0, 0LL, 0LL, 0x87u, 0);
            v14 = (void *)Context[58];
            Timeout.QuadPart = -300000000LL;
            v15 = KeWaitForSingleObject(v14, Executive, 0, 0, &Timeout);
            if ( v15 )
            {
              WdLogSingleEntry1(2LL, v15);
              WdLogGlobalForLineNumber = 4014;
              DpiMiracastTearDownAssociation((char *)Context, 4294967294LL, 2147483649LL, 2u, 0);
            }
          }
          AcquireMiniportListMutex();
          ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)v11);
          Context[11] = KeGetCurrentThread();
          v18 = *((_DWORD *)Context + 102);
          if ( v18 )
          {
            *((_DWORD *)Context + 103) = v18;
            *((_DWORD *)Context + 102) = 0;
            DpiMiracastBroadcastDeviceStateChange((__int64)Context, v16, v17);
          }
          KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
          v19 = (_QWORD *)*Context;
          if ( *(_QWORD **)(*Context + 8LL) != Context
            || (v20 = (_QWORD **)Context[1], *v20 != Context)
            || (*v20 = v19,
                v19[1] = v20,
                v21 = (_QWORD *)qword_14016B368,
                *(__int64 **)qword_14016B368 != &qword_14016B360) )
          {
            __fastfail(3u);
          }
          *Context = &qword_14016B360;
          Context[1] = v21;
          *v21 = Context;
          qword_14016B368 = (__int64)Context;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v22 = (void *)Context[22];
          if ( v22 )
          {
            ObfDereferenceObject(v22);
            Context[22] = 0LL;
            Context[23] = 0LL;
          }
          DxgkFreeUnicodeString((struct _UNICODE_STRING *)Context + 10);
          v23 = (void *)Context[42];
          if ( v23 )
          {
            ExFreePoolWithTag(v23, 0);
            Context[42] = 0LL;
          }
          v24 = (void *)Context[43];
          if ( v24 )
          {
            ExFreePoolWithTag(v24, 0);
            Context[43] = 0LL;
          }
          v25 = (void *)Context[44];
          if ( v25 )
          {
            ExFreePoolWithTag(v25, 0);
            Context[44] = 0LL;
          }
          v26 = (void *)Context[45];
          if ( v26 )
          {
            ExFreePoolWithTag(v26, 0);
            Context[45] = 0LL;
          }
          v27 = (void *)Context[46];
          if ( v27 )
          {
            ExFreePoolWithTag(v27, 0);
            Context[46] = 0LL;
          }
          RtlFreeUnicodeString((PUNICODE_STRING)Context + 8);
          Context[11] = 0LL;
          ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)v11);
          ReleaseMiniportListMutex();
          DpiMiracastReleaseMiracastDeviceContext((int *)Context, 0);
        }
      }
    }
    else
    {
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(Context + 4));
      Context[11] = KeGetCurrentThread();
      DeviceObjectPointer = IoGetDeviceObjectPointer(
                              (PUNICODE_STRING)Context + 9,
                              0x80000000,
                              (PFILE_OBJECT *)Context + 22,
                              (PDEVICE_OBJECT *)Context + 23);
      Context[11] = 0LL;
      v4 = DeviceObjectPointer;
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(Context + 4));
      if ( (int)v4 < 0 )
      {
        WdLogSingleEntry1(2LL, v4);
        WdLogGlobalForLineNumber = 3896;
      }
    }
  }
  else
  {
    DpiMiracastStopMiracastSessionSync(Context, 0, 0LL, 0LL, 0x84u, 0);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(Context + 4));
    v6 = (void *)Context[22];
    Context[11] = KeGetCurrentThread();
    if ( v6 )
    {
      ObfDereferenceObject(v6);
      Context[22] = 0LL;
      Context[23] = 0LL;
    }
    Context[11] = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(Context + 4));
  }
  return (unsigned int)v4;
}
