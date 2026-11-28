/*
 * XREFs of ?getStringAttribute@CXMLDOMNode@@QEAAJPEBGPEAPEAG@Z @ 0x1805DBD8C
 * Callers:
 *     ?Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1805A4368 (-Parse@DIBVEManifestParser@@QEAAJPEBGPEAUIPropertyStore@@@Z.c)
 *     ?_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z @ 0x1805A4B34 (-_ValidateAllOrNothingAttributes@DIBVEManifestParser@@AEAAJPEAVCXMLDOMNode@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetElement@CXMLDOMNode@@IEAAHXZ @ 0x1805DBD24 (-GetElement@CXMLDOMNode@@IEAAHXZ.c)
 */

__int64 __fastcall CXMLDOMNode::getStringAttribute(
        CXMLDOMNode *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT v6; // edi
  OLECHAR *v7; // rbx
  VARIANTARG SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  memset(&SecuritySet, 0, 18);
  *a3 = 0LL;
  v6 = -2147467259;
  *(_DWORD *)((char *)&SecuritySet.decVal + 18) = 0;
  *((_WORD *)&SecuritySet.decVal + 11) = 0;
  if ( *(_QWORD *)this && (unsigned int)CXMLDOMNode::GetElement(this) )
  {
    v7 = SysAllocString(a2);
    if ( v7 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, VARIANTARG *))(**((_QWORD **)this + 1) + 352LL))(
             *((_QWORD *)this + 1),
             v7,
             &SecuritySet);
      if ( !v6 )
      {
        v6 = VariantChangeType(&SecuritySet, &SecuritySet, 0, 8u);
        if ( v6 >= 0 )
          *a3 = SecuritySet.bstrVal;
      }
    }
    SysFreeString(v7);
  }
  return (unsigned int)v6;
}
