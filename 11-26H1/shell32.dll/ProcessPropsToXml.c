/*
 * XREFs of ?ProcessPropsToXml@@YAJPEAUIXmlWriter@@PEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z
 *     ?Save@CPublishBase@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ??0CXPContext@@QEAA@PEAUIUnknown@@@Z
 *     ??1CXPContext@@QEAA@XZ
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ProcessPropsToXml(struct IXmlWriter *a1, const struct XMLPROP_ITEM *a2, struct IUnknown *a3)
{
  _BYTE v6[8]; // [rsp+30h] [rbp-78h] BYREF
  const struct XMLPROP_ITEM *v7; // [rsp+38h] [rbp-70h]
  __int128 v8; // [rsp+80h] [rbp-28h] BYREF

  v8 = 0LL;
  CXPContext::CXPContext((CXPContext *)v6, a3);
  v7 = a2;
  *((_QWORD *)&v8 + 1) = a1;
  *(_QWORD *)&v8 = v6;
  LODWORD(a1) = PropsToXmlEngine::_WriteNode((struct CXPContext **)&v8, a2, 0LL, 0, 0LL, 0);
  CXPContext::~CXPContext((CXPContext *)v6);
  return (unsigned int)a1;
}
