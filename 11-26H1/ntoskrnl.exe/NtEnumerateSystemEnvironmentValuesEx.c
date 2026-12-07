/*
 * XREFs of NtEnumerateSystemEnvironmentValuesEx
 * Callers:
 *     DifNtEnumerateSystemEnvironmentValuesExWrapper
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExLockUserBuffer
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoEnumerateEnvironmentVariablesEx
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtEnumerateSystemEnvironmentValuesEx(ULONG InformationClass, PVOID Buffer, PULONG BufferLength)
{
  KPROCESSOR_MODE PreviousMode; // di
  int ULongFromUser; // eax
  ULONG v8; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v11; // esi
  ULONG v12[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  PVOID P; // [rsp+48h] [rbp-30h] BYREF

  v13 = 0LL;
  v12[0] = 0;
  P = 0LL;
  if ( (_DWORD)qword_140F03C30 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(BufferLength);
    RtlWriteULongToUser(BufferLength, ULongFromUser);
    v8 = RtlReadULongFromUser(BufferLength);
    v12[0] = v8;
    if ( !Buffer )
    {
      v12[0] = 0;
      v8 = 0;
    }
    if ( v8 )
    {
      ProbeForWrite(Buffer, v8, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v12[0] = *BufferLength;
    if ( !Buffer )
    {
      v12[0] = 0;
    }
  }
  if ( !v12[0]
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v12[0], PreviousMode, 1, &v13, (struct _MDL **)&P),
        result >= 0) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v11 = IoEnumerateEnvironmentVariablesEx(InformationClass, 0LL, v13, v12);
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
    }
    if ( PreviousMode )
    {
      RtlWriteULongToUser(BufferLength, v12[0]);
    }
    else
    {
      *BufferLength = v12[0];
    }
    return v11;
  }
  return result;
}
