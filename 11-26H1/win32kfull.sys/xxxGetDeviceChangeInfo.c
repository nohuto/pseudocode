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
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // edx
  __int64 *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rax
  struct tagTHREADINFO *v21; // rax
  __int64 v22; // rdx
  PFILE_OBJECT v23; // rbx
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  _IRP *v26; // rbx
  NTSTATUS Status; // ebx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v32[3]; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v33[8]; // [rsp+A0h] [rbp+17h] BYREF
  char v34; // [rsp+F0h] [rbp+67h] BYREF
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
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 71296));
  v14 = W32GetUserSessionState(v12, v11, v13);
  if ( *(_QWORD *)(v14 + 71272) == v14 + 71272 )
  {
    v19 = 0LL;
  }
  else
  {
    v18 = W32GetUserSessionState((_DWORD)v16, v15, v17) + 71272;
    v19 = *(_QWORD *)(v18 + 8);
    if ( *(_QWORD *)v19 != v18 || (v16 = *(__int64 **)(v19 + 8), *v16 != v19) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v18 + 8) = v16;
    *v16 = v18;
  }
  v20 = W32GetUserSessionState((_DWORD)v16, v15, v17);
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v20 + 71296));
  if ( !v19 )
  {
    return 0LL;
  }
  PtiCurrent();
  v21 = PtiCurrent();
  v33[0] = *((_QWORD *)v21 + 47);
  *((_QWORD *)v21 + 47) = v33;
  v33[2] = Win32FreePool;
  v33[1] = v19;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  if ( IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject) >= 0 )
  {
    v23 = FileObject;
    v24 = PtiCurrent();
    v32[0] = *((_QWORD *)v24 + 47);
    *((_QWORD *)v24 + 47) = v32;
    v32[2] = UserDereferenceObject;
    v32[1] = v23;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v26 = IoBuildDeviceIoControlRequest(
            0x6DC010u,
            DeviceObject,
            (PVOID)(v19 + 40),
            (unsigned int)*(unsigned __int16 *)(v19 + 40) + 4,
            &OutputBuffer,
            2u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v26 )
    {
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v34);
      Status = IofCallDriver(DeviceObject, v26);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v34);
      if ( !Status && HIBYTE(OutputBuffer) )
      {
        v1 = 1 << (HIBYTE(OutputBuffer) - 65);
        if ( (*(_DWORD *)(v19 + 32) & 1) != 0 )
        {
          v1 |= 0x80000000;
        }
      }
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)v32, v25);
  }
  PopAndFreeW32ThreadLock((__int64)v33, v22);
  return v1;
}
