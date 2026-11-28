/*
 * XREFs of ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B3D0
 * Callers:
 *     ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B3F0 (-QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B400 (-QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B410 (-QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B420 (-QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B430 (-QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(CMVPToken *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180623EA0, a2, a3);
}
