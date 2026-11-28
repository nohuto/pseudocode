/*
 * XREFs of BLInitialize @ 0x14014FDEC
 * Callers:
 *     FlpInitializeDatapathContexts @ 0x1401B1878 (FlpInitializeDatapathContexts.c)
 * Callees:
 *     BLInitializeEx @ 0x14014FF2C (BLInitializeEx.c)
 */

__int64 __fastcall BLInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  return BLInitializeEx(&unk_14022CFF0, a2, a3, a1);
}
