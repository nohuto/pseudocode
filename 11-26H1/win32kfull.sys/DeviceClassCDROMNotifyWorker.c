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
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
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
        UserSessionState = W32GetUserSessionState(v8, v7, v9);
        ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 71296));
        v14 = W32GetUserSessionState(v12, v11, v13) + 71256;
        v17 = *(_QWORD *)v14;
        if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
        {
          __fastfail(3u);
        }
        *Context = v17;
        Context[1] = v14;
        *(_QWORD *)(v17 + 8) = Context;
        *(_QWORD *)v14 = Context;
        v18 = W32GetUserSessionState(v15, v17, v16);
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v18 + 71296));
      }
    }
    ObfDereferenceObject(FileObject);
  }
  return 0LL;
}
