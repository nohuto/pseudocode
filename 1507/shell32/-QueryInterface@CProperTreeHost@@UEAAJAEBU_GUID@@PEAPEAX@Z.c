/*
 * XREFs of ?QueryInterface@CProperTreeHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A630
 * Callers:
 *     ?QueryInterface@CProperTreeHost@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170500 (-QueryInterface@CProperTreeHost@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170510 (-QueryInterface@CProperTreeHost@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170520 (-QueryInterface@CProperTreeHost@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170530 (-QueryInterface@CProperTreeHost@@WBFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170540 (-QueryInterface@CProperTreeHost@@WBFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170550 (-QueryInterface@CProperTreeHost@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170560 (-QueryInterface@CProperTreeHost@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170570 (-QueryInterface@CProperTreeHost@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170580 (-QueryInterface@CProperTreeHost@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180170590 (-QueryInterface@CProperTreeHost@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeHost::QueryInterface(CProperTreeHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806079F0, a2, a3);
}
