/*
 * XREFs of PiGetDriverMutableStateDirectory
 * Callers:
 *     IoGetDriverDirectory
 * Callees:
 *     IopAllocateUnicodeString
 *     PiGetStateRootPath
 *     PiOpenDirectoryWithRoot
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintfEx
 *     ZwClose
 */

__int64 __fastcall PiGetDriverMutableStateDirectory(unsigned __int16 *a1, __int64 a2, char a3, __int64 *a4)
{
  void *v6; // rdi
  int StateRootPath; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-20h] BYREF

  v13 = 0LL;
  DestinationString = 0LL;
  v6 = 0LL;
  UnicodeString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  StateRootPath = PiGetStateRootPath(
                    L"Win32ServiceStateRoot",
                    L"\\SystemRoot\\ServiceState",
                    LocationTypeFileSystem,
                    &DestinationString);
  if ( StateRootPath >= 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *(_WORD *)(a2 + 2 * v10) );
    v11 = DestinationString.Length + *a1 + 4 + 2 * v10;
    if ( v11 <= 0xFFFE )
    {
      StateRootPath = IopAllocateUnicodeString((__int64)&UnicodeString, v11);
      if ( StateRootPath >= 0 )
      {
        StateRootPath = RtlUnicodeStringPrintfEx(
                          &UnicodeString,
                          0LL,
                          0x800u,
                          L"%wZ\\%wZ\\%ws",
                          &DestinationString,
                          a1,
                          a2);
        if ( StateRootPath >= 0 )
        {
          StateRootPath = PiOpenDirectoryWithRoot(&DestinationString, &UnicodeString, 1, a3, (HANDLE *)&v13);
          if ( StateRootPath < 0 )
          {
            v6 = (void *)v13;
          }
          else
          {
            *a4 = v13;
          }
        }
      }
    }
    else
    {
      StateRootPath = -2147483643;
    }
  }
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&UnicodeString);
  if ( v6 )
  {
    ZwClose(v6);
  }
  return (unsigned int)StateRootPath;
}
