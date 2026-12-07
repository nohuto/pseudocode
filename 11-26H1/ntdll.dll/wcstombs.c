/*
 * XREFs of wcstombs
 * Callers:
 *     <none>
 * Callees:
 *     _errno
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 */

size_t __cdecl wcstombs(char *Dest, const wchar_t *Source, size_t MaxCount)
{
  ULONG v3; // r10d
  __int64 v4; // rax
  ULONG BytesInUnicodeString; // r8d
  NTSTATUS v6; // eax
  __int64 BytesInMultiByteString; // [rsp+40h] [rbp+8h] BYREF

  v3 = MaxCount;
  BytesInMultiByteString = 0LL;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( Source[v4] );
  BytesInUnicodeString = 2 * v4 + 2;
  if ( Dest )
  {
    v6 = RtlUnicodeToMultiByteN(Dest, v3, (PULONG)&BytesInMultiByteString, Source, BytesInUnicodeString);
  }
  else
  {
    v6 = RtlUnicodeToMultiByteSize((PULONG)&BytesInMultiByteString, (PWCH)Source, BytesInUnicodeString);
  }
  if ( v6 >= 0 )
  {
    return BytesInMultiByteString - 1;
  }
  *errno() = 42;
  return -1LL;
}
