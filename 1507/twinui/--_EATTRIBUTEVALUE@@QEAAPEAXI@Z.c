/*
 * XREFs of ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4
 * Callers:
 *     ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244 (-_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312AD4 (-_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312E6C (-_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x180325258 (--1CAttributeParserBase@@UEAA@XZ.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x180325294 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 */

char *__fastcall ATTRIBUTEVALUE::`vector deleting destructor'(ATTRIBUTEVALUE *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    16LL,
    *((_DWORD *)this - 2),
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))ATTRIBUTEVALUE::~ATTRIBUTEVALUE);
  operator delete(v1);
  return v1;
}
