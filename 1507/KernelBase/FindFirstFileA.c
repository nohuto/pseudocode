/*
 * XREFs of FindFirstFileA @ 0x18005C820
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x180008B90 (FindClose.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     FindFirstFileExW @ 0x1800208F0 (FindFirstFileExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

HANDLE __stdcall FindFirstFileA(LPCSTR lpFileName, LPWIN32_FIND_DATAA lpFindFileData)
{
  HANDLE FirstFile; // rsi
  __int128 v4; // xmm1
  DWORD v5; // eax
  __int64 v6; // xmm0_8
  NTSTATUS v7; // ebx
  _STRING v9; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD FindFileData[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+80h] [rbp-80h]
  DWORD v14; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v16[14]; // [rsp+294h] [rbp+194h] BYREF

  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
  {
    FirstFile = FindFirstFileExW(UnicodeString.Buffer, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
    RtlFreeUnicodeString(&UnicodeString);
    if ( FirstFile != (HANDLE)-1LL )
    {
      v4 = FindFileData[1];
      v5 = v14;
      *(_OWORD *)&lpFindFileData->dwFileAttributes = FindFileData[0];
      v6 = v13;
      *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v4;
      *(_QWORD *)&lpFindFileData->nFileSizeLow = v6;
      lpFindFileData->dwReserved1 = v5;
      RtlInitUnicodeString(&DestinationString, SourceString);
      v9.Buffer = lpFindFileData->cFileName;
      v9.MaximumLength = 260;
      v7 = pfnUnicodeStringToEightBitString(&v9, &DestinationString, 0);
      if ( v7 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, v16);
        v9.Buffer = lpFindFileData->cAlternateFileName;
        v9.MaximumLength = 14;
        v7 = pfnUnicodeStringToEightBitString(&v9, &DestinationString, 0);
        if ( v7 >= 0 )
          return FirstFile;
      }
      FindClose(FirstFile);
      BaseSetLastNTError(v7);
    }
  }
  return (HANDLE)-1LL;
}
