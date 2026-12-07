/*
 * XREFs of MmGetAvailablePagesBelowPriority
 * Callers:
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     MiGetAvailablePagesBelowPriority
 */

__int64 __fastcall MmGetAvailablePagesBelowPriority(unsigned int a1)
{
  return MiGetAvailablePagesBelowPriority(
           *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)),
           a1);
}
