/*
 * XREFs of ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180227F10
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x180225E90 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x1802264A0 (_parsePurposeGroupsNode.c)
 *     ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x180227F80 (-XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x1802299D4 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x18022A8AC (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     XwpParseAPSSIDConfig @ 0x18022B7E4 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall XcGetItem(struct IXMLDOMNodeList *a1, unsigned int a2, struct IXMLDOMNode **a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, _QWORD, struct IXMLDOMNode **))a1->get_item)(a1, a2, a3);
  result = 0LL;
  if ( v3 < 0 )
  {
    result = (unsigned __int16)v3;
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      return (unsigned int)v3;
  }
  return result;
}
