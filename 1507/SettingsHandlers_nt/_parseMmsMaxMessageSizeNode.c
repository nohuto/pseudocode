/*
 * XREFs of _parseMmsMaxMessageSizeNode @ 0x1802260A4
 * Callers:
 *     _parseMmsConfigurationNode @ 0x180225FD0 (_parseMmsConfigurationNode.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802284B0 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

__int64 __fastcall parseMmsMaxMessageSizeNode(struct IXMLDOMNode *a1, int *a2)
{
  unsigned int NodeStringValue; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *v6; // [rsp+28h] [rbp-40h]
  int *v7; // [rsp+30h] [rbp-38h]
  wchar_t String[12]; // [rsp+40h] [rbp-28h] BYREF

  *a2 = 0;
  NodeStringValue = XcGetNodeStringValue(a1, L"MBNProfileV4:MmsMaximumMessageSize", String, 0xCuLL, 1, v6, v7);
  v4 = NodeStringValue;
  if ( NodeStringValue == 1168 )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    if ( !NodeStringValue )
      *a2 = _wtoi(String);
    return v4;
  }
}
