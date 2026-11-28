/*
 * XREFs of _parseMmsConfigurationNode @ 0x180225FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _parseMmsMaxMessageSizeNode @ 0x1802260A4 (_parseMmsMaxMessageSizeNode.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802284B0 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseMmsConfigurationNode(struct IXMLDOMNode *a1, __int64 a2)
{
  _WORD *v2; // r14
  unsigned int result; // eax
  const unsigned __int16 *v6; // [rsp+28h] [rbp-50h]
  const unsigned __int16 *v7; // [rsp+28h] [rbp-50h]
  int *v8; // [rsp+30h] [rbp-48h]
  int *v9; // [rsp+30h] [rbp-48h]
  wchar_t String[8]; // [rsp+40h] [rbp-38h] BYREF

  v2 = (_WORD *)(a2 + 4804);
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscUrl", (unsigned __int16 *)(a2 + 4804), 0x100uLL, 1, v6, v8);
  if ( result == 1168 )
  {
    *v2 = 0;
  }
  else if ( result )
  {
    return result;
  }
  result = XcGetNodeStringValue(a1, L"MBNProfileV4:MmscPort", String, 6uLL, 1, v7, v9);
  if ( result == 1168 )
  {
    *(_DWORD *)(a2 + 5316) = 0;
  }
  else
  {
    if ( result )
      return result;
    *(_DWORD *)(a2 + 5316) = _wtoi(String);
  }
  return parseMmsMaxMessageSizeNode(a1, a2 + 5320);
}
