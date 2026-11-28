/*
 * XREFs of SortIsDefinedString @ 0x1800A80E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     VersionValue @ 0x180017C9C (VersionValue.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall SortIsDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  DWORD v8; // eax
  DWORD v9; // ecx
  __int64 SortNode; // rax
  _DWORD *p_dwNLSVersionInfoSize; // [rsp+60h] [rbp+18h] BYREF

  p_dwNLSVersionInfoSize = &lpVersionInformation->dwNLSVersionInfoSize;
  v8 = VersionValue(&p_dwNLSVersionInfoSize, *(__int64 *)&dwFlags);
  if ( v8 )
  {
    v9 = v8;
LABEL_3:
    SetLastError_0(v9);
    return 0;
  }
  SortNode = GetSortNode((unsigned __int16 *)&Class, (__int64)p_dwNLSVersionInfoSize, 0LL);
  if ( !SortNode )
  {
    v9 = 87;
    goto LABEL_3;
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPCWSTR, INT))(SortNode + 256))(
           SortNode,
           Function,
           dwFlags,
           lpString,
           cchStr);
}
