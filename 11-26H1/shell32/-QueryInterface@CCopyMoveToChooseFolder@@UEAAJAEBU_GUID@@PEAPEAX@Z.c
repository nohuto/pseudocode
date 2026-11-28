/*
 * XREFs of ?QueryInterface@CCopyMoveToChooseFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4AC0
 * Callers:
 *     ?QueryInterface@CCopyMoveToChooseFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E3D80 (-QueryInterface@CCopyMoveToChooseFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToChooseFolder::QueryInterface(
        CCopyMoveToChooseFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
}
