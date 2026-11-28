/*
 * XREFs of ?QueryInterface@CToggleRecyclePromptCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4B00
 * Callers:
 *     ?QueryInterface@CToggleRecyclePromptCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803047A0 (-QueryInterface@CToggleRecyclePromptCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToggleRecyclePromptCommand::QueryInterface(
        CToggleRecyclePromptCommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CToggleRecyclePromptCommand::QueryInterface'::`2'::qit, a2, a3);
}
