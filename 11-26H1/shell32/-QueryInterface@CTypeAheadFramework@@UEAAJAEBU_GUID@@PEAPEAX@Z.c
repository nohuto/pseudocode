/*
 * XREFs of ?QueryInterface@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052CB50
 * Callers:
 *     ?QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052CB70 (-QueryInterface@CTypeAheadFramework@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052CB80 (-QueryInterface@CTypeAheadFramework@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052CB90 (-QueryInterface@CTypeAheadFramework@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadFramework::QueryInterface(CTypeAheadFramework *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180627050, a2, a3);
}
