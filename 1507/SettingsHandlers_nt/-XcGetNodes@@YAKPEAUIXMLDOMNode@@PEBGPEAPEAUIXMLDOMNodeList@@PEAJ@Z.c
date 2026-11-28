/*
 * XREFs of ?XcGetNodes@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAUIXMLDOMNodeList@@PEAJ@Z @ 0x180228830
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x180225E90 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x1802264A0 (_parsePurposeGroupsNode.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180228948 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1802299D4 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180229B08 (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x18022A440 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     XwpParseAPSSIDConfig @ 0x18022B7E4 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z @ 0x18022711C (-AtlAssignNoThrow@@YAXAEAVCComBSTR@ATL@@PEBG@Z.c)
 */

__int64 __fastcall XcGetNodes(struct IXMLDOMNode *a1, const unsigned __int16 *a2, struct IXMLDOMNodeList **a3, int *a4)
{
  const OLECHAR *v7; // rdx
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  struct IXMLDOMNodeList *v11; // rcx
  int v13; // [rsp+20h] [rbp-20h] BYREF
  struct IXMLDOMNodeList *v14; // [rsp+28h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-10h] BYREF

  bstrString = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v14);
  v13 = 0;
  AtlAssignNoThrow(&bstrString, v7);
  if ( !bstrString )
  {
    v8 = 14;
    goto LABEL_16;
  }
  v9 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR, struct IXMLDOMNodeList **))a1->selectNodes)(
         a1,
         bstrString,
         &v14);
  v8 = v9;
  if ( v9 < 0 )
  {
    if ( (v9 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v9;
    if ( v8 )
      goto LABEL_16;
  }
  else
  {
    v8 = 0;
  }
  if ( !a4 )
    goto LABEL_14;
  v10 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, int *))v14->get_length)(v14, &v13);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v8 = 0;
LABEL_14:
    v11 = v14;
    v14 = 0LL;
    *a3 = v11;
    if ( a4 )
      *a4 = v13;
    goto LABEL_16;
  }
  if ( (v10 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v10;
  if ( !v8 )
    goto LABEL_14;
LABEL_16:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v14);
  SysFreeString(bstrString);
  return v8;
}
