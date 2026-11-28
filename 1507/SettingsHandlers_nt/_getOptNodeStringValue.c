/*
 * XREFs of _getOptNodeStringValue @ 0x180225B7C
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x180225CE0 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseRootNodeExt @ 0x180226590 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x180226C60 (_parseUserLogonCredNode.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802284B0 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180228948 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall getOptNodeStringValue(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int64 a4, _DWORD *a5)
{
  const unsigned __int16 *v7; // rdx
  struct IXMLDOMNode *v8; // r10
  _DWORD *v9; // rdi
  unsigned int SingleNode; // eax
  unsigned int NodeStringValue; // ebx
  const unsigned __int16 *v13; // [rsp+28h] [rbp-30h]
  int *v14; // [rsp+30h] [rbp-28h]
  struct IXMLDOMNode *v15; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v15);
  v9 = a5;
  if ( a5 )
    *a5 = 0;
  SingleNode = XcGetSingleNode(v8, v7, &v15);
  NodeStringValue = SingleNode;
  if ( SingleNode )
  {
    if ( SingleNode == 1168 )
LABEL_8:
      NodeStringValue = 0;
  }
  else
  {
    NodeStringValue = XcGetNodeStringValue(v15, L".", a3, a4, 0, v13, v14);
    if ( !NodeStringValue )
    {
      if ( v9 )
        *v9 = 1;
      goto LABEL_8;
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v15);
  return NodeStringValue;
}
