/*
 * XREFs of ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COpenControlPanel@@UEAAKXZ
 */

__int64 __fastcall CControlPanelCategoryFolder::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 32));
}
