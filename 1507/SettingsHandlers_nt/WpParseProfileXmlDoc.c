/*
 * XREFs of WpParseProfileXmlDoc @ 0x180229258
 * Callers:
 *     WpParseProfileXml @ 0x180229150 (WpParseProfileXml.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180228948 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     WpParseAPProfileNode @ 0x180228F30 (WpParseAPProfileNode.c)
 *     WpParseProfileNode @ 0x180229040 (WpParseProfileNode.c)
 */

__int64 __fastcall WpParseProfileXmlDoc(struct IXMLDOMNode *a1, _QWORD *a2, struct IXMLDOMNode *a3, int *a4)
{
  _QWORD *v7; // rdx
  _DWORD *v8; // r9
  int v9; // edi
  unsigned int SingleNode; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  _BYTE v14[512]; // [rsp+20h] [rbp-228h] BYREF
  int v15; // [rsp+220h] [rbp-28h]
  struct IXMLDOMNode *v16; // [rsp+260h] [rbp+18h] BYREF

  v16 = a3;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v16);
  v15 = 0;
  v9 = 0;
  if ( v7 )
    *v7 = 0LL;
  if ( v8 )
    *v8 = 0;
  SingleNode = XcGetSingleNode(a1, L"WLANProfile:WLANProfile", &v16);
  v11 = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode != 1168 )
      goto LABEL_14;
    v11 = XcGetSingleNode(a1, L"WLANAPProfile:WLANAPProfile", &v16);
    if ( v11 == 1168 )
    {
      v11 = 1206;
      v9 = 524290;
    }
    if ( v11 )
      goto LABEL_14;
    v12 = WpParseAPProfileNode(v16, a2, (__int64)v14);
  }
  else
  {
    v12 = WpParseProfileNode(v16, a2, (__int64)v14);
  }
  v11 = v12;
  if ( !v12 )
    goto LABEL_16;
  v9 = v15;
LABEL_14:
  if ( a4 )
    *a4 = v9;
LABEL_16:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v16);
  return v11;
}
