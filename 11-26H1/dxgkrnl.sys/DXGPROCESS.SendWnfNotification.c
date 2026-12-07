/*
 * XREFs of ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 * Callers:
 *     ?Reset@DXGDEVICE@@QEAAXE@Z
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrPrepareNotificationForEnginePageFault@@YAXPEAU_TDR_RECOVERY_CONTEXT@@PEAVDXGDEVICE@@@Z
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::SendWnfNotification(
        DXGPROCESS *this,
        const struct _WNF_STATE_NAME *a2,
        void *a3,
        ULONG a4)
{
  bool v4; // zf
  void *ProcessID; // rax
  NTSTATUS v9; // ebx
  __int64 result; // rax
  unsigned __int32 updated; // ebx
  CLIENT_ID ClientId; // [rsp+50h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  HANDLE ProcessHandle; // [rsp+B0h] [rbp+67h] BYREF

  v4 = (*((_BYTE *)this + 408) & 1) == 0;
  ClientId = 0LL;
  ProcessHandle = 0LL;
  if ( v4 )
  {
    ProcessID = DXGPROCESS::GetProcessID(this);
  }
  else
  {
    ProcessID = PsGetProcessId(PsInitialSystemProcess);
  }
  ClientId.UniqueProcess = ProcessID;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
  if ( v9 >= 0 )
  {
    updated = ZwUpdateWnfStateData(a2, a3, a4, 0LL, (PCSID)ProcessHandle, 0, 0);
    ZwClose(ProcessHandle);
    result = 0LL;
    if ( updated != -1073741431 )
    {
      return updated;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)ClientId.UniqueProcess);
    WdLogGlobalForLineNumber = 3019;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open process handle for process id 0x%I64x",
      (__int64)ClientId.UniqueProcess,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
  return result;
}
