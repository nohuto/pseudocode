/*
 * XREFs of IopIssueSystemEnvironmentRequest
 * Callers:
 *     IopEnumerateEnvironmentVariablesSysEnv
 *     IopGetEnvironmentVariableSysEnv
 *     IopIssueTrEERequest
 *     IopQueryEnvironmentVariableInfoSysEnv
 *     IopSetEnvironmentVariableSysEnv
 * Callees:
 *     IoBuildDeviceIoControlRequest
 *     KeExpandKernelStackAndCalloutEx
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall IopIssueSystemEnvironmentRequest(
        ULONG IoControlCode,
        BOOLEAN a2,
        struct _FILE_OBJECT *a3,
        struct _DEVICE_OBJECT *a4,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a9)
{
  PIRP v13; // rax
  NTSTATUS v15; // eax
  unsigned int Status; // ecx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-31h] BYREF
  __int128 Parameter; // [rsp+60h] [rbp-21h] BYREF
  __int64 v19; // [rsp+70h] [rbp-11h]
  _KEVENT Event; // [rsp+78h] [rbp-9h] BYREF

  v19 = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  Parameter = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v13 = IoBuildDeviceIoControlRequest(
          IoControlCode,
          a4,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          a2,
          &Event,
          &IoStatusBlock);
  if ( !v13 )
  {
    return 3221225626LL;
  }
  if ( a3 )
  {
    v13->Tail.Overlay.CurrentStackLocation[-1].FileObject = a3;
  }
  *((_QWORD *)&Parameter + 1) = v13;
  *(_QWORD *)&Parameter = a4;
  v15 = KeExpandKernelStackAndCalloutEx(
          IopIssueSystemEnvironmentCallout,
          &Parameter,
          (unsigned int)KeMaximumKernelStackExpansionSize,
          1u,
          0LL);
  Status = v15;
  if ( v15 < 0 )
  {
    if ( v15 == STATUS_BUFFER_TOO_SMALL )
    {
      Status = -1073741801;
      if ( a9 )
      {
        *a9 = 0;
      }
    }
  }
  else
  {
    Status = v19;
    if ( (_DWORD)v19 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( a9 )
    {
      *a9 = IoStatusBlock.Information;
    }
  }
  return Status;
}
