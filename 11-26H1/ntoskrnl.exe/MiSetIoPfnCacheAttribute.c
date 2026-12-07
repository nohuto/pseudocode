/*
 * XREFs of MiSetIoPfnCacheAttribute
 * Callers:
 *     MiCreateIoPfnNode
 *     MiIoPfnTreeExclusionCompatible
 *     MiMakeIoRangePermanent
 *     MiSetIoPfnNodeCellsActive
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetIoPfnCacheAttribute(int a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  char v4; // cl
  __int64 result; // rax

  v3 = (a1 & ((1LL << ((unsigned __int8)dword_140E2DAB8 - 12)) - 1)) - *(_DWORD *)(a2 + 24);
  v4 = (2 * v3) & 0x1F;
  result = (unsigned int)~(3 << v4);
  *(_DWORD *)(a2 + 4LL * ((v3 >> 4) & 0x7FFFFFF) + 44) = (a3 << v4) | result & *(_DWORD *)(a2
                                                                                         + 4LL * ((v3 >> 4) & 0x7FFFFFF)
                                                                                         + 44);
  return result;
}
