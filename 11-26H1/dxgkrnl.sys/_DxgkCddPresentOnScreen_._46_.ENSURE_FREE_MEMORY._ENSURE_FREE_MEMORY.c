/*
 * XREFs of _DxgkCddPresentOnScreen_::_46_::ENSURE_FREE_MEMORY::_ENSURE_FREE_MEMORY
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DxgkCddPresentOnScreen_::_46_::ENSURE_FREE_MEMORY::_ENSURE_FREE_MEMORY(PVOID *a1)
{
  _LOOKASIDE_LIST_EX *Global; // rax

  Global = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
  ExFreeToLookasideListEx(Global + 13, *a1);
}
