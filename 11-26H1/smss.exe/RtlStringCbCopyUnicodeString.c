/*
 * XREFs of RtlStringCbCopyUnicodeString
 * Callers:
 *     BasepOpenParentDirectoryNoRedirection
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyUnicodeString(NTSTRSAFE_PWSTR pszDest, size_t cbDest, PCUNICODE_STRING SourceString)
{
  NTSTRSAFE_PWSTR v4; // r9
  size_t v5; // rdx
  USHORT MaximumLength; // ax
  PWCH Buffer; // r8
  unsigned __int64 v8; // rcx
  NTSTRSAFE_PWSTR v9; // rcx

  v4 = pszDest;
  if ( cbDest < 2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = cbDest >> 1;
  if ( v5 > 0x7FFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (SourceString->Length & 1) != 0
    || (MaximumLength = SourceString->MaximumLength, (MaximumLength & 1) != 0)
    || SourceString->Length > MaximumLength
    || MaximumLength == 0xFFFF
    || (Buffer = SourceString->Buffer) == 0LL && (SourceString->Length || MaximumLength) )
  {
    *pszDest = 0;
    return STATUS_INVALID_PARAMETER;
  }
  v8 = (unsigned __int64)SourceString->Length >> 1;
  do
  {
    if ( !v8 )
    {
      break;
    }
    --v8;
    *v4++ = *Buffer++;
    --v5;
  }
  while ( v5 );
  v9 = v4 - 1;
  if ( v5 )
  {
    v9 = v4;
  }
  *v9 = 0;
  return v5 == 0 ? 0x80000005 : 0;
}
