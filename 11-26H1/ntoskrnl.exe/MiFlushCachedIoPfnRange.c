/*
 * XREFs of MiFlushCachedIoPfnRange
 * Callers:
 *     MiFlushStaleCacheMap
 *     MiIoPfnTreeExclusionCompatible
 *     MiSetIoPfnNodeCellsActive
 * Callees:
 *     KeInvalidateAllCaches
 *     memset_0
 */

__int64 __fastcall MiFlushCachedIoPfnRange(__int64 a1, int a2)
{
  _BYTE v3[216]; // [rsp+20h] [rbp-D8h] BYREF

  *(_WORD *)(a1 + 10) = 2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = a2 << 12;
  *(_WORD *)(a1 + 8) = 8 * a2 + 48;
  *(_DWORD *)(a1 + 44) = 0;
  _InterlockedIncrement(&dword_140E362B8);
  memset_0(v3, 0, 0xC8uLL);
  ++dword_140E2DAEC;
  KeInvalidateAllCaches();
  return 1LL;
}
