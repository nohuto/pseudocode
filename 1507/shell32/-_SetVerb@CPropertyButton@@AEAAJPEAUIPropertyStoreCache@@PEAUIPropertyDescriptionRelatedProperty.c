/*
 * XREFs of ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x1803E7CB4
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803E6FBC (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     sub_18001D1F4 @ 0x18001D1F4 (sub_18001D1F4.c)
 */

__int64 __fastcall CPropertyButton::_SetVerb(
        LPVOID *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3)
{
  _QWORD *v3; // rbx

  v3 = this + 25;
  CoTaskMemFree(this[25]);
  return sub_18001D1F4((__int64)a2, (__int64 *)a3, (__int64)L"System.RelatedProperty.Verb", v3, 0LL);
}
