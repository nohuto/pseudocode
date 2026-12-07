/*
 * XREFs of RaFreeDriverInitData
 * Callers:
 *     RaDeleteDriver
 * Callees:
 *     <none>
 */

void __fastcall RaFreeDriverInitData(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 'IHaR');
}
