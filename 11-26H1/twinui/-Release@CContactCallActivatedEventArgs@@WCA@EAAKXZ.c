/*
 * XREFs of ?Release@CContactCallActivatedEventArgs@@WCA@EAAKXZ @ 0x18015B950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactCallActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release(a1 - 32);
}
