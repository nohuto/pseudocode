/*
 * XREFs of KeGetThreadQos
 * Callers:
 *     ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 * Callees:
 *     <none>
 */

char __fastcall KeGetThreadQos(__int64 a1)
{
  return *(_BYTE *)(a1 + 516);
}
