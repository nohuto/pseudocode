/*
 * XREFs of ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1802275EC
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x180224910 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 *     _generateProfileConditionsNode @ 0x180224DE8 (_generateProfileConditionsNode.c)
 *     _generateRootNode @ 0x1802251AC (_generateRootNode.c)
 *     ?XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z @ 0x1802274FC (-XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z.c)
 * Callees:
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18022711C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18022721C (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall XcAddChildElementEnum(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMDocument2 *a2,
        const OLECHAR *a3,
        const OLECHAR *a4,
        unsigned int a5,
        const OLECHAR **a6,
        unsigned int a7,
        struct IXMLDOMNode **a8)
{
  OLECHAR *v8; // rbx
  unsigned int v10; // eax
  unsigned int v14; // edi
  _DWORD *v15; // r9

  v8 = 0LL;
  a8 = 0LL;
  v10 = 0;
  v14 = 1206;
  if ( a7 )
  {
    v15 = a6 + 1;
    while ( *v15 != a5 )
    {
      ++v10;
      v15 += 4;
      if ( v10 >= a7 )
        goto LABEL_9;
    }
    AtlAssignNoThrow((BSTR *)&a8, a6[2 * v10]);
    v8 = (OLECHAR *)a8;
    if ( a8 )
      v14 = XcAddChildElement(a1, a2, a3, a4, (unsigned __int16 *)a8, 0LL);
    else
      v14 = 14;
  }
LABEL_9:
  SysFreeString(v8);
  return v14;
}
