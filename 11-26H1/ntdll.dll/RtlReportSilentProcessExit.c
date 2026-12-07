/*
 * XREFs of RtlReportSilentProcessExit
 * Callers:
 *     LdrpFatalExceptionFilter
 *     RtlExitUserProcess
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtWaitForSingleObject
 *     SendMessageToWERService
 *     WerpGlobalFlagsForProcess
 *     WerpProcessId
 *     ZwDuplicateObject
 */

NTSTATUS RtlReportSilentProcessExit(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  int v5; // ebx
  void *UniqueProcess; // rdi
  void *UniqueThread; // rsi
  int v8; // eax
  int v9; // ebx
  unsigned int NtGlobalFlag; // eax
  int v11; // eax
  HANDLE v12; // rdi
  NTSTATUS v13; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-C0h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h]
  _PORT_MESSAGE SendMessageW; // [rsp+5D0h] [rbp+4D0h] BYREF
  int v18; // [rsp+5F8h] [rbp+4F8h]
  int v19; // [rsp+600h] [rbp+500h]
  int v20; // [rsp+604h] [rbp+504h]
  int v21; // [rsp+608h] [rbp+508h]
  NTSTATUS v22; // [rsp+60Ch] [rbp+50Ch]

  memset_thunk_772440563353939046(&SendMessageW, 0, 0x578uLL);
  memset_thunk_772440563353939046(&ReceiveMessage, 0, 0x578uLL);
  TargetHandle = 0LL;
  if ( !ProcessHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ProcessHandle == (HANDLE)-1LL && (NtCurrentPeb()->NtGlobalFlag & 0x200) == 0 )
  {
    return 0;
  }
  v5 = ZwDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &TargetHandle,
         0x1000u,
         0,
         0);
  if ( v5 < 0 )
  {
    goto LABEL_13;
  }
  UniqueProcess = NtCurrentTeb()->ClientId.UniqueProcess;
  UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
  v8 = WerpProcessId(TargetHandle);
  v9 = v8;
  if ( !(_DWORD)UniqueProcess || !(_DWORD)UniqueThread || !v8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_DWORD)UniqueProcess == v8 )
  {
    NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  }
  else
  {
    LOWORD(NtGlobalFlag) = WerpGlobalFlagsForProcess(TargetHandle);
  }
  if ( (NtGlobalFlag & 0x200) != 0 )
  {
    memset_thunk_772440563353939046(&SendMessageW, 0, 0x578uLL);
    SendMessageW.u1.Length = 91751760;
    v18 = 805306368;
    v19 = (int)UniqueThread;
    v20 = (int)UniqueProcess;
    v21 = v9;
    v22 = ExitStatus;
    memset_thunk_772440563353939046(&ReceiveMessage.u2, 0, 0x574uLL);
    ReceiveMessage.u1.Length = 91751760;
    v11 = SendMessageToWERService(&SendMessageW, &ReceiveMessage);
    if ( v11 >= 0 )
    {
      if ( v11 == 258 )
      {
        v5 = -1073741248;
      }
      else
      {
        v12 = Handle;
        while ( 1 )
        {
          v13 = NtWaitForSingleObject(v12, 1u, 0LL);
          v5 = v13;
          if ( v13 < 0 || v13 == STATUS_TIMEOUT )
          {
            break;
          }
          if ( v13 != STATUS_USER_APC && v13 != STATUS_ALERTED )
          {
            v5 = 0;
            break;
          }
        }
        if ( v12 )
        {
          NtClose(v12);
        }
      }
    }
    else
    {
      v5 = -1073741823;
    }
  }
  else
  {
    v5 = 0;
  }
LABEL_13:
  if ( TargetHandle )
  {
    NtClose(TargetHandle);
  }
  return v5;
}
