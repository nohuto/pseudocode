/*
 * XREFs of RtlNtPathNameToDosPathName
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlpEnsureBufferSize
 *     RtlPrefixUnicodeString
 */

NTSTATUS RtlNtPathNameToDosPathName(ULONG Flags, PRTL_UNICODE_STRING_BUFFER Path, PULONG Disposition, PWSTR *FilePart)
{
  unsigned __int64 v7; // rsi
  const UNICODE_STRING *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int16 *v11; // r15
  unsigned __int16 Length; // r13
  unsigned __int64 v13; // r8
  wchar_t *Buffer; // r9
  __int64 v15; // r8
  wchar_t *v16; // rcx
  unsigned __int16 v17; // r13
  NTSTATUS v18; // r9d
  int v20; // r8d
  int v21; // r8d
  int v22; // r8d
  int v23; // r8d
  int v24; // r8d
  int v25; // r8d
  unsigned __int16 v26; // [rsp+68h] [rbp+10h]
  __int16 v27; // [rsp+70h] [rbp+18h]

  if ( Disposition )
  {
    *Disposition = 0;
  }
  if ( !Path )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 0LL;
  if ( FilePart )
  {
    if ( *FilePart )
    {
      v7 = *FilePart - Path->String.Buffer;
      if ( v7 >= (unsigned __int64)Path->String.Length >> 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
  }
  v8 = &RtlpDosDevicesUncPrefix;
  if ( RtlPrefixUnicodeString(&RtlpDosDevicesUncPrefix, &Path->String, 1u) )
  {
    v11 = (unsigned __int16 *)&unk_180174E58;
    if ( Disposition )
    {
      *Disposition = 2;
    }
    goto LABEL_10;
  }
  v8 = &RtlpDosDevicesPrefix;
  if ( !RtlPrefixUnicodeString(&RtlpDosDevicesPrefix, &Path->String, 1u) )
  {
    v18 = 0;
    if ( !Disposition )
    {
      return v18;
    }
    v20 = RtlDetermineDosPathNameType_Ustr(&Path->String.Length, v9, v10, 0LL);
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
      {
        goto LABEL_28;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        goto LABEL_28;
      }
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            if ( (unsigned int)(v25 - 1) > 1 )
            {
              return v18;
            }
LABEL_28:
            *Disposition = 4;
            return v18;
          }
        }
      }
    }
    *Disposition = 1;
    return v18;
  }
  v11 = (unsigned __int16 *)&RtlpEmptyString;
  if ( Disposition )
  {
    *Disposition = 3;
  }
LABEL_10:
  Length = Path->String.Length;
  v26 = v8->Length;
  v27 = *v11;
  v13 = 2LL * (unsigned __int16)((*v11 >> 1) + (Path->String.Length >> 1) - (v8->Length >> 1)) + 2;
  if ( v13 > 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  if ( (Path == (PRTL_UNICODE_STRING_BUFFER)-16LL || v13 > Path->ByteBuffer.Size)
    && (int)RtlpEnsureBufferSize(0, (__int64)&Path->ByteBuffer, v13) < 0 )
  {
    return STATUS_NO_MEMORY;
  }
  Buffer = (wchar_t *)Path->ByteBuffer.Buffer;
  v15 = Path->String.Length;
  Path->String.MaximumLength = Path->ByteBuffer.Size;
  Path->String.Buffer = Buffer;
  memmove(&Buffer[(unsigned __int64)*v11 >> 1], &Buffer[(unsigned __int64)v8->Length >> 1], v15 - v8->Length);
  memmove(Path->String.Buffer, *((const void **)v11 + 1), *v11);
  v16 = Path->String.Buffer;
  v17 = (v27 & 0xFFFE) + (Length & 0xFFFE) - (v26 & 0xFFFE);
  Path->String.Length = v17;
  v16[(unsigned __int64)v17 >> 1] = 0;
  if ( v7 )
  {
    *FilePart = &Path->String.Buffer[v7 + ((unsigned __int64)*v11 >> 1) - ((unsigned __int64)v8->Length >> 1)];
  }
  return 0;
}
