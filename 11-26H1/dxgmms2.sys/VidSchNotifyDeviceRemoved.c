/*
 * XREFs of VidSchNotifyDeviceRemoved
 * Callers:
 *     VidSchiNotifyDeviceRemoved
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VidSchNotifyDeviceRemoved(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  NTSTATUS updated; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  CLIENT_ID ClientId; // [rsp+50h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  int Buffer; // [rsp+B8h] [rbp+6Fh] BYREF
  HANDLE ProcessHandle; // [rsp+C0h] [rbp+77h] BYREF

  ClientId.UniqueProcess = Context;
  ProcessHandle = 0LL;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId) < 0 )
  {
    WdLogSingleEntry1(1LL, (__int64)ClientId.UniqueProcess);
    WdLogGlobalForLineNumber = 4723;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Failed to open process handle for process id 0x%I64x",
      (__int64)ClientId.UniqueProcess,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    Buffer = 1;
    updated = ZwUpdateWnfStateData(&WNF_DX_DEVICE_REMOVAL, &Buffer, 4u, 0LL, (PCSID)ProcessHandle, 0, 0);
    if ( updated < 0 )
    {
      v7 = updated;
      WdLogSingleEntry1(1LL, updated);
      WdLogGlobalForLineNumber = 4740;
      DxgkLogInternalTriageEvent(
        v8,
        0x40000LL,
        v9,
        (__int64)L"UpdateWnfStateData failed in VidSchNotifyDeviceRemoved: 0x%x",
        v7,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
}
