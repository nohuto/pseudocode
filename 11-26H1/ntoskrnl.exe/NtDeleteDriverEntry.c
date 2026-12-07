/*
 * XREFs of NtDeleteDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 *     swprintf_s
 */

NTSTATUS NtDeleteDriverEntry(ULONG Id)
{
  KPROCESSOR_MODE PreviousMode; // dl
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS EnvironmentVariable; // ebx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  wchar_t Dst[12]; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  if ( (_DWORD)qword_140F03C30 == 2 )
  {
    if ( Id > 0xFFFF )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( !PsIsCurrentThreadInServerSilo() )
    {
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
      swprintf_s(Dst, 0xBuLL, L"Driver%04X", Id);
      v6 = 0;
      EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, 0LL, &v6, 0LL);
      if ( EnvironmentVariable == STATUS_VARIABLE_NOT_FOUND )
      {
        if ( (Id & (2 * ((Id | (2 * Id)) & 0xC4444444))) == 0 )
        {
LABEL_14:
          ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
          KeLeaveCriticalRegion();
          return EnvironmentVariable;
        }
        swprintf_s(Dst, 0xBuLL, L"Driver%04x", Id);
        v6 = 0;
        EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, 0LL, &v6, 0LL);
      }
      if ( !EnvironmentVariable || EnvironmentVariable == STATUS_BUFFER_TOO_SMALL )
      {
        EnvironmentVariable = IoSetEnvironmentVariableEx(Dst, (__int64)&EfiDriverVariablesGuid, 0LL, 0, 1);
      }
      goto LABEL_14;
    }
  }
  return STATUS_NOT_IMPLEMENTED;
}
