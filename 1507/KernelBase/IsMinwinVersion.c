/*
 * XREFs of IsMinwinVersion @ 0x18000A17C
 * Callers:
 *     MakeSortHashNode @ 0x18000A08C (MakeSortHashNode.c)
 *     SortFindString @ 0x1800176F0 (SortFindString.c)
 *     FindNLSString @ 0x1800191D0 (FindNLSString.c)
 *     CompareStringA @ 0x180019690 (CompareStringA.c)
 *     SortCompareString @ 0x180019D90 (SortCompareString.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001A310 (lstrcmpiW.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x18001A980 (LCMapStringEx.c)
 * Callees:
 *     DefaultSortVersion @ 0x18001B350 (DefaultSortVersion.c)
 */

__int64 __fastcall IsMinwinVersion(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // ecx

  v2 = 0;
  if ( a1 )
    v3 = *(_DWORD *)(a1 + 4);
  else
    v3 = *(_DWORD *)(DefaultSortVersion(0LL, a2) + 4);
  LOBYTE(v2) = (v3 & 0xFFFFFF00) == 256;
  return v2;
}
