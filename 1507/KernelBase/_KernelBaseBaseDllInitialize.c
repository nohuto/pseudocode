/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x18000BB10
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x18000BAA0 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StringCbCopyW @ 0x1800088A0 (StringCbCopyW.c)
 *     StringCbPrintfW @ 0x18000B75C (StringCbPrintfW.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x18000B91C (KernelBaseDllInitializeMemoryManager.c)
 *     RegKrnInitialize @ 0x18000BFB8 (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x18000C0C4 (BaseNlsThreadCleanup.c)
 *     SetTEBLangID @ 0x18000C2A0 (SetTEBLangID.c)
 *     ConsoleInitialize @ 0x18000C6DC (ConsoleInitialize.c)
 *     BaseNlsDllInitialize @ 0x18000C98C (BaseNlsDllInitialize.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ConsoleCleanupConnectionState @ 0x1800A9738 (ConsoleCleanupConnectionState.c)
 *     BasepUnInitComputerNameCache @ 0x1800C36C0 (BasepUnInitComputerNameCache.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rsi
  __int64 v6; // rdi
  char v7; // bl
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  ULONG Flags; // ecx
  char v11; // al
  char *v12; // rdx
  __int16 v13; // ax
  __m128i v14; // xmm0
  PVOID v15; // rax
  __int16 v16; // ax
  BOOLEAN ServerToServerCall[4]; // [rsp+30h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-234h] BYREF
  __int64 (__fastcall *ConnectionInfo)(int); // [rsp+38h] [rbp-230h] BYREF
  wchar_t pszDest[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  v6 = a1;
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    if ( !a3 )
    {
      v16 = BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v16 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v16 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v16 = BasepInitializationStage;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v16 > 0x190u )
        BaseNlsDllInitialize(v6, 0LL, 0LL);
      if ( BaseAnsiCommandLine.Buffer )
        RtlFreeAnsiString(&BaseAnsiCommandLine);
    }
    if ( BasepFilterInfo )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BasepFilterInfo);
    return RegKrnInitialize(a1, a2, a3);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( ConsoleIsConsoleApplication )
        SetTEBLangID();
    }
    else if ( a2 == 3 )
    {
      RtlCleanUpTEBLangLists();
      if ( NtCurrentTeb()->SavedPriorityState )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
      BaseNlsThreadCleanup();
    }
    return RegKrnInitialize(a1, a2, a3);
  }
  ProcessParameters = v3->ProcessParameters;
  BaseDllHandle = a1;
  Flags = ProcessParameters->Flags;
  v11 = BasepIsSecureProcess;
  if ( (Flags & 0x80000000) != 0 )
    v11 = 1;
  BasepIsSecureProcess = v11;
  KernelBaseDllInitializeMemoryManager();
  KernelBaseGlobalData = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
  if ( v3->SessionId )
    StringCbPrintfW(pszDest, 0x200uLL, L"%ws\\%ld%ws", L"\\Sessions", v3->SessionId, L"\\Windows");
  else
    StringCbCopyW(pszDest, 0x200uLL, L"\\Windows");
  if ( NtQuerySystemInformation(SystemBasicInformation, &SysInfo, 0x40u, 0LL) < 0 )
    return 0;
  BasepFiberCookie = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  BasepFiberCookie = RtlRandomEx(&Seed) | (unsigned __int64)BasepFiberCookie;
  BasepInitializationStage = 100;
  ConnectionInfo = CtrlRoutine;
  if ( CsrClientConnectToServer(pszDest, 1u, &ConnectionInfo, (PULONG)8, ServerToServerCall) < 0 )
    return 0;
  BasepInitializationStage = 200;
  v12 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v12;
  v13 = *((_WORD *)v12 + 28);
  byte_1801B6F04 = ServerToServerCall[0] != 0;
  v14 = *(__m128i *)v12;
  BaseRCNumber = v13;
  stru_1801B6F08 = (UNICODE_STRING)v14;
  stru_1801B6F08.Buffer = (PWCH)_mm_srli_si128(v14, 8).m128i_u64[0];
  if ( stru_1801B6F08.Buffer )
  {
    v12 = (char *)BaseStaticServerData;
    stru_1801B6F08.Buffer = (PWCH)((char *)stru_1801B6F08.Buffer
                                 + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                 + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                 - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                             + 2896)
                                 - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
  }
  else
  {
    stru_1801B6F08.Buffer = 0LL;
  }
  stru_1801B6F18 = (UNICODE_STRING)*((_OWORD *)v12 + 1);
  stru_1801B6F18.Buffer = (PWCH)_mm_srli_si128((__m128i)stru_1801B6F18, 8).m128i_u64[0];
  if ( stru_1801B6F18.Buffer )
    stru_1801B6F18.Buffer = (PWCH)((char *)stru_1801B6F18.Buffer
                                 + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                 + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                 - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                             + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                             - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                             + 2896)
                                 - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
  else
    stru_1801B6F18.Buffer = 0LL;
  BaseUnicodeCommandLine = v3->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v15 = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  BasepCurrentTopLevelFilter = v15;
  if ( !(unsigned __int8)BaseNlsDllInitialize(v6, 1LL, BaseStaticServerData) )
    return 0;
  BasepInitializationStage = 500;
  if ( RtlInitializeCriticalSection(&CriticalSection) < 0 )
    return 0;
  BasepInitializationStage = 600;
  v7 = ConsoleInitialize();
  if ( v7 )
  {
    BasepInitializationStage = 700;
    return RegKrnInitialize(a1, a2, a3);
  }
  return v7;
}
