/*
 * XREFs of ?QueryInterface@CBitBucket@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F1560
 * Callers:
 *     ?QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801696E0 (-QueryInterface@CBitBucket@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801696F0 (-QueryInterface@CBitBucket@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169700 (-QueryInterface@CBitBucket@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169710 (-QueryInterface@CBitBucket@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169720 (-QueryInterface@CBitBucket@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169730 (-QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169740 (-QueryInterface@CBitBucket@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169750 (-QueryInterface@CBitBucket@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169760 (-QueryInterface@CBitBucket@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(CBitBucket *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806251C0, a2, a3);
}
