/*
 * XREFs of mbstowcs
 * Callers:
 *     <none>
 * Callees:
 *     _errno
 *     _mbstrlen
 *     RtlMultiByteToUnicodeN
 */

size_t __cdecl mbstowcs(wchar_t *Dest, const char *Source, size_t MaxCount)
{
  int v3; // edi
  size_t result; // rax
  size_t v7; // rcx
  size_t BytesInUnicodeString; // [rsp+60h] [rbp+8h] BYREF

  v3 = MaxCount;
  if ( Dest && !MaxCount )
  {
    return 0LL;
  }
  if ( MaxCount > 0x7FFFFFFF )
  {
    return -1LL;
  }
  if ( Dest )
  {
    BytesInUnicodeString = 0LL;
    BytesInUnicodeString = mbstrlen(Source);
    if ( RtlMultiByteToUnicodeN(Dest, 2 * v3, (PULONG)&BytesInUnicodeString, Source, BytesInUnicodeString + 1) < 0 )
    {
      *errno() = 42;
      *Dest = 0;
      return -1LL;
    }
    v7 = BytesInUnicodeString >> 1;
    BytesInUnicodeString = v7;
    result = v7 - 1;
    if ( Dest[v7 - 1] )
    {
      return v7;
    }
  }
  else
  {
    result = -1LL;
    do
    {
      ++result;
    }
    while ( Source[result] );
  }
  return result;
}
