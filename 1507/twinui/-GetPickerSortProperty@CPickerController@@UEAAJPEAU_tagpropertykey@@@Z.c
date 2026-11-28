/*
 * XREFs of ?GetPickerSortProperty@CPickerController@@UEAAJPEAU_tagpropertykey@@@Z @ 0x18015B660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetPickerSortProperty(CPickerController *this, struct _tagpropertykey *a2)
{
  *a2 = *(struct _tagpropertykey *)((char *)this + 1052);
  return 0LL;
}
