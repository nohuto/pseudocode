/*
 * XREFs of ??4CXMLDOMNode@@QEAAAEAV0@AEBV0@@Z @ 0x180029CCC
 * Callers:
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x18002927C (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

struct IUnknown **__fastcall CXMLDOMNode::operator=(struct IUnknown **a1, struct IUnknown **a2)
{
  ATL::AtlComPtrAssign(a1, *a2);
  ATL::AtlComPtrAssign(a1 + 1, a2[1]);
  ATL::AtlComPtrAssign(a1 + 2, a2[2]);
  return a1;
}
