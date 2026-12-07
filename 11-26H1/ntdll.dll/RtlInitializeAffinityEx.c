/*
 * XREFs of RtlInitializeAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 */

void *__fastcall RtlInitializeAffinityEx(_QWORD *a1)
{
  *a1 = 2097153LL;
  return memset_thunk_772440563353939046(a1 + 1, 0, 0x100uLL);
}
