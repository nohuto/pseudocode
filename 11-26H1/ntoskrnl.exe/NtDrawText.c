/*
 * XREFs of NtDrawText
 * Callers:
 *     DifNtDrawTextWrapper
 * Callees:
 *     BgkDrawText
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtDrawText(PCUNICODE_STRING Text)
{
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS v4; // edi
  void *v5; // rsi
  volatile void *ULong64FromUser; // r14
  PVOID Pool2; // rax
  unsigned __int16 i; // dx
  __int128 v9; // [rsp+20h] [rbp-38h]
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( !Text )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = 0;
  v5 = 0LL;
  if ( !PreviousMode )
  {
    goto LABEL_12;
  }
  DWORD1(v9) = 0;
  LODWORD(v9) = RtlReadULongFromUser((unsigned int *)&Text->Length);
  ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)&Text->Buffer);
  *((_QWORD *)&v9 + 1) = ULong64FromUser;
  v10 = v9;
  if ( ULong64FromUser && WORD1(v9) )
  {
    ProbeForRead(ULong64FromUser, WORD1(v9), 1u);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD1(v9), 'grtS');
    v5 = Pool2;
    if ( !Pool2 )
    {
      v4 = STATUS_NO_MEMORY;
      goto LABEL_19;
    }
    RtlCopyFromUser(Pool2, ULong64FromUser, WORD1(v9));
    *((_QWORD *)&v10 + 1) = v5;
    Text = (PCUNICODE_STRING)&v10;
LABEL_12:
    v4 = STATUS_INVALID_PARAMETER;
    for ( i = Text->MaximumLength >> 1; i; --i )
    {
      if ( !Text->Buffer[i - 1] )
      {
        v4 = 0;
        break;
      }
    }
    if ( v4 >= 0 )
    {
      v4 = BgkDrawText((__int64)Text->Buffer);
    }
  }
LABEL_19:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return v4;
}
