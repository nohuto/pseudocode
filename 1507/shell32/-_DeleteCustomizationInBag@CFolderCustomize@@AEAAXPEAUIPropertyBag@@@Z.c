/*
 * XREFs of ?_DeleteCustomizationInBag@CFolderCustomize@@AEAAXPEAUIPropertyBag@@@Z @ 0x18024FF5C
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x18024FADC (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderCustomize::_DeleteCustomizationInBag(CFolderCustomize *this, struct IPropertyBag *a2)
{
  PSPropertyBag_Delete(a2, L"FolderType");
  PSPropertyBag_Delete(a2, L"Logo");
  PSPropertyBag_Delete(a2, L"Mode");
  PSPropertyBag_Delete(a2, L"Vid");
}
