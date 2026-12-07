/*
 * XREFs of MiInitializeMdlSinglePage
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiInitializeMdlBatchPages
 *     MiInitializeMdlLeafPfns
 * Callees:
 *     MiConvertLargePfnToSmall
 *     MiInitializeMdlPfn
 *     MiSetPfnContainingFrame
 */

__int64 __fastcall MiInitializeMdlSinglePage(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5)
{
  if ( (a2[5] & 0x10000000000LL) != 0 && (a5 >= 0 || (a5 & 0x3001000) == 0) )
  {
    MiConvertLargePfnToSmall(a1, (__int64)a2, 1);
  }
  a2[1] = 0xFFFFF68000000000uLL;
  a2[5] &= ~0x8000000000000000uLL;
  MiSetPfnContainingFrame((__int64)a2, 0x3FFFFFFFFELL);
  a2[2] = a4;
  *a2 = 0LL;
  *a2 = (a3 >> 3) ^ (*a2 ^ (a3 >> 3)) & 0xFFFFF00000000001uLL;
  return MiInitializeMdlPfn((__int64)a2, a5);
}
