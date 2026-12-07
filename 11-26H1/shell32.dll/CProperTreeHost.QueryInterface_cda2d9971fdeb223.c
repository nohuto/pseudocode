/*
 * XREFs of ?QueryInterface@CProperTreeHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeHost@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeHost::QueryInterface(CProperTreeHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805F17E0, a2, a3);
}
