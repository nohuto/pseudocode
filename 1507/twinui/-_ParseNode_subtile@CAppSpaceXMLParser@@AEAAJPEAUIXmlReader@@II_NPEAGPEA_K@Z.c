/*
 * XREFs of ?_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312AD4
 * Callers:
 *     ?s_ParseNode_subtile@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180313E20 (-s_ParseNode_subtile@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C (-_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIB.c)
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C (-AddSubtile@CAppSpace@@QEAAJIPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSubtile@@@WRL@Microsoft@@IEAAKXZ @ 0x180314EAC (-InternalRelease@-$ComPtr@VCSubtile@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x180325294 (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseNode_subtile(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        CAppSpaceAttributeParser *a6)
{
  struct ATTRIBUTEVALUE **v7; // rcx
  const unsigned __int16 *v10; // rbp
  int v12; // ebx
  ATTRIBUTEVALUE *v13; // rdi
  CAppSpaceAttributeParser *v14; // rdi
  __int64 v15; // rax
  bool v16; // bp
  ATTRIBUTEVALUE *v18; // [rsp+60h] [rbp+8h] BYREF

  a6 = 0LL;
  v7 = (struct ATTRIBUTEVALUE **)*((_QWORD *)this + 11);
  v10 = 0LL;
  v18 = 0LL;
  v12 = CAttributeParserBase::CopyAttributeArray((CAttributeParserBase *)v7, v7[6], &v18);
  if ( v12 >= 0 )
  {
    v13 = v18;
    v12 = CAppSpaceXMLParser::_ParseAttributes(
            this,
            a2,
            (const struct ATTRIBUTEDEFINITION *)&CAppSpaceAttributeParser::subtileAttributes,
            *((_BYTE *)this + 64),
            v18,
            &a6);
    if ( v13 )
      ATTRIBUTEVALUE::`vector deleting destructor'(v13);
    v14 = a6;
    if ( v12 >= 0 )
    {
      v15 = *((_QWORD *)a6 + 6);
      if ( *(_DWORD *)(v15 + 176) )
        v10 = *(const unsigned __int16 **)(v15 + 184);
      v12 = CAppSpace::AddSubtile(*((CAppSpace **)this + 2), *(_DWORD *)(v15 + 104), v10);
      v16 = v12 >= 0;
      if ( v12 >= 0 && !a5 )
        v12 = CAppSpaceXMLParser::_ParseNode(this, a2, a3, a4, 0LL, 0LL);
      if ( v16 )
        Microsoft::WRL::ComPtr<CSubtile>::InternalRelease(*((_QWORD *)this + 2) + 104LL);
    }
    if ( v14 )
      CAppSpaceAttributeParser::`scalar deleting destructor'(v14, 1u);
  }
  return (unsigned int)v12;
}
