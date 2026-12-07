/*
 * XREFs of NtSetBootOptions
 * Callers:
 *     DifNtSetBootOptionsWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetBootOptions(PBOOT_OPTIONS BootOptions, ULONG FieldsToChange)
{
  char v2; // r14
  char v4; // di
  char PreviousMode; // bl
  unsigned int ULongFromUser; // eax
  NTSTATUS v7; // ebx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v10; // [rsp+34h] [rbp-64h] BYREF
  _DWORD v11[4]; // [rsp+38h] [rbp-60h] BYREF
  __int128 Destination; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]

  v2 = FieldsToChange;
  v10 = 0;
  v11[0] = 0;
  Destination = 0LL;
  v13 = 0LL;
  if ( (_DWORD)qword_140F03C30 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v4 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(&BootOptions->Length);
  }
  else
  {
    ULongFromUser = BootOptions->Length;
  }
  v11[3] = ULongFromUser;
  if ( ULongFromUser >= 0x14 )
  {
    if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, 1) )
    {
      v7 = STATUS_PRIVILEGE_NOT_HELD;
      goto LABEL_28;
    }
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)BootOptions & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(&Destination, BootOptions, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, BootOptions, 0x18uLL);
    }
    DWORD1(Destination) = 20;
    if ( (_DWORD)Destination == 1 )
    {
      v10 = DWORD2(Destination);
      v11[0] = v13;
      if ( (v2 & 2) == 0 || (unsigned int)v13 <= 0xFFFF )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
        v4 = 1;
        if ( (v2 & 1) == 0 )
        {
          goto LABEL_34;
        }
        if ( v10 == -1 )
        {
          v10 = 0xFFFF;
        }
        else if ( v10 > 0xFFFE )
        {
          v10 = 65534;
        }
        v7 = IoSetEnvironmentVariableEx(L"Timeout", (__int64)&EfiBootVariablesGuid, (__int64)&v10, 2, 1);
        if ( v7 >= 0 )
        {
LABEL_34:
          if ( (v2 & 2) == 0
            || (v7 = IoSetEnvironmentVariableEx(L"BootNext", (__int64)&EfiBootVariablesGuid, (__int64)v11, 2, 1), v7 >= 0) )
          {
            v4 = 0;
            ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
            KeLeaveCriticalRegion();
            v7 = 0;
          }
        }
        goto LABEL_28;
      }
    }
  }
  v7 = STATUS_INVALID_PARAMETER;
LABEL_28:
  if ( v4 )
  {
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
  }
  return v7;
}
