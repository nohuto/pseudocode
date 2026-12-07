/*
 * XREFs of NtQueryDriverEntryOrder
 * Callers:
 *     DifNtQueryDriverEntryOrderWrapper
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     HalGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryDriverEntryOrder(PULONG Ids, PULONG Count)
{
  KPROCESSOR_MODE PreviousMode; // di
  int ULongFromUser; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v10; // rbx
  NTSTATUS EnvironmentVariable; // edi
  unsigned int v12; // r8d
  unsigned __int16 *v13; // rcx
  _DWORD *i; // r9
  unsigned int v15; // ebx
  PVOID P; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v18 = 0LL;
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
    v6 = 4 * *Count;
    v17 = v6;
    if ( Ids )
    {
      v7 = v6;
    }
    else
    {
      v6 = 0;
      v17 = 0;
      v7 = 0;
    }
    if ( v7 )
    {
      ProbeForWrite(Ids, v7, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v6 = Ids != 0LL ? 4 * *Count : 0;
    v17 = v6;
  }
  if ( !v6
    || (result = ExLockUserBuffer((unsigned __int64)Ids, v6, PreviousMode, 1, &v18, (struct _MDL **)&P), result >= 0) )
  {
    v17 = v6 >> 1;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v10 = v18;
    EnvironmentVariable = HalGetEnvironmentVariableEx(L"DriverOrder", (__int64)&EfiDriverVariablesGuid, v18, &v17, 0LL);
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( EnvironmentVariable < 0 )
    {
      if ( EnvironmentVariable == STATUS_VARIABLE_NOT_FOUND )
      {
        v17 = 0;
        EnvironmentVariable = 0;
      }
    }
    else
    {
      v12 = v17 >> 1;
      v13 = (unsigned __int16 *)(v10 + 2LL * ((v17 >> 1) - 1));
      for ( i = (_DWORD *)(v10 + 4LL * ((v17 >> 1) - 1)); v12; --v12 )
      {
        *i-- = *v13--;
      }
    }
    v15 = 2 * v17;
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
    }
    *Count = v15 >> 2;
    return EnvironmentVariable;
  }
  return result;
}
