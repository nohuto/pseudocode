/*
 * XREFs of ConsoleInitialize @ 0x18000C6DC
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18000BB10 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleAllocate @ 0x1800074F4 (ConsoleAllocate.c)
 *     ConsoleCloseIfConsoleHandle @ 0x18000A980 (ConsoleCloseIfConsoleHandle.c)
 *     ConsoleCreateConnectionObject @ 0x18000AB3C (ConsoleCreateConnectionObject.c)
 *     ConsoleCommitState @ 0x18000B3CC (ConsoleCommitState.c)
 *     InitExeName @ 0x18000C8EC (InitExeName.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     ConsoleIsCallerInLowbox @ 0x1800A97A8 (ConsoleIsCallerInLowbox.c)
 */

char ConsoleInitialize()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  NTSTATUS v1; // edi
  PIMAGE_NT_HEADERS v2; // rax
  bool v3; // zf
  HANDLE ConsoleHandle; // rdx
  int v5; // eax
  HANDLE v6; // rbx
  int v8; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+38h] [rbp-38h] BYREF
  bool v10; // [rsp+60h] [rbp-10h]
  char v11; // [rsp+90h] [rbp+20h] BYREF
  HANDLE v12; // [rsp+98h] [rbp+28h] BYREF

  v8 = 0;
  memset_0(&v9, 0, 0x30uLL);
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v1 = RtlInitializeCriticalSection(&ConsoleStateLock);
  if ( v1 < 0 )
    goto LABEL_29;
  v2 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( !v2 || (v3 = v2->OptionalHeader.Subsystem == 3, ConsoleIsConsoleApplication = 1, !v3) )
    ConsoleIsConsoleApplication = 0;
  HandlerListLength = 1;
  HandlerList = &SingleHandler;
  AllocatedHandlerListLength = 1;
  SingleHandler = (__int64)RtlEncodePointer(DefaultHandler);
  InitExeName();
  if ( !ProcessParameters->ProcessGroupId )
    ProcessParameters->ProcessGroupId = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !ConsoleIsConsoleApplication )
  {
    v3 = (ProcessParameters->WindowFlags & 0x200) == 0;
    ProcessParameters->ConsoleHandle = 0LL;
    if ( v3 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
    if ( (ProcessParameters->WindowFlags & 0x400) == 0 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
    memset_0(&ConsoleConnectionState, 0, 0x38uLL);
    LOBYTE(qword_1801B7310) = 0;
    *(__int128 *)((char *)&ConsoleConnectionState + 8) = 0LL;
    return 1;
  }
  ConsoleHandle = ProcessParameters->ConsoleHandle;
  if ( !ConsoleHandle )
    goto LABEL_20;
  if ( (unsigned __int64)ConsoleHandle > 0xFFFFFFFFFFFFFFFCuLL )
  {
    if ( ConsoleHandle == (HANDLE)-1LL )
    {
      memset_0(&v8, 0, 0x38uLL);
      v10 = 0;
      v9 = 0LL;
      goto LABEL_11;
    }
LABEL_20:
    v1 = ConsoleAllocate(&v8);
    if ( v1 >= 0 )
      goto LABEL_11;
    goto LABEL_28;
  }
  v5 = ConsoleCreateConnectionObject(&v12, ConsoleHandle, 0LL, 0LL, 0);
  v1 = v5;
  if ( v5 >= 0 )
  {
    v6 = ProcessParameters->ConsoleHandle;
    memset_0(&v8, 0, 0x38uLL);
    *(_QWORD *)&v9 = v12;
    *((_QWORD *)&v9 + 1) = v6;
    v10 = v12 != 0LL;
LABEL_11:
    ConsoleCommitState((__int64)&v8);
    return 1;
  }
  if ( v5 != -1073741790 )
    goto LABEL_28;
  if ( (int)ConsoleIsCallerInLowbox(&v11) >= 0 && v11 )
  {
    NtClose(ProcessParameters->ConsoleHandle);
    goto LABEL_20;
  }
  v1 = -1073741790;
LABEL_28:
  RtlDeleteCriticalSection(&ConsoleStateLock);
LABEL_29:
  ConsoleInitializationError = v1;
  return 0;
}
