/*
 * XREFs of KiUpdateTebApc
 * Callers:
 *     <none>
 * Callees:
 *     KiUpdateTebSchedulingPropertiesCurrentThread
 */

volatile void *__fastcall KiUpdateTebApc(__int64 a1)
{
  return KiUpdateTebSchedulingPropertiesCurrentThread(a1);
}
