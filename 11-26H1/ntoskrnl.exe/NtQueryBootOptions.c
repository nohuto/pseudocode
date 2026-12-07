/*
 * XREFs of NtQueryBootOptions
 * Callers:
 *     DifNtQueryBootOptionsWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQueryBootOptions(PBOOT_OPTIONS BootOptions, PULONG BootOptionsLength)
{
  KPROCESSOR_MODE PreviousMode; // si
  ULONG v5; // ebx
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS EnvironmentVariable; // eax
  NTSTATUS v10; // ebx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  unsigned int v13; // [rsp+34h] [rbp-54h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-48h] BYREF
  ULONG v16; // [rsp+44h] [rbp-44h]
  __int128 Source; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+60h] [rbp-28h]

  Source = 0LL;
  v18 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v13 = 0;
  if ( (_DWORD)qword_140F03C30 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser(BootOptionsLength);
    RtlWriteULongToUser(BootOptionsLength, ULongFromUser);
    v5 = BootOptions != 0LL ? RtlReadULongFromUser(BootOptionsLength) : 0;
    v16 = v5;
    if ( v5 )
    {
      ProbeForWrite(BootOptions, v5, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v5 = BootOptions != 0LL ? *BootOptionsLength : 0;
    v16 = v5;
  }
  if ( v5 >= 0x16 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    v13 = 4;
    EnvironmentVariable = IoGetEnvironmentVariableEx(
                            L"Timeout",
                            (__int64)&EfiBootVariablesGuid,
                            (__int64)&v14,
                            (int *)&v13,
                            0LL);
    v10 = EnvironmentVariable;
    if ( EnvironmentVariable == STATUS_VARIABLE_NOT_FOUND )
    {
LABEL_11:
      LODWORD(v14) = -1;
      goto LABEL_12;
    }
    if ( EnvironmentVariable == STATUS_BUFFER_TOO_SMALL )
    {
      LODWORD(v14) = -2;
    }
    else
    {
      if ( EnvironmentVariable )
      {
        goto LABEL_20;
      }
      if ( v13 > 2 )
      {
        if ( (_DWORD)v14 == -1 )
        {
          goto LABEL_11;
        }
        if ( (unsigned int)v14 > 0xFFFE )
        {
          LODWORD(v14) = 65534;
        }
      }
      if ( (_DWORD)v14 == 0xFFFF )
      {
        goto LABEL_11;
      }
    }
LABEL_12:
    v13 = 4;
    v11 = IoGetEnvironmentVariableEx(
            L"BootCurrent",
            (__int64)&EfiBootVariablesGuid,
            (__int64)&v14 + 4,
            (int *)&v13,
            0LL);
    v10 = v11;
    if ( v11 == STATUS_BUFFER_TOO_SMALL || v11 == STATUS_VARIABLE_NOT_FOUND )
    {
      HIDWORD(v14) = -2;
LABEL_17:
      v13 = 2;
      v12 = IoGetEnvironmentVariableEx(L"BootNext", (__int64)&EfiBootVariablesGuid, (__int64)&v15, (int *)&v13, 0LL);
      v10 = v12;
      if ( v12 == STATUS_BUFFER_TOO_SMALL || v12 == STATUS_VARIABLE_NOT_FOUND )
      {
        v15 = -2;
        v10 = 0;
      }
      else if ( !v12 && v13 > 2 )
      {
        v15 = (unsigned __int16)v15;
      }
      goto LABEL_20;
    }
    if ( !v11 )
    {
      if ( v13 > 2 )
      {
        HIDWORD(v14) = WORD2(v14);
      }
      goto LABEL_17;
    }
LABEL_20:
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( !v10 && BootOptions )
    {
      *(_QWORD *)&Source = 0x1600000001LL;
      *((_QWORD *)&Source + 1) = v14;
      v18 = v15;
    }
    goto LABEL_21;
  }
  v10 = STATUS_BUFFER_TOO_SMALL;
LABEL_21:
  if ( !v10 && BootOptions )
  {
    if ( PreviousMode )
    {
      RtlCopyToUser(BootOptions, &Source, 0x16uLL);
    }
    else
    {
      RtlCopyVolatileMemory(BootOptions, &Source, 0x16uLL);
    }
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser(BootOptionsLength, 22);
  }
  else
  {
    *BootOptionsLength = 22;
  }
  return v10;
}
