/*
 * XREFs of FindNextFileA @ 0x180067560
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     FindNextFileW @ 0x180022460 (FindNextFileW.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180075EA0 (RtlUnicodeStringToAnsiString_0.c)
 */

BOOL __stdcall FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
{
  BOOL NextFileW; // edi
  __int128 v4; // xmm1
  DWORD dwReserved1; // eax
  __int64 v6; // xmm0_8
  NTSTATUS v7; // eax
  _STRING v9; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF

  NextFileW = FindNextFileW(hFindFile, &FindFileData);
  if ( NextFileW )
  {
    v4 = *(_OWORD *)&FindFileData.ftLastAccessTime.dwHighDateTime;
    dwReserved1 = FindFileData.dwReserved1;
    *(_OWORD *)&lpFindFileData->dwFileAttributes = *(_OWORD *)&FindFileData.dwFileAttributes;
    v6 = *(_QWORD *)&FindFileData.nFileSizeLow;
    *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v4;
    *(_QWORD *)&lpFindFileData->nFileSizeLow = v6;
    lpFindFileData->dwReserved1 = dwReserved1;
    RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
    v9.Buffer = lpFindFileData->cFileName;
    v9.MaximumLength = 260;
    v7 = pfnUnicodeStringToEightBitString(&v9, &DestinationString, 0);
    if ( v7 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, FindFileData.cAlternateFileName);
      v9.Buffer = lpFindFileData->cAlternateFileName;
      v9.MaximumLength = 14;
      v7 = pfnUnicodeStringToEightBitString(&v9, &DestinationString, 0);
      if ( v7 >= 0 )
        return NextFileW;
    }
    BaseSetLastNTError(v7);
  }
  return 0;
}
