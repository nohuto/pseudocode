/*
 * XREFs of VfMiscKeInitializeTimerEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscKeInitializeTimerEx_Entry(__int64 a1)
{
  return ViMiscValidateSynchronizationObject(*(PVOID *)(a1 + 16), 0x40uLL, *(_QWORD *)a1);
}
