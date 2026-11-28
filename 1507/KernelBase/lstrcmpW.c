/*
 * XREFs of lstrcmpW @ 0x180018DD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  const wchar_t *v8; // rbx
  __int64 SortNode; // rax
  int v10; // eax
  signed __int64 v12; // rsi
  WCHAR v13; // ax
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v14) = 1024;
  v4 = NlsValidateLocale(&v14);
  v7 = 0;
  if ( v4
    && (v8 = *(const wchar_t **)(v4 + 24)) != 0LL
    && (v14 = 0LL, DefaultSortVersion(v6, v5), (SortNode = GetSortNode(v8)) != 0) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, __int64))(SortNode + 240))(
            SortNode,
            0x8000000LL,
            lpString1,
            0xFFFFFFFFLL,
            lpString2,
            -1,
            0LL,
            v14);
    if ( v10 )
      return v10 - 2;
  }
  else
  {
    SetLastError_0(0x57u);
  }
  v10 = CompareStringW(0x800u, 0, lpString1, -1, lpString2, -1);
  if ( v10 )
    return v10 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v12 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v13 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v12) )
      break;
    ++lpString1;
    if ( !v13 )
      return v7;
  }
  return v13 < *(LPCWSTR)((char *)lpString1 + v12) ? -1 : 1;
}
