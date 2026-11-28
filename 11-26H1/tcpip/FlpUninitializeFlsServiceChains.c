/*
 * XREFs of FlpUninitializeFlsServiceChains @ 0x14013140C
 * Callers:
 *     FlpCreateClientInterface @ 0x140103B54 (FlpCreateClientInterface.c)
 *     FlpDestroyClientInterface @ 0x14014DC24 (FlpDestroyClientInterface.c)
 * Callees:
 *     FlpUninitializeFlsServiceChain @ 0x14013143C (FlpUninitializeFlsServiceChain.c)
 */

__int64 __fastcall FlpUninitializeFlsServiceChains(__int64 a1)
{
  __int64 v2; // rcx

  FlpUninitializeFlsServiceChain(a1, a1 + 264);
  return FlpUninitializeFlsServiceChain(v2, a1 + 256);
}
