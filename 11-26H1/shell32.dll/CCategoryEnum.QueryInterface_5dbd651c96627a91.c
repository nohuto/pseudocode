/*
 * XREFs of ?QueryInterface@CCategoryEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCategoryEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCategoryEnum@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCategoryEnum@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCategoryEnum@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCategoryEnum::QueryInterface(CCategoryEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806204A0, a2, a3);
}
