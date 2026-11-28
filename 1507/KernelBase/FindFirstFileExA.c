/*
 * XREFs of FindFirstFileExA @ 0x1800C1830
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

HANDLE __stdcall FindFirstFileExA(
        LPCSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  HANDLE FirstFile; // rsi
  __int128 v11; // xmm1
  int v12; // eax
  __int64 v13; // xmm0_8
  NTSTATUS v14; // ebx
  _STRING v15; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD FindFileData[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v22[14]; // [rsp+294h] [rbp+194h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return (HANDLE)-1LL;
  FirstFile = FindFirstFileExW(
                UnicodeString.Buffer,
                fInfoLevelId,
                FindFileData,
                fSearchOp,
                lpSearchFilter,
                dwAdditionalFlags);
  RtlFreeUnicodeString(&UnicodeString);
  if ( FirstFile != (HANDLE)-1LL )
  {
    v11 = FindFileData[1];
    v12 = v20;
    *(_OWORD *)lpFindFileData = FindFileData[0];
    v13 = v19;
    *((_OWORD *)lpFindFileData + 1) = v11;
    *((_QWORD *)lpFindFileData + 4) = v13;
    *((_DWORD *)lpFindFileData + 10) = v12;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v15.Buffer = (char *)lpFindFileData + 44;
    v15.MaximumLength = 260;
    v14 = pfnUnicodeStringToEightBitString(&v15, &DestinationString, 0);
    if ( v14 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, v22);
      v15.Buffer = (char *)lpFindFileData + 304;
      v15.MaximumLength = 14;
      v14 = pfnUnicodeStringToEightBitString(&v15, &DestinationString, 0);
      if ( v14 >= 0 )
        return FirstFile;
    }
    FindClose(FirstFile);
    BaseSetLastNTError(v14);
  }
  return (HANDLE)-1LL;
}
