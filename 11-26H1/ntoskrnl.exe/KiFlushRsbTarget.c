/*
 * XREFs of KiFlushRsbTarget
 * Callers:
 *     <none>
 * Callees:
 *     KiFlushCurrentRsb
 */

__int64 __fastcall KiFlushRsbTarget(__int64 a1, __int64 a2)
{
  return KiFlushCurrentRsb(a1, a2);
}
