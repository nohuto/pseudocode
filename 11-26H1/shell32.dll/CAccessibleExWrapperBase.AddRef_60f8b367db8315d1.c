/*
 * XREFs of ?AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ
 */

__int64 __fastcall CAccessibleExWrapperBase::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 72));
}
