/*
 * XREFs of ??0CXMLDOMNode@@QEAA@PEAUIXMLDOMNode@@@Z @ 0x180029DE4
 * Callers:
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180028BC4 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CXMLDOMNode *__fastcall CXMLDOMNode::CXMLDOMNode(CXMLDOMNode *this, struct IXMLDOMNode *a2)
{
  CXMLDOMNode *result; // rax

  *(_QWORD *)this = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IXMLDOMNode *))a2->lpVtbl->AddRef)(a2);
  *((_QWORD *)this + 1) = 0LL;
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
