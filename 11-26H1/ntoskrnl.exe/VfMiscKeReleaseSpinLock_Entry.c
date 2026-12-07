/*
 * XREFs of VfMiscKeReleaseSpinLock_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscCheckReleaseSpinlock
 */

char __fastcall VfMiscKeReleaseSpinLock_Entry(__int64 a1)
{
  return ViMiscCheckReleaseSpinlock(*(_QWORD *)(a1 + 16), *(_BYTE *)(a1 + 8), *(_QWORD *)a1);
}
