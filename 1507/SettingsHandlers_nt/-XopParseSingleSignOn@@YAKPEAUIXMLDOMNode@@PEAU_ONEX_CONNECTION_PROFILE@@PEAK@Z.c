/*
 * XREFs of ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180257174
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180256B9C (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180228114 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180228200 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180228948 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 */

__int64 __fastcall XopParseSingleSignOn(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE *a2, unsigned int *a3)
{
  struct IXMLDOMNode *v4; // r9
  unsigned int SingleNode; // eax
  unsigned int NodeEnumValue; // esi
  struct IXMLDOMNode *v7; // rcx
  unsigned int *v9; // [rsp+70h] [rbp+30h] BYREF
  struct IXMLDOMNode *v10; // [rsp+78h] [rbp+38h] BYREF

  v9 = a3;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v10);
  SingleNode = XcGetSingleNode(v4, L"OneX:singleSignOn", &v10);
  NodeEnumValue = SingleNode;
  if ( SingleNode == 1168 )
  {
    NodeEnumValue = 0;
  }
  else if ( !SingleNode )
  {
    NodeEnumValue = XcGetNodeEnumValue(v10, L"OneX:type", (LPCWSTR *)&off_180314388, 2u, (unsigned int *)&v9, 0, 0, 0LL);
    if ( !NodeEnumValue )
    {
      *((_DWORD *)a2 + 3) |= (unsigned int)v9;
      v7 = v10;
      *((_DWORD *)a2 + 2) |= 1u;
      NodeEnumValue = XcGetNodeDWORDValue(v7, L"OneX:maxDelay", (unsigned int *)a2 + 11, 1u, 0x78u, 1, 0, (int *)&v9);
      if ( !NodeEnumValue )
      {
        if ( (_DWORD)v9 )
          *((_DWORD *)a2 + 2) |= 0x100u;
        NodeEnumValue = XcGetNodeEnumValue(
                          v10,
                          L"OneX:allowAdditionalDialogs",
                          (LPCWSTR *)&off_180279B60,
                          4u,
                          (unsigned int *)a2 + 13,
                          1,
                          0,
                          (int *)&v9);
        if ( !NodeEnumValue )
        {
          if ( (_DWORD)v9 )
            *((_DWORD *)a2 + 2) |= 0x200u;
          NodeEnumValue = XcGetNodeDWORDValue(
                            v10,
                            L"OneX:maxDelayWithAdditionalDialogs",
                            (unsigned int *)a2 + 12,
                            1u,
                            0x78u,
                            1,
                            0,
                            (int *)&v9);
          if ( !NodeEnumValue )
          {
            if ( (_DWORD)v9 )
              *((_DWORD *)a2 + 2) |= 0x400u;
            NodeEnumValue = XcGetNodeEnumValue(
                              v10,
                              L"OneX:userBasedVirtualLan",
                              (LPCWSTR *)&off_180279B60,
                              4u,
                              (unsigned int *)a2 + 14,
                              1,
                              0,
                              (int *)&v9);
            if ( !NodeEnumValue && (_DWORD)v9 )
              *((_DWORD *)a2 + 2) |= 0x800u;
          }
        }
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v10);
  return NodeEnumValue;
}
