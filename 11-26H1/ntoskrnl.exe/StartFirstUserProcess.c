/*
 * XREFs of StartFirstUserProcess
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FinalizeBootLogo
 *     InbvIsBootDriverInstalled
 *     KeDelayExecutionThread
 *     memset_0
 *     PsGetNativeNtdllFilePath
 *     PsGetServerSiloGlobals
 *     QueryRegistryHideMachine
 *     RegistryOverwriteCentralProcessor
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlCreateUserProcessEx
 *     RtlFreeAnsiString
 *     ZwClose
 *     ZwResumeThread
 *     ZwSetInformationProcess
 */

void StartFirstUserProcess()
{
  int v0; // eax
  int v1; // ebx
  UNICODE_STRING *p_UnicodeString; // r15
  const UNICODE_STRING *NativeNtdllFilePath; // r12
  unsigned __int16 *ServerSiloGlobals; // rax
  unsigned __int16 MaximumLength; // cx
  unsigned __int16 *v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r13
  char *Pool2; // rsi
  unsigned __int16 v10; // ax
  __int128 v11; // xmm0
  BOOLEAN v12; // r8
  PRTL_USER_PROCESS_EXTENDED_PARAMETERS v13; // r9
  ULONG_PTR v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-69h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-59h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessInformation; // [rsp+50h] [rbp-49h] BYREF
  int v22; // [rsp+100h] [rbp+67h] BYREF
  LARGE_INTEGER Interval; // [rsp+108h] [rbp+6Fh] BYREF

  v22 = 0;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  *(&ProcessInformation.Length + 1) = 0;
  UnicodeString = 0LL;
  memset_0(&ProcessInformation, 0, 0x64uLL);
  if ( QueryRegistryHideMachine() )
  {
    RegistryOverwriteCentralProcessor();
  }
  v0 = ExpInitializeRunLevel0((__int64)&UnicodeString);
  v1 = v0;
  if ( (int)(v0 + 0x80000000) >= 0 && v0 != -1073741637 )
  {
    KeBugCheckEx(0x6Du, v0, 0LL, 4uLL, 0LL);
  }
  p_UnicodeString = &UnicodeString;
  if ( v0 < 0 )
  {
    p_UnicodeString = (UNICODE_STRING *)&NtInitialUserProcess;
  }
  NativeNtdllFilePath = (const UNICODE_STRING *)PsGetNativeNtdllFilePath();
  ServerSiloGlobals = (unsigned __int16 *)PsGetServerSiloGlobals(0LL);
  MaximumLength = UnicodeString.MaximumLength;
  v6 = ServerSiloGlobals;
  if ( v1 < 0 )
  {
    MaximumLength = 60;
  }
  v7 = ServerSiloGlobals[485] + (unsigned __int64)MaximumLength;
  v8 = NativeNtdllFilePath->MaximumLength + (unsigned __int64)ServerSiloGlobals[493];
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + v8 + 1132, 'bSsP');
  if ( !Pool2 )
  {
    KeBugCheckEx(0x6Du, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)Pool2 + 2) = 4194305;
  *((_DWORD *)Pool2 + 1) = v7 + 1104;
  *(_DWORD *)Pool2 = v7 + 1104;
  *((_QWORD *)Pool2 + 126) = v8 + 28;
  *((_QWORD *)Pool2 + 16) = &Pool2[v7 + 1104];
  *((_QWORD *)Pool2 + 10) = 0LL;
  *((_QWORD *)Pool2 + 11) = 0LL;
  *((_QWORD *)Pool2 + 8) = Pool2 + 1104;
  *((_WORD *)Pool2 + 29) = v6[485];
  RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 56), (PCUNICODE_STRING)(v6 + 484));
  *((_QWORD *)Pool2 + 13) = &Pool2[*((unsigned __int16 *)Pool2 + 29) + 1104];
  v10 = UnicodeString.MaximumLength;
  if ( v1 < 0 )
  {
    v10 = 60;
  }
  *((_WORD *)Pool2 + 49) = v10;
  RtlCopyUnicodeString((PUNICODE_STRING)Pool2 + 6, p_UnicodeString);
  v11 = *((_OWORD *)Pool2 + 6);
  DestinationString.Buffer = (wchar_t *)*((_QWORD *)Pool2 + 16);
  *((_OWORD *)Pool2 + 7) = v11;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = v8 + 28;
  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v6 + 492));
  RtlAppendUnicodeToString(&DestinationString, L"SystemDllPath=");
  RtlAppendUnicodeStringToString(&DestinationString, NativeNtdllFilePath);
  v14 = RtlCreateUserProcessEx(
          (PCUNICODE_STRING)Pool2 + 6,
          (PRTL_USER_PROCESS_PARAMETERS)Pool2,
          v12,
          v13,
          &ProcessInformation);
  if ( InbvIsBootDriverInstalled(v15) )
  {
    FinalizeBootLogo(v16);
  }
  if ( (v14 & 0x80000000) != 0LL )
  {
    KeBugCheckEx(0x6Du, v14, 0LL, 1uLL, 0LL);
  }
  v22 = 1;
  v17 = ZwSetInformationProcess(ProcessInformation.ProcessHandle, ProcessBreakOnTermination, &v22, 4u);
  if ( v17 < 0 )
  {
    KeBugCheckEx(0x6Du, v17, 0LL, 2uLL, 0LL);
  }
  v18 = ZwResumeThread(ProcessInformation.ThreadHandle, 0LL);
  if ( v18 < 0 )
  {
    KeBugCheckEx(0x6Du, v18, 0LL, 3uLL, 0LL);
  }
  byte_140E66170 = 1;
  if ( !ExpSkipFirstUserProcessWait )
  {
    Interval.QuadPart = -50000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  ZwClose(ProcessInformation.ThreadHandle);
  ZwClose(ProcessInformation.ProcessHandle);
  ExFreePoolWithTag(Pool2, 0);
  RtlFreeAnsiString(&UnicodeString);
}
