/*
 * XREFs of xxxGetDeviceChangeInfo
 * Callers:
 *     NtUserGetDeviceChangeInfo
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeAlwaysW32ThreadLock
 *     PopAndFreeW32ThreadLock
 */

__int64 __fastcall xxxGetDeviceChangeInfo(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  PFILE_OBJECT v20; // rbx
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  _IRP *v23; // rbx
  NTSTATUS Status; // ebx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v29[3]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v30[8]; // [rsp+A0h] [rbp+17h] BYREF
  char v31; // [rsp+F0h] [rbp+67h] BYREF
  __int16 OutputBuffer; // [rsp+F8h] [rbp+6Fh] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+100h] [rbp+77h] BYREF
  PFILE_OBJECT FileObject; // [rsp+108h] [rbp+7Fh] BYREF

  v1 = 0;
  FileObject = 0LL;
  DestinationString = 0LL;
  DeviceObject = 0LL;
  memset(&Event, 0, sizeof(Event));
  OutputBuffer = 0;
  IoStatusBlock = 0LL;
  v2 = *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
  if ( PsGetCurrentProcess(v4, v3, v5, v6) != v2 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 71296));
  v12 = W32GetUserSessionState(v11, v10);
  if ( *(_QWORD *)(v12 + 71272) == v12 + 71272 )
  {
    v16 = 0LL;
  }
  else
  {
    v15 = W32GetUserSessionState(v14, v13) + 71272;
    v16 = *(_QWORD *)(v15 + 8);
    if ( *(_QWORD *)v16 != v15 || (v14 = *(__int64 **)(v16 + 8), *v14 != v16) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v15 + 8) = v14;
    *v14 = v15;
  }
  v17 = W32GetUserSessionState(v14, v13);
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v17 + 71296));
  if ( !v16 )
  {
    return 0LL;
  }
  PtiCurrent();
  v18 = PtiCurrent();
  v30[0] = *((_QWORD *)v18 + 47);
  *((_QWORD *)v18 + 47) = v30;
  v30[2] = Win32FreePool;
  v30[1] = v16;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  if ( IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject) >= 0 )
  {
    v20 = FileObject;
    v21 = PtiCurrent();
    v29[0] = *((_QWORD *)v21 + 47);
    *((_QWORD *)v21 + 47) = v29;
    v29[2] = UserDereferenceObject;
    v29[1] = v20;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v23 = IoBuildDeviceIoControlRequest(
            0x6DC010u,
            DeviceObject,
            (PVOID)(v16 + 40),
            (unsigned int)*(unsigned __int16 *)(v16 + 40) + 4,
            &OutputBuffer,
            2u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v23 )
    {
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v31);
      Status = IofCallDriver(DeviceObject, v23);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v31);
      if ( !Status && HIBYTE(OutputBuffer) )
      {
        v1 = 1 << (HIBYTE(OutputBuffer) - 65);
        if ( (*(_DWORD *)(v16 + 32) & 1) != 0 )
        {
          v1 |= 0x80000000;
        }
      }
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)v29, v22);
  }
  PopAndFreeW32ThreadLock((__int64)v30, v19);
  return v1;
}
