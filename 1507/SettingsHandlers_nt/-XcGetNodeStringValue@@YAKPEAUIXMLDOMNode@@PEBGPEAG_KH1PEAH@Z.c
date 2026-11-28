/*
 * XREFs of ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802284B0
 * Callers:
 *     _getOptNodeStringValue @ 0x180225B7C (_getOptNodeStringValue.c)
 *     _parseMmsConfigurationNode @ 0x180225FD0 (_parseMmsConfigurationNode.c)
 *     _parseMmsMaxMessageSizeNode @ 0x1802260A4 (_parseMmsMaxMessageSizeNode.c)
 *     _parseProfileConditionsNode @ 0x180226240 (_parseProfileConditionsNode.c)
 *     _parseProviderNode @ 0x180226390 (_parseProviderNode.c)
 *     _parsePurposeGroupGuidNode @ 0x180226418 (_parsePurposeGroupGuidNode.c)
 *     _parseRootNodeExt @ 0x180226590 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x180226C60 (_parseUserLogonCredNode.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180229584 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18022B0C4 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180228574 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XcGetNodeStringValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        char *a3,
        unsigned __int64 a4,
        int a5)
{
  unsigned int NodeTypedValue; // ebx
  unsigned __int64 v10; // rax
  int v11; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue == 1168 )
  {
    if ( a5 )
    {
      *(_WORD *)a3 = 0;
LABEL_4:
      NodeTypedValue = 0;
      goto LABEL_14;
    }
    NodeTypedValue = 1206;
  }
  if ( NodeTypedValue )
    goto LABEL_14;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)(pvarg.llVal + 2 * v10) );
  if ( v10 >= a4 )
  {
    NodeTypedValue = 1206;
    goto LABEL_14;
  }
  v11 = StringCchCopyW(a3, a4, pvarg.pcVal);
  NodeTypedValue = v11;
  if ( v11 >= 0 )
    goto LABEL_4;
  if ( (v11 & 0x1FFF0000) == 0x70000 )
    NodeTypedValue = (unsigned __int16)v11;
LABEL_14:
  VariantClear(&pvarg);
  return NodeTypedValue;
}
