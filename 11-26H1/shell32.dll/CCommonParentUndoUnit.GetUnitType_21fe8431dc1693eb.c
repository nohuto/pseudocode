/*
 * XREFs of ?GetUnitType@CCommonParentUndoUnit@@WBA@EAAJPEAU_GUID@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnitType@CCommonParentUndoUnit@@UEAAJPEAU_GUID@@PEAJ@Z
 */

__int64 __fastcall CCommonParentUndoUnit::GetUnitType(__int64 a1, struct _GUID *a2, int *a3)
{
  return CCommonParentUndoUnit::GetUnitType((CCommonParentUndoUnit *)(a1 - 16), a2, a3);
}
