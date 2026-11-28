/*
 * XREFs of ?Release@CNetFolder@@WIA@EAAKXZ @ 0x18016CA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CNetFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 128));
}
