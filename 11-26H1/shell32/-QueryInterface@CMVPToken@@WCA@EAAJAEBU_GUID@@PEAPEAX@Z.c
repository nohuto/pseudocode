/*
 * XREFs of ?QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMVPToken::QueryInterface((CMVPToken *)(a1 - 32), a2, a3);
}
