/*
 * XREFs of NtSetSystemEnvironmentValue
 * Callers:
 *     DifNtSetSystemEnvironmentValueWrapper
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     HalSetEnvironmentVariable
 *     KeLeaveCriticalRegion
 *     ProbeForRead
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeToMultiByteSize
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemEnvironmentValue(PCUNICODE_STRING VariableName, PCUNICODE_STRING VariableValue)
{
  KPROCESSOR_MODE PreviousMode; // bl
  signed int v6; // ebx
  ULONG v7; // r14d
  unsigned __int16 v8; // si
  struct _KTHREAD *CurrentThread; // rax
  int v10; // ebx
  UNICODE_STRING Destination; // [rsp+20h] [rbp-88h] BYREF
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-78h] BYREF
  PVOID P; // [rsp+58h] [rbp-50h]
  PVOID Pool2; // [rsp+60h] [rbp-48h]
  STRING v15; // [rsp+68h] [rbp-40h] BYREF
  STRING DestinationString; // [rsp+78h] [rbp-30h] BYREF
  ULONG BytesInMultiByteString; // [rsp+C0h] [rbp+18h] BYREF
  __int16 v18; // [rsp+C8h] [rbp+20h] BYREF

  DestinationString = 0LL;
  v15 = 0LL;
  Destination = 0LL;
  SourceString = 0LL;
  v18 = 0;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  Pool2 = 0LL;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  LOBYTE(BytesInMultiByteString) = PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)VariableName & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(&Destination, (volatile void *)VariableName, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, VariableName, 0x10uLL);
  }
  if ( !Destination.Length )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( PreviousMode )
  {
    ProbeForRead(Destination.Buffer, Destination.Length, 2u);
    if ( ((unsigned __int8)VariableValue & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(&SourceString, (volatile void *)VariableValue, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&SourceString, VariableValue, 0x10uLL);
  }
  if ( !SourceString.Length )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( PreviousMode )
  {
    ProbeForRead(SourceString.Buffer, SourceString.Length, 2u);
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( Destination.Buffer )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.Length, 'rvnE');
      if ( !Pool2 )
      {
        goto LABEL_20;
      }
      if ( Destination.Length && ((__int64)Destination.Buffer & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(Pool2, Destination.Buffer, Destination.Length);
    }
    else
    {
      Destination.Buffer = (wchar_t *)&v18;
      *(_DWORD *)&Destination.Length = 0x20000;
    }
    if ( SourceString.Buffer )
    {
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, SourceString.Length, 'rvnE');
      if ( !P )
      {
        goto LABEL_20;
      }
      if ( SourceString.Length && ((__int64)SourceString.Buffer & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(P, SourceString.Buffer, SourceString.Length);
    }
    else
    {
      SourceString.Buffer = (wchar_t *)&v18;
      *(_DWORD *)&SourceString.Length = 0x20000;
    }
  }
  BytesInMultiByteString = 0;
  RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Destination.Buffer, Destination.Length);
  v7 = BytesInMultiByteString + 1;
  BytesInMultiByteString = 0;
  RtlUnicodeToMultiByteSize(&BytesInMultiByteString, SourceString.Buffer, SourceString.Length);
  DestinationString.Buffer = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'rvnE');
  if ( DestinationString.Buffer )
  {
    v8 = BytesInMultiByteString + 1;
    DestinationString.MaximumLength = v7;
    v15.Buffer = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, BytesInMultiByteString + 1, 'rvnE');
    if ( v15.Buffer )
    {
      v15.MaximumLength = v8;
      v6 = RtlUnicodeStringToAnsiString(&DestinationString, &Destination, 0);
      if ( v6 >= 0 )
      {
        v6 = RtlUnicodeStringToAnsiString(&v15, &SourceString, 0);
        if ( v6 >= 0 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
          v10 = HalSetEnvironmentVariable(DestinationString.Buffer, v15.Buffer);
          ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
          KeLeaveCriticalRegion();
          v6 = v10 != 0 ? 0xC000009A : 0;
        }
      }
      goto LABEL_39;
    }
  }
LABEL_20:
  v6 = -1073741670;
LABEL_39:
  if ( v15.Buffer )
  {
    ExFreePoolWithTag(v15.Buffer, 0);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v6;
}
