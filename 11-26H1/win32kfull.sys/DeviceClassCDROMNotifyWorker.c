/*
 * XREFs of ?DeviceClassCDROMNotifyWorker@@YAJPEAU_DEVICE_INTERFACE_CHANGE_NOTIFICATION@@@Z
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_adff334027c49673f190de87ea497d6e___
 *     W32AttachToSessionAndExecute__lambda_adff334027c49673f190de87ea497d6e___
 * Callees:
 *     memmove
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall DeviceClassCDROMNotifyWorker(struct _DEVICE_INTERFACE_CHANGE_NOTIFICATION *a1)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  __int64 v4; // rax
  _QWORD *Context; // rbx
  unsigned int Length; // edx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp+8h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp+10h] BYREF

  FileObject = 0LL;
  DeviceObject = 0LL;
  v2 = *(_QWORD *)&a1->Event.Data1 - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v2 )
  {
    v2 = *(_QWORD *)a1->Event.Data4 - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v2 && IoGetDeviceObjectPointer(a1->SymbolicLinkName, 0x80u, &FileObject, &DeviceObject) >= 0 )
  {
    v3 = a1->SymbolicLinkName->Length + 48;
    v4 = Win32AllocPoolZInit(v3, 1886417749LL);
    Context = (_QWORD *)v4;
    if ( v4 )
    {
      *(_DWORD *)(v4 + 16) = v3;
      Length = a1->SymbolicLinkName->Length;
      *(_WORD *)(v4 + 40) = Length;
      memmove((void *)(v4 + 42), a1->SymbolicLinkName->Buffer, Length);
      *((_DWORD *)Context + 9) = W32GetCurrentWin32kSessionId();
      if ( IoRegisterPlugPlayNotification(
             EventCategoryTargetDeviceChange,
             0,
             FileObject,
             gpWin32kDriverObject,
             (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DeviceCDROMNotify,
             Context,
             (PVOID *)Context + 3) < 0 )
      {
        Win32FreePool(Context);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v8, v7);
        ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 71296));
        v12 = W32GetUserSessionState(v11, v10) + 71256;
        v14 = *(_QWORD *)v12;
        if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
        {
          __fastfail(3u);
        }
        *Context = v14;
        Context[1] = v12;
        *(_QWORD *)(v14 + 8) = Context;
        *(_QWORD *)v12 = Context;
        v15 = W32GetUserSessionState(v13, v14);
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v15 + 71296));
      }
    }
    ObfDereferenceObject(FileObject);
  }
  return 0LL;
}
