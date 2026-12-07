/*
 * XREFs of NtQueryBootEntryOrder
 * Callers:
 *     DifNtQueryBootEntryOrderWrapper
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryBootEntryOrder(PULONG Ids, PULONG Count)
{
  KPROCESSOR_MODE PreviousMode; // si
  int ULongFromUser; // eax
  ULONG v6; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r14
  NTSTATUS EnvironmentVariable; // ebx
  unsigned int v11; // r8d
  unsigned __int16 *v12; // rcx
  _DWORD *i; // r9
  unsigned int v14; // eax
  ULONG v15; // eax
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+40h] [rbp-28h] BYREF
  ULONG v18; // [rsp+88h] [rbp+20h] BYREF

  v16 = 0LL;
  v18 = 0;
  P = 0LL;
  if ( (_DWORD)qword_140F03C30 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(Count);
    RtlWriteULongToUser(Count, ULongFromUser);
    v6 = 4 * RtlReadULongFromUser(Count);
    v18 = v6;
    if ( !Ids )
    {
      v18 = 0;
      v6 = 0;
    }
    if ( v6 )
    {
      ProbeForWrite(Ids, v6, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v18 = 4 * *Count;
    if ( !Ids )
    {
      v18 = 0;
    }
  }
  if ( !v18
    || (result = ExLockUserBuffer((unsigned __int64)Ids, v18, PreviousMode, 1, &v16, (struct _MDL **)&P), result >= 0) )
  {
    v18 >>= 1;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v9 = v16;
    EnvironmentVariable = IoGetEnvironmentVariableEx(
                            L"BootOrder",
                            (__int64)&EfiBootVariablesGuid,
                            v16,
                            (int *)&v18,
                            0LL);
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( EnvironmentVariable < 0 )
    {
      if ( EnvironmentVariable == STATUS_VARIABLE_NOT_FOUND )
      {
        v18 = 0;
        EnvironmentVariable = 0;
      }
    }
    else
    {
      v11 = v18 >> 1;
      v12 = (unsigned __int16 *)(v9 + 2LL * ((v18 >> 1) - 1));
      for ( i = (_DWORD *)(v9 + 4LL * ((v18 >> 1) - 1)); v11; --v11 )
      {
        *i-- = *v12--;
      }
    }
    v14 = 2 * v18;
    v18 *= 2;
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
      v14 = v18;
    }
    v15 = v14 >> 2;
    if ( PreviousMode )
    {
      RtlWriteULongToUser(Count, v15);
    }
    else
    {
      *Count = v15;
    }
    return EnvironmentVariable;
  }
  return result;
}
