/*
 * XREFs of ?IsElementForItemData@CSwitchItemElement@@UEAA_NPEAUIUnknown@@@Z @ 0x18038BE70
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 */

bool __fastcall CSwitchItemElement::IsElementForItemData(CMultitaskingViewElementBase **this, struct IUnknown *a2)
{
  return (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)a2, this[46]) != 0;
}
