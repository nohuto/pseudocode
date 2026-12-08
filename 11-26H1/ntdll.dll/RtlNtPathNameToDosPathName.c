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
  unsigned __int16 *v9; // r15
  unsigned __int16 Length; // r13
  unsigned __int64 v11; // r8
  wchar_t *Buffer; // r9
  __int64 v13; // r8
  wchar_t *v14; // rcx
  unsigned __int16 v15; // r13
  NTSTATUS v16; // r9d
  int v18; // r8d
  int v19; // r8d
  int v20; // r8d
  int v21; // r8d
  int v22; // r8d
  int v23; // r8d
  unsigned __int16 v24; // [rsp+68h] [rbp+10h]
  __int16 v25; // [rsp+70h] [rbp+18h]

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
    v9 = (unsigned __int16 *)&unk_180174E58;
    if ( Disposition )
    {
      *Disposition = 2;
    }
    goto LABEL_10;
  }
  v8 = &RtlpDosDevicesPrefix;
  if ( !RtlPrefixUnicodeString(&RtlpDosDevicesPrefix, &Path->String, 1u) )
  {
    v16 = 0;
    if ( !Disposition )
    {
      return v16;
    }
    v18 = RtlDetermineDosPathNameType_Ustr(&Path->String.Length);
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        goto LABEL_28;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        goto LABEL_28;
      }
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( (unsigned int)(v23 - 1) > 1 )
            {
              return v16;
            }
LABEL_28:
            *Disposition = 4;
            return v16;
          }
        }
      }
    }
    *Disposition = 1;
    return v16;
  }
  v9 = (unsigned __int16 *)&RtlpEmptyString;
  if ( Disposition )
  {
    *Disposition = 3;
  }
LABEL_10:
  Length = Path->String.Length;
  v24 = v8->Length;
  v25 = *v9;
  v11 = 2LL * (unsigned __int16)((*v9 >> 1) + (Path->String.Length >> 1) - (v8->Length >> 1)) + 2;
  if ( v11 > 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  if ( (Path == (PRTL_UNICODE_STRING_BUFFER)-16LL || v11 > Path->ByteBuffer.Size)
    && (int)RtlpEnsureBufferSize(0, (__int64)&Path->ByteBuffer, v11) < 0 )
  {
    return STATUS_NO_MEMORY;
  }
  Buffer = (wchar_t *)Path->ByteBuffer.Buffer;
  v13 = Path->String.Length;
  Path->String.MaximumLength = Path->ByteBuffer.Size;
  Path->String.Buffer = Buffer;
  memmove(&Buffer[(unsigned __int64)*v9 >> 1], &Buffer[(unsigned __int64)v8->Length >> 1], v13 - v8->Length);
  memmove(Path->String.Buffer, *((const void **)v9 + 1), *v9);
  v14 = Path->String.Buffer;
  v15 = (v25 & 0xFFFE) + (Length & 0xFFFE) - (v24 & 0xFFFE);
  Path->String.Length = v15;
  v14[(unsigned __int64)v15 >> 1] = 0;
  if ( v7 )
  {
    *FilePart = &Path->String.Buffer[v7 + ((unsigned __int64)*v9 >> 1) - ((unsigned __int64)v8->Length >> 1)];
  }
  return 0;
}
