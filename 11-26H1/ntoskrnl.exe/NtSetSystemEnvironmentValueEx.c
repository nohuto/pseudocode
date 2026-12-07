/*
 * XREFs of NtSetSystemEnvironmentValueEx
 * Callers:
 *     DifNtSetSystemEnvironmentValueExWrapper
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpFirmwareAccessAppContainerCheck
 *     ExpSetFirmwareEnvironmentVariable
 *     ExRaiseDatatypeMisalignment
 *     ExSetFirmwareEnvironmentVariable
 *     memcmp
 *     ProbeForRead
 *     PsIsCurrentThreadInServerSilo
 *     PsIsProcessAppContainer
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtSetSystemEnvironmentValueEx(
        PCUNICODE_STRING VariableName,
        PCGUID VendorGuid,
        PVOID Buffer,
        ULONG BufferLength,
        ULONG Attributes)
{
  unsigned __int16 ULongFromUser; // di
  volatile void *ULong64FromUser; // rax
  size_t v12; // r15
  unsigned int v13; // esi
  char v14; // bl
  WCHAR *Pool2; // rax
  WCHAR *v16; // rdi
  NTSTATUS v17; // ebx
  volatile void *Source_8; // [rsp+48h] [rbp-80h]
  __int128 Buf1; // [rsp+70h] [rbp-58h] BYREF

  Buf1 = 0LL;
  if ( (_DWORD)qword_140F03C30 != 2 || PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return ExSetFirmwareEnvironmentVariable(
             (PUNICODE_STRING)VariableName,
             (LPGUID)VendorGuid,
             Buffer,
             BufferLength,
             Attributes);
  }
  if ( ((unsigned __int8)VariableName & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  ULongFromUser = RtlReadULongFromUser((unsigned int *)&VariableName->Length);
  ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)&VariableName->Buffer);
  Source_8 = ULong64FromUser;
  if ( !ULongFromUser )
  {
    return STATUS_ACCESS_VIOLATION;
  }
  v12 = ULongFromUser;
  ProbeForRead(ULong64FromUser, ULongFromUser, 2u);
  ProbeForRead((volatile void *)VendorGuid, 1uLL, 4u);
  v13 = Buffer != 0LL ? BufferLength : 0;
  if ( v13 )
  {
    ProbeForRead(Buffer, v13, 1u);
  }
  v14 = SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, 1);
  if ( !v14 )
  {
    if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      v14 = ExpFirmwareAccessAppContainerCheck(2);
    }
    if ( !v14 )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  RtlCopyFromUser(&Buf1, (volatile void *)VendorGuid, 0x10uLL);
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, ULongFromUser + 2LL, 'rvnE');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  RtlCopyFromUser(Pool2, Source_8, v12);
  v16[v12 >> 1] = 0;
  if ( memcmp(&Buf1, ExpSecureBootVendorGuid, 0x10uLL) || wcsnicmp(v16, L"Kernel_", 7uLL) )
  {
    v17 = ExpSetFirmwareEnvironmentVariable(v16, (__int64)&Buf1, (unsigned __int64)Buffer, v13, Attributes, 1);
    ExFreePoolWithTag(v16, 0);
    return v17;
  }
  else
  {
    ExFreePoolWithTag(v16, 0);
    return STATUS_ACCESS_DENIED;
  }
}
