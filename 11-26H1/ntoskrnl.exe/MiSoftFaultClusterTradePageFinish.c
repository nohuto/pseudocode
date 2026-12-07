/*
 * XREFs of MiSoftFaultClusterTradePageFinish
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     MiCopyPage
 *     MiReturnResident
 *     MiSwapHardFaultPage
 */

unsigned __int64 __fastcall MiSoftFaultClusterTradePageFinish(_QWORD *a1, __int64 *a2, char a3)
{
  __int64 v3; // rsi
  const __m128i *v4; // rbx
  __int64 v7; // rcx

  v3 = a1[9];
  v4 = (const __m128i *)a1[2];
  MiCopyPage(a1[8], (__int64)v4[0x22000000000LL].m128i_i64 / 48, (a3 & 0x40) != 0 ? 20 : 12);
  MiSwapHardFaultPage(a2, v4, v3);
  v7 = a1[7];
  *(_DWORD *)(v3 + 32) &= 0xFFFF0000;
  return MiReturnResident(v7, 1uLL);
}
