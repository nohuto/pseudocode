/*
 * XREFs of ?XcAddChildElementDWORD@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEAPEAU2@@Z @ 0x180227534
 * Callers:
 *     _generateRootNode @ 0x1802251AC (_generateRootNode.c)
 * Callees:
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18022721C (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 */

__int64 __fastcall XcAddChildElementDWORD(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMDocument2 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        LONG a5)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  VARIANTARG pvarg; // [rsp+30h] [rbp-28h] BYREF

  VariantInit(&pvarg);
  pvarg.vt = 19;
  pvarg.lVal = a5;
  v7 = VariantChangeType(&pvarg, &pvarg, 0, 8u);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_5;
  if ( (v7 & 0x1FFF0000) == 0x70000 )
    v8 = (unsigned __int16)v7;
  if ( !v8 )
LABEL_5:
    v8 = XcAddChildElement(
           a1,
           a2,
           (const OLECHAR *)L"ApnID",
           (const OLECHAR *)L"http://www.microsoft.com/networking/WWAN/profile/v4",
           pvarg.puiVal,
           0LL);
  VariantClear(&pvarg);
  return v8;
}
