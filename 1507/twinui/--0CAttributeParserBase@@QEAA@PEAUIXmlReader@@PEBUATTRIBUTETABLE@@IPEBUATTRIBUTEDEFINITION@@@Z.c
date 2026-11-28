/*
 * XREFs of ??0CAttributeParserBase@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTETABLE@@IPEBUATTRIBUTEDEFINITION@@@Z @ 0x1803251C4
 * Callers:
 *     ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C (-_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIB.c)
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18031766C (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAttributeParserBase *__fastcall CAttributeParserBase::CAttributeParserBase(
        CAttributeParserBase *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTETABLE *a3,
        int a4,
        const struct ATTRIBUTEDEFINITION *a5)
{
  CAttributeParserBase *result; // rax

  *(_QWORD *)this = &CAppSpaceAttributeParser::`vftable';
  *((_QWORD *)this + 1) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IXmlReader *))a2->lpVtbl->AddRef)(a2);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 2) = a5;
  result = this;
  *((_DWORD *)this + 9) = a4;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 5) = a3;
  return result;
}
