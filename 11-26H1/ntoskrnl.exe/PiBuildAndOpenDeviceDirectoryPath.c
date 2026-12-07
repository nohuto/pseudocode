/*
 * XREFs of PiBuildAndOpenDeviceDirectoryPath
 * Callers:
 *     IoGetDeviceDirectory
 * Callees:
 *     IopAllocateUnicodeString
 *     PiOpenDirectoryWithRoot
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintfEx
 *     ZwClose
 */

__int64 __fastcall PiBuildAndOpenDeviceDirectoryPath(
        UNICODE_STRING *SourceString,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 *a5)
{
  void *v7; // rdi
  __int64 v10; // r9
  unsigned int v11; // edx
  int UnicodeString; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  DestinationString = 0LL;
  v7 = 0LL;
  v15 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( *(_WORD *)(a3 + 2 * v10) );
  v11 = *a2 + SourceString->Length + 20 + 2 * v10;
  if ( v11 <= 0xFFFE )
  {
    UnicodeString = IopAllocateUnicodeString((__int64)&DestinationString, v11);
    if ( UnicodeString >= 0 )
    {
      UnicodeString = RtlUnicodeStringPrintfEx(
                        &DestinationString,
                        0LL,
                        0x800u,
                        L"%wZ\\%ws\\%wZ\\%ws",
                        SourceString,
                        L"Devices",
                        a2,
                        a3);
      if ( UnicodeString >= 0 )
      {
        UnicodeString = PiOpenDirectoryWithRoot(SourceString, &DestinationString, a4, 0, (HANDLE *)&v15);
        if ( UnicodeString < 0 )
        {
          v7 = (void *)v15;
        }
        else
        {
          *a5 = v15;
        }
      }
    }
  }
  else
  {
    UnicodeString = -2147483643;
  }
  RtlFreeAnsiString(&DestinationString);
  if ( v7 )
  {
    ZwClose(v7);
  }
  return (unsigned int)UnicodeString;
}
