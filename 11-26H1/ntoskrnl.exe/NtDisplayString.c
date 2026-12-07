/*
 * XREFs of NtDisplayString
 * Callers:
 *     DifNtDisplayStringWrapper
 * Callees:
 *     BgkDisplayStringEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtDisplayString(PCUNICODE_STRING String)
{
  KPROCESSOR_MODE PreviousMode; // di
  volatile void *ULong64FromUser; // rsi
  _WORD *Pool2; // rax
  _WORD *v6; // rdi
  wchar_t *Buffer; // rax
  __int64 MaximumLength; // rcx
  _WORD *v9; // rax
  bool v10; // bl
  int ULongFromUser; // [rsp+30h] [rbp-48h]

  if ( !String )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)&String->Length);
    ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)&String->Buffer);
    if ( !ULong64FromUser || !HIWORD(ULongFromUser) )
    {
      return 0;
    }
    ProbeForRead(ULong64FromUser, HIWORD(ULongFromUser), 1u);
    if ( !(unsigned __int16)RtlReadUShortFromUser((unsigned __int16 *)ULong64FromUser) )
    {
      return 0;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, HIWORD(ULongFromUser) + 2LL, 'grtS');
    v6 = Pool2;
    if ( Pool2 )
    {
      RtlCopyFromUser(Pool2, ULong64FromUser, HIWORD(ULongFromUser));
      v6[(unsigned __int64)HIWORD(ULongFromUser) >> 1] = 0;
      goto LABEL_19;
    }
    return STATUS_NO_MEMORY;
  }
  Buffer = String->Buffer;
  if ( !Buffer )
  {
    return 0;
  }
  MaximumLength = String->MaximumLength;
  if ( !(_WORD)MaximumLength || !*Buffer )
  {
    return 0;
  }
  v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, MaximumLength + 2, 'grtS');
  v6 = v9;
  if ( !v9 )
  {
    return STATUS_NO_MEMORY;
  }
  memmove(v9, String->Buffer, String->MaximumLength);
  v6[(unsigned __int64)String->MaximumLength >> 1] = 0;
LABEL_19:
  v10 = BgkDisplayStringEx(v6);
  ExFreePoolWithTag(v6, 0);
  if ( !v10 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  return 0;
}
