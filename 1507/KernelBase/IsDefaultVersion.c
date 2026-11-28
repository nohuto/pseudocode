/*
 * XREFs of IsDefaultVersion @ 0x18000A1B0
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18000A538 (CreateSortVersionDllTableEntry.c)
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

__int64 __fastcall IsDefaultVersion(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  int v3; // ebx

  v2 = 0;
  if ( !a1 )
    return 1LL;
  v3 = *(_DWORD *)(a1 + 4);
  LOBYTE(v2) = ((v3 ^ *(_DWORD *)(DefaultSortVersion(a1, a2) + 4)) & 0xFFFFFF00) == 0;
  return v2;
}
