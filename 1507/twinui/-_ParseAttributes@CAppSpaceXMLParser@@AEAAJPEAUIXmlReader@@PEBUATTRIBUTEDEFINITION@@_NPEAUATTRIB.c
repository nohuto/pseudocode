/*
 * XREFs of ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C
 * Callers:
 *     ?_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312244 (-_ParseNode_binding@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312AD4 (-_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312E6C (-_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ??0CAttributeParserBase@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTETABLE@@IPEBUATTRIBUTEDEFINITION@@@Z @ 0x1803251C4 (--0CAttributeParserBase@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTETABLE@@IPEBUATTRIBUTEDEFINITION@@@Z.c)
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseAttributes(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTEDEFINITION *a3,
        bool a4,
        struct ATTRIBUTEVALUE *a5,
        struct CAppSpaceAttributeParser **a6)
{
  CAttributeParserBase *v10; // rax
  CAttributeParserBase *v11; // rbx
  int v12; // edi
  __int64 v13; // rcx

  v10 = (CAttributeParserBase *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    CAttributeParserBase::CAttributeParserBase(v10, a2, (const struct ATTRIBUTETABLE *)&off_18068FB90, 0xDu, a3);
    *((_QWORD *)v11 + 7) = 0LL;
    *(_QWORD *)v11 = &CAppSpaceAttributeParser::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = CAttributeParserBase::ParseAttributes(v11, a5, a4);
    if ( v12 >= 0 )
    {
      if ( !a4 || !*((_BYTE *)v11 + 24) )
      {
LABEL_11:
        if ( v12 >= 0 )
        {
          *a6 = v11;
          goto LABEL_15;
        }
        goto LABEL_13;
      }
      v12 = -2147221503;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
      {
        Template_zq(v13, &TileXML_InvalidAttributes, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
        goto LABEL_11;
      }
    }
LABEL_13:
    CAppSpaceAttributeParser::`scalar deleting destructor'(v11, 1u);
    goto LABEL_14;
  }
  v12 = -2147024882;
LABEL_14:
  *a6 = 0LL;
LABEL_15:
  if ( v12 == 1 )
    return 0;
  return (unsigned int)v12;
}
