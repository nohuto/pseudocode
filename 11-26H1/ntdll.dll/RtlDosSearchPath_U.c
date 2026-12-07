/*
 * XREFs of RtlDosSearchPath_U
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlDetermineDosPathNameType_U
 *     RtlDoesFileExists_UEx
 *     RtlFreeHeap_0
 *     RtlGetFullPathName_U
 *     RtlInitUnicodeStringEx
 */

ULONG RtlDosSearchPath_U(
        PCWSTR Path,
        PCWSTR FileName,
        PCWSTR Extension,
        ULONG BufferLength,
        PWSTR Buffer,
        PWSTR *FilePart)
{
  PCWSTR i; // rax
  unsigned int Length; // r15d
  int v12; // ebp
  unsigned int v13; // edi
  wchar_t *Heap_0; // rbp
  size_t v15; // r13
  wchar_t *j; // rdi
  WCHAR v17; // ax
  ULONG FullPathName_U; // ebx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-58h] BYREF

  DestinationString = 0LL;
  if ( RtlDetermineDosPathNameType_U(FileName) != RtlPathTypeRelative )
  {
    if ( RtlDoesFileExists_UEx(FileName, 1) )
    {
      return RtlGetFullPathName_U(FileName, BufferLength, Buffer, FilePart);
    }
    return 0;
  }
  for ( i = FileName; *i; ++i )
  {
    if ( *i == 46 )
    {
      goto LABEL_30;
    }
  }
  if ( !Extension )
  {
LABEL_30:
    Length = 0;
    goto LABEL_7;
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, Extension) < 0 )
  {
    return 0;
  }
  Length = DestinationString.Length;
LABEL_7:
  if ( RtlInitUnicodeStringEx(&DestinationString, Path) < 0 )
  {
    return 0;
  }
  v12 = DestinationString.Length;
  if ( RtlInitUnicodeStringEx(&DestinationString, FileName) < 0 )
  {
    return 0;
  }
  v13 = DestinationString.Length;
  Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, Length + DestinationString.Length + v12 + 6LL);
  if ( !Heap_0 )
  {
    return 0;
  }
  v15 = v13;
  while ( 1 )
  {
    for ( j = Heap_0; ; ++j )
    {
      v17 = *Path;
      if ( !*Path )
      {
        break;
      }
      ++Path;
      if ( v17 == 59 )
      {
        break;
      }
      *j = v17;
    }
    if ( j != Heap_0 && *(j - 1) != 92 )
    {
      *j++ = 92;
    }
    Path = (PCWSTR)(-(__int64)(*Path != 0) & (unsigned __int64)Path);
    memmove(j, FileName, v15);
    if ( Length )
    {
      memmove((char *)j + v15, Extension, Length + 2LL);
    }
    else
    {
      *(wchar_t *)((char *)j + v15) = 0;
    }
    if ( RtlDoesFileExists_UEx(Heap_0, 0) )
    {
      break;
    }
    if ( !Path )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
      return 0;
    }
  }
  FullPathName_U = RtlGetFullPathName_U(Heap_0, BufferLength, Buffer, FilePart);
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  return FullPathName_U;
}
