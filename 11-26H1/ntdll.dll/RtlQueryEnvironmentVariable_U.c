/*
 * XREFs of RtlQueryEnvironmentVariable_U
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     RtlpLookupSafeCurDirList
 * Callees:
 *     RtlQueryEnvironmentVariable
 */

NTSTATUS RtlQueryEnvironmentVariable_U(PVOID Environment, PCUNICODE_STRING Name, PUNICODE_STRING Value)
{
  unsigned __int64 MaximumLength; // rax
  unsigned __int64 Length; // r8
  wchar_t *Buffer; // rdx
  WCHAR *v7; // r9
  NTSTATUS v8; // ecx
  __int16 v9; // ax
  ULONG_PTR v11; // [rsp+48h] [rbp+10h] BYREF

  MaximumLength = Value->MaximumLength;
  Length = Name->Length;
  Buffer = Name->Buffer;
  v7 = Value->Buffer;
  v11 = 0LL;
  v8 = RtlQueryEnvironmentVariable(Environment, Buffer, Length >> 1, v7, MaximumLength >> 1, &v11);
  v9 = v11;
  if ( v11 > 0x7FFF )
  {
    return STATUS_NO_MEMORY;
  }
  if ( v8 == STATUS_BUFFER_TOO_SMALL )
  {
    v9 = v11 - 1;
  }
  Value->Length = 2 * v9;
  return v8;
}
