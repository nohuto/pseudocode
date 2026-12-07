/*
 * XREFs of HalpIommuEarlyFaultDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuLogEarlyFault
 */

void __fastcall HalpIommuEarlyFaultDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  HalpIommuLogEarlyFault();
}
