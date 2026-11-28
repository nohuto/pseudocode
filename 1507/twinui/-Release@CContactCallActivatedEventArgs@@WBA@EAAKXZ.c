/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WBA@EAAKXZ @ 0x18014F1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release((CContactPostActivatedEventArgs *)(a1 - 16));
}
