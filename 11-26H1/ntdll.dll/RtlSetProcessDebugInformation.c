/*
 * XREFs of RtlSetProcessDebugInformation
 * Callers:
 *     RtlpSetProcessDebugInformationRemote
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     NtClose
 *     NtTerminateThread
 *     NtWaitForSingleObject
 *     RtlControlStackTraceDataBase
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpCreateUserThreadEx
 *     ZwQueryInformationThread
 *     ZwResumeThread
 */

NTSTATUS RtlSetProcessDebugInformation(HANDLE UniqueProcessId, ULONG Flags, PRTL_DEBUG_INFORMATION Buffer)
{
  char v4; // si
  NTSTATUS result; // eax
  SIZE_T OffsetFree; // r8
  int v7; // ebx
  HANDLE v8; // rdi
  int v9; // eax
  void *v10; // rcx
  PRTL_PROCESS_VERIFIER_OPTIONS VerifierOptions; // r8
  PRTL_PROCESS_BACKTRACES BackTraces; // rdx
  int v13; // [rsp+30h] [rbp-29h]
  __int128 ThreadInformation; // [rsp+60h] [rbp+7h] BYREF
  _OWORD v15[4]; // [rsp+70h] [rbp+17h]
  HANDLE Handle; // [rsp+C0h] [rbp+67h] BYREF
  ULONG SizeStruct; // [rsp+C8h] [rbp+6Fh] BYREF
  HANDLE ThreadHandle; // [rsp+D0h] [rbp+77h] BYREF
  LARGE_INTEGER Timeout; // [rsp+D8h] [rbp+7Fh] BYREF

  Timeout.QuadPart = -600000000LL;
  v15[0] = 0LL;
  Buffer->Flags = Flags;
  *(_OWORD *)((char *)v15 + 12) = 0LL;
  v4 = Flags;
  ThreadInformation = 0LL;
  ThreadHandle = 0LL;
  if ( NtCurrentTeb()->ClientId.UniqueProcess == UniqueProcessId )
  {
    v7 = 0;
    if ( (Flags & 1) != 0 )
    {
      SizeStruct = 0;
      if ( (NtCurrentPeb()->NtGlobalFlag & 0x2000100) != 0 )
      {
        VerifierOptions = Buffer->VerifierOptions;
        if ( !VerifierOptions )
        {
          return STATUS_NO_MEMORY;
        }
        SizeStruct = VerifierOptions->SizeStruct;
        v7 = (*((__int64 (__fastcall **)(_QWORD, ULONG *))&xmmword_1801C2628 + 1))(0LL, &SizeStruct);
        if ( v7 )
        {
          return v7;
        }
      }
    }
    if ( (v4 & 2) == 0 )
    {
      return v7;
    }
    BackTraces = Buffer->BackTraces;
    if ( BackTraces )
    {
      if ( !LODWORD(BackTraces->CommittedMemory)
        && (HIDWORD(BackTraces->CommittedMemory) < 0x18
         || BackTraces->ReservedMemory
         || *(_QWORD *)&BackTraces->NumberOfBackTraceLookups) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      else
      {
        return RtlControlStackTraceDataBase(
                 BackTraces->CommittedMemory,
                 HIDWORD(BackTraces->CommittedMemory),
                 (__int64)&BackTraces->ReservedMemory);
      }
    }
    return STATUS_NO_MEMORY;
  }
  Handle = 0LL;
  result = RtlpChangeQueryDebugBufferTarget((__int64)Buffer, UniqueProcessId, 0, &Handle);
  if ( result < 0 )
  {
    return result;
  }
  OffsetFree = Buffer->OffsetFree;
  if ( OffsetFree > 0xD0 )
  {
    memmove((char *)&Buffer[1] + Buffer->ViewSize, &Buffer[1], OffsetFree - 208);
  }
  v7 = RtlpCreateUserThreadEx(
         Handle,
         0LL,
         7,
         0,
         0LL,
         0LL,
         v13,
         (PUSER_THREAD_START_ROUTINE)RtlpSetProcessDebugInformationRemote,
         Buffer->ViewBaseTarget,
         &ThreadHandle,
         0LL);
  if ( v7 >= 0 )
  {
    v8 = ThreadHandle;
    v9 = ZwResumeThread(ThreadHandle, 0LL);
    v7 = v9;
    v10 = v8;
    if ( v9 < 0 || (v9 = NtWaitForSingleObject(v8, 1u, &Timeout), v7 = v9, v10 = v8, v9 < 0) )
    {
      NtTerminateThread(v10, v9);
    }
    else
    {
      v7 = ZwQueryInformationThread(v8, ThreadBasicInformation, &ThreadInformation, 0x30u, 0LL);
      if ( v7 >= 0 )
      {
        v7 = ThreadInformation;
      }
    }
    NtClose(v8);
  }
  NtClose(Handle);
  return v7;
}
