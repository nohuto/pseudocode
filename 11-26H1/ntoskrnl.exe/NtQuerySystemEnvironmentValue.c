/*
 * XREFs of NtQuerySystemEnvironmentValue
 * Callers:
 *     DifNtQuerySystemEnvironmentValueWrapper
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     HalGetEnvironmentVariable
 *     KeLeaveCriticalRegion
 *     ProbeForRead
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiString
 *     RtlReadUShortFromUser
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeToMultiByteSize
 *     RtlWriteUShortToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtQuerySystemEnvironmentValue(
        PCUNICODE_STRING VariableName,
        PWSTR VariableValue,
        USHORT ValueLength,
        PUSHORT ReturnLength)
{
  SIZE_T v5; // r15
  KPROCESSOR_MODE PreviousMode; // bl
  unsigned __int16 v10; // di
  const WCHAR *v11; // r14
  __int16 UShortFromUser; // ax
  unsigned __int16 v13; // bx
  int v14; // ebx
  char *Pool2; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int EnvironmentVariable; // ebx
  NTSTATUS v18; // ebx
  STRING DestinationString; // [rsp+28h] [rbp-80h] BYREF
  ULONG BytesInMultiByteString[2]; // [rsp+38h] [rbp-70h] BYREF
  __m128i Address; // [rsp+40h] [rbp-68h] BYREF
  __int64 v22; // [rsp+58h] [rbp-50h]

  v5 = ValueLength;
  *(_QWORD *)&DestinationString.Length = 0LL;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  DestinationString.Buffer = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v22 = 1LL;
    ProbeForRead((volatile void *)VariableName, 1uLL, 4u);
    Address = *(__m128i *)VariableName;
    v10 = _mm_cvtsi128_si32(Address);
    if ( !v10 )
    {
      return STATUS_ACCESS_VIOLATION;
    }
    v11 = (const WCHAR *)Address.m128i_i64[1];
    ProbeForRead((volatile void *)Address.m128i_i64[1], v10, 2u);
    ProbeForWrite(VariableValue, v5, 2u);
    if ( ReturnLength )
    {
      UShortFromUser = RtlReadUShortFromUser(ReturnLength);
      RtlWriteUShortToUser(ReturnLength, UShortFromUser);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    Address = *(__m128i *)VariableName;
    v11 = (const WCHAR *)_mm_srli_si128(Address, 8).m128i_u64[0];
    v10 = _mm_cvtsi128_si32(Address);
  }
  BytesInMultiByteString[0] = 0;
  RtlUnicodeToMultiByteSize(BytesInMultiByteString, v11, v10);
  v13 = LOWORD(BytesInMultiByteString[0]) + 1;
  DestinationString.Buffer = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, BytesInMultiByteString[0] + 1, 'rvnE');
  if ( !DestinationString.Buffer )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  DestinationString.MaximumLength = v13;
  v14 = RtlUnicodeStringToAnsiString(&DestinationString, (PCUNICODE_STRING)&Address, 0);
  if ( v14 >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'rvnE');
    *(_QWORD *)BytesInMultiByteString = Pool2;
    if ( Pool2 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
      EnvironmentVariable = HalGetEnvironmentVariable(DestinationString.Buffer, 0x400u, Pool2);
      ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
      KeLeaveCriticalRegion();
      ExFreePoolWithTag(DestinationString.Buffer, 0);
      if ( EnvironmentVariable )
      {
        ExFreePoolWithTag(Pool2, 0);
        return STATUS_UNSUCCESSFUL;
      }
      else
      {
        RtlInitAnsiString(&DestinationString, Pool2);
        Address.m128i_i64[1] = (__int64)VariableValue;
        Address.m128i_i16[1] = v5;
        Address.m128i_i16[0] = 0;
        v18 = RtlAnsiStringToUnicodeString((PUNICODE_STRING)&Address, &DestinationString, 0);
        if ( ReturnLength )
        {
          *ReturnLength = Address.m128i_i16[0];
        }
        ExFreePoolWithTag(Pool2, 0);
        return v18;
      }
    }
    else
    {
      ExFreePoolWithTag(DestinationString.Buffer, 0);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
    return v14;
  }
}
