/*
 * XREFs of ?xxxUserBeep@@YAHKK_N@Z
 * Callers:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 *     EditionInitiateMouseEventProcessing
 *     EditionUserBeep
 *     xxxOldMessageBeep
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     IsRemoteConnection
 *     xxxSoundSentry
 */

__int64 __fastcall xxxUserBeep(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  char v6; // r15
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  NTSTATUS v20; // r14d
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  HANDLE FileHandle; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int64 InputBuffer; // [rsp+70h] [rbp-21h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-1h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+Fh] BYREF
  char v31; // [rsp+110h] [rbp+7Fh] BYREF

  v4 = (int)a2;
  v5 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  InputBuffer = 0LL;
  v6 = a3;
  FileHandle = 0LL;
  v7 = a1;
  Interval.QuadPart = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  if ( IsRemoteConnection(a1, a2, a3, a4) )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v9, v8, v10, v11) + 70048) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v13, v12, v14, v15);
    v17 = ObOpenObjectByPointer(*(PVOID *)(UserSessionState + 70048), 0, 0LL, 0x1F0003u, 0LL, 0, &FileHandle);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Beep");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v17 = ZwCreateFile(
            &FileHandle,
            3u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0,
            FILE_SHARE_READ|FILE_SHARE_WRITE,
            FILE_OPEN_IF,
            0,
            0LL,
            0);
  }
  if ( v17 < 0 )
  {
    return 0LL;
  }
  if ( (v7 || (_DWORD)v4) && v7 - 37 > 0x7FDA )
  {
    v20 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    InputBuffer = __PAIR64__(v4, v7);
    v20 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x10000u, &InputBuffer, 8u, 0LL, 0);
  }
  if ( v6 )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v31, v18);
    xxxSoundSentry(v22, v21, v23, v24);
    if ( !v31 )
    {
      UserSessionSwitchLeaveCritWithNonPaged();
    }
  }
  if ( v20 >= 0 )
  {
    if ( (_DWORD)v4 != -1 && (v7 || (_DWORD)v4) )
    {
      Interval.QuadPart = -10000 * v4;
      KeDelayExecutionThread(1, 0, &Interval);
    }
    v5 = 1;
  }
  ZwClose(FileHandle);
  return v5;
}
