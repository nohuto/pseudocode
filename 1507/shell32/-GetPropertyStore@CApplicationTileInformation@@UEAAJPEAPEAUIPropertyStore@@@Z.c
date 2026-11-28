/*
 * XREFs of ?GetPropertyStore@CApplicationTileInformation@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800255E0
 * Callers:
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore **a2)
{
  return CPropertyStoreHelperBase<IPropertyStore>::QIInner(
           (char *)this + 72,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a2);
}
