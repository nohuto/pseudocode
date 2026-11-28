/*
 * XREFs of CallBackConvertToAscii @ 0x1800B0260
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall CallBackConvertToAscii(
        _QWORD *pContext,
        PENUM_PAGE_FILE_INFORMATION pPageFileInfo,
        LPCWSTR lpFilename)
{
  __int64 v3; // rdi
  unsigned int v5; // ebx
  unsigned int cbMultiByte; // edi
  CHAR *lpMultiByteStr; // rax
  CHAR *v10; // rbp

  v3 = -1LL;
  v5 = 0;
  do
    ++v3;
  while ( lpFilename[v3] );
  cbMultiByte = v3 + 1;
  lpMultiByteStr = (CHAR *)LocalAlloc(0, cbMultiByte);
  v10 = lpMultiByteStr;
  if ( lpMultiByteStr )
  {
    if ( WideCharToMultiByte(0, 0, lpFilename, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
      v5 = ((__int64 (__fastcall *)(_QWORD, PENUM_PAGE_FILE_INFORMATION, CHAR *))pContext[1])(
             *pContext,
             pPageFileInfo,
             v10);
    else
      *((_DWORD *)pContext + 4) = NtCurrentTeb()->LastErrorValue;
    LocalFree(v10);
    return v5;
  }
  else
  {
    *((_DWORD *)pContext + 4) = RtlNtStatusToDosError(-1073741670);
    return 0LL;
  }
}
