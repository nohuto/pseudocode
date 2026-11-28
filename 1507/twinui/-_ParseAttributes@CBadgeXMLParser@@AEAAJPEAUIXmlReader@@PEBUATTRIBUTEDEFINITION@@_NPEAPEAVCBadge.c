/*
 * XREFs of ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18031766C
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180317990 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ??0CAttributeParserBase@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTETABLE@@IPEBUATTRIBUTEDEFINITION@@@Z @ 0x1803251C4 (--0CAttributeParserBase@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTETABLE@@IPEBUATTRIBUTEDEFINITION@@@Z.c)
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseAttributes(
        CBadgeXMLParser *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTEDEFINITION *a3,
        __int64 a4,
        struct CBadgeAttributeParser **a5)
{
  CAttributeParserBase *v6; // rbx
  int v7; // edi

  v6 = (CAttributeParserBase *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    CAttributeParserBase::CAttributeParserBase(
      v6,
      a2,
      (const struct ATTRIBUTETABLE *)&off_18068FF10,
      3u,
      (const struct ATTRIBUTEDEFINITION *)&CBadgeAttributeParser::badgeAttributes);
    *(_QWORD *)v6 = &CAppSpaceAttributeParser::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_8:
    *a5 = 0LL;
    goto LABEL_10;
  }
  v7 = CAttributeParserBase::ParseAttributes(v6, 0LL, 0);
  if ( v7 < 0 )
  {
    CAppSpaceAttributeParser::`scalar deleting destructor'(v6, 1);
    goto LABEL_8;
  }
  *a5 = v6;
LABEL_10:
  if ( v7 == 1 )
    return 0;
  return (unsigned int)v7;
}
