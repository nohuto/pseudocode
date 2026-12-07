/*
 * XREFs of MiCopyKstack
 * Callers:
 *     MiTradeIsolatedThreadStackPage
 *     MiWritePteHighLevelIsr
 * Callees:
 *     KeCopyPageNoOverride
 *     MiFlushSingleTbEntry
 *     MiSetPfnIdentity
 */

__int64 __fastcall MiCopyKstack(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // r14
  __int64 v8; // rbp

  v4 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  KeCopyPageNoOverride(a3 << 25 >> 16, (__int64)(v4 << 25) >> 16, 1LL);
  v8 = *(_QWORD *)v4;
  if ( a4 )
  {
    *(_QWORD *)v4 = 0LL;
    MiFlushSingleTbEntry((__int64)(v4 << 25) >> 16, 2, 1);
    *(_QWORD *)v4 = (((a1 + 0x220000000000LL) / 48) << 12) & 0xFFFFFFFFFF000LL ^ (v8 & 0xFFF0000000000FDFuLL | 0x20);
  }
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a2 + 32) & 0xFFF8FFFF | 0x50000;
  MiSetPfnIdentity(a2, 0);
  return (__int64)(v4 << 25) >> 16;
}
