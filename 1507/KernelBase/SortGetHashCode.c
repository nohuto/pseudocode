/*
 * XREFs of SortGetHashCode @ 0x1800A8014
 * Callers:
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     VersionValue @ 0x180017C9C (VersionValue.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall SortGetHashCode(
        unsigned __int16 *pszSrc,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rbx
  unsigned int v11; // r14d
  DWORD v13; // eax
  DWORD v14; // ecx
  __int64 SortNode; // rax
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64, _QWORD, __int64); // rbx

  v8 = a8;
  v11 = a2;
  if ( a8 && (pszSrc || a6) )
  {
LABEL_9:
    v14 = 87;
    goto LABEL_10;
  }
  v13 = VersionValue((_DWORD **)&a6, a2);
  if ( !v13 )
  {
    SortNode = GetSortNode(pszSrc, a6, (__int64 *)((unsigned __int64)&a8 & -(__int64)(v8 != 0)));
    if ( SortNode )
    {
      v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(SortNode + 264);
      if ( v16 )
        return v16(SortNode, v11, a3, a4, a5);
    }
    goto LABEL_9;
  }
  v14 = v13;
LABEL_10:
  SetLastError_0(v14);
  return 0LL;
}
