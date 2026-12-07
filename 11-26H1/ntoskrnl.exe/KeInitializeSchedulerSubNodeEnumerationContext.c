/*
 * XREFs of KeInitializeSchedulerSubNodeEnumerationContext
 * Callers:
 *     ExpQuerySystemInformation
 *     KiSynchNumaCounterSetCallback
 * Callees:
 *     <none>
 */

void __fastcall KeInitializeSchedulerSubNodeEnumerationContext(_QWORD *a1, __int64 a2)
{
  a1[1] = 0LL;
  *a1 = a2;
}
