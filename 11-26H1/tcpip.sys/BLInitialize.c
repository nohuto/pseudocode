/*
 * XREFs of BLInitialize
 * Callers:
 *     FlpInitializeDatapathContexts
 * Callees:
 *     BLInitializeEx
 */

__int64 __fastcall BLInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  return BLInitializeEx((__int64)&unk_14022CFF0, a2, a3, a1);
}
