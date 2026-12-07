/*
 * XREFs of RtlMultiAppendUnicodeStringBuffer
 * Callers:
 *     RtlAppendPathElement
 * Callees:
 *     memmove
 *     RtlpEnsureBufferSize
 */

NTSTATUS RtlMultiAppendUnicodeStringBuffer(
        PRTL_UNICODE_STRING_BUFFER Buffer,
        ULONG BufferCount,
        PCUNICODE_STRING Source)
{
  unsigned __int64 Length; // rsi
  unsigned __int64 v5; // rbx
  int i; // eax
  SIZE_T v9; // rbx
  wchar_t *v10; // rax
  int v11; // r14d
  __int64 v12; // rax
  NTSTATUS result; // eax

  Length = Buffer->String.Length;
  v5 = Length;
  for ( i = 0; i != BufferCount; ++i )
  {
    v5 += Source[i].Length;
    if ( v5 > 0xFFFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
  }
  v9 = v5 + 2;
  if ( v9 > 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  if ( Buffer != (PRTL_UNICODE_STRING_BUFFER)-16LL && v9 <= Buffer->ByteBuffer.Size
    || (result = RtlpEnsureBufferSize(0, (__int64)&Buffer->ByteBuffer, v9), result >= 0) )
  {
    v10 = (wchar_t *)Buffer->ByteBuffer.Buffer;
    v11 = 0;
    Buffer->String.MaximumLength = v9;
    Buffer->String.Length = v9 - 2;
    Buffer->String.Buffer = v10;
    if ( BufferCount )
    {
      do
      {
        memmove(&Buffer->String.Buffer[Length >> 1], Source[v11].Buffer, Source[v11].Length);
        v12 = Source[v11++].Length;
        Length += v12;
      }
      while ( v11 != BufferCount );
    }
    result = 0;
    Buffer->String.Buffer[Length >> 1] = 0;
  }
  return result;
}
