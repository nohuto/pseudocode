/*
 * XREFs of _parseProviderNode @ 0x180226390
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x180225E90 (_parseDataRoamingProviderListNode.c)
 * Callees:
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802284B0 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseProviderNode(struct IXMLDOMNode *a1, unsigned __int16 *a2, int a3)
{
  const unsigned __int16 *v4; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // [rsp+28h] [rbp-20h]
  const unsigned __int16 *v10; // [rsp+28h] [rbp-20h]
  int *v11; // [rsp+30h] [rbp-18h]
  int *v12; // [rsp+30h] [rbp-18h]

  v4 = L"MBNProfileV4:ProviderID";
  if ( !a3 )
    v4 = L"MBNProfile:ProviderID";
  result = XcGetNodeStringValue(a1, v4, a2, 7uLL, 0, v9, v11);
  if ( !result )
  {
    v8 = L"MBNProfileV4:ProviderName";
    if ( !a3 )
      v8 = L"MBNProfile:ProviderName";
    return XcGetNodeStringValue(a1, v8, a2 + 7, 0x15uLL, 0, v10, v12);
  }
  return result;
}
