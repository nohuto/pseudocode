/*
 * XREFs of ?QueryInterface@COpenFileLocationMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044AC90
 * Callers:
 *     ?QueryInterface@COpenFileLocationMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044ACB0 (-QueryInterface@COpenFileLocationMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenFileLocationMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18044ACC0 (-QueryInterface@COpenFileLocationMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenFileLocationMenu::QueryInterface(
        COpenFileLocationMenu *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`COpenFileLocationMenu::QueryInterface'::`2'::qit, a2, a3);
}
