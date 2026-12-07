/*
 * XREFs of FlpStopFlsProvider
 * Callers:
 *     Fl48Start
 *     Fl48Stop
 *     Fl68Start
 *     Fl68Stop
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlpStopFlsProvider(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 72);
  result = 0;
  if ( v1 )
  {
    return NmrDeregisterProvider(v1);
  }
  return result;
}
