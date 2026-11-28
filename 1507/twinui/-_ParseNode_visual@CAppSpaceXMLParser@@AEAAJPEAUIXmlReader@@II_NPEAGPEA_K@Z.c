/*
 * XREFs of ?_ParseNode_visual@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312E6C
 * Callers:
 *     ?s_ParseNode_visual@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180313E40 (-s_ParseNode_visual@CAppSpaceXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ??_EATTRIBUTEVALUE@@QEAAPEAXI@Z @ 0x180310BA4 (--_EATTRIBUTEVALUE@@QEAAPEAXI@Z.c)
 *     ?_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIBUTEVALUE@@PEAPEAVCAppSpaceAttributeParser@@@Z @ 0x180311D7C (-_ParseAttributes@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAUATTRIB.c)
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?s_GetDefaultAttributeValues@CAppSpaceAttributeParser@@SAJPEAPEAUATTRIBUTEVALUE@@@Z @ 0x180315670 (-s_GetDefaultAttributeValues@CAppSpaceAttributeParser@@SAJPEAPEAUATTRIBUTEVALUE@@@Z.c)
 *     ??_GCAppSpaceAttributeParser@@UEAAPEAXI@Z @ 0x1803172D0 (--_GCAppSpaceAttributeParser@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ParseNode_visual(
        CAppSpaceXMLParser *this,
        struct IXmlReader *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        struct ATTRIBUTEVALUE *a6)
{
  int DefaultAttributeValues; // edi
  ATTRIBUTEVALUE *v11; // rsi
  __int64 v12; // rcx
  CAppSpaceAttributeParser *v13; // rsi
  int v14; // eax
  __int64 result; // rax
  CAppSpaceAttributeParser *v16; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 65) )
  {
    DefaultAttributeValues = -2147221503;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
      Template_zq(
        (__int64)this,
        &TileXML_MoreThanOneVisualPresent,
        *((const wchar_t **)this + 13),
        *((_DWORD *)this + 56));
    goto LABEL_19;
  }
  v16 = 0LL;
  *(_DWORD *)((char *)this + 65) = 257;
  DefaultAttributeValues = CAppSpaceAttributeParser::s_GetDefaultAttributeValues(&a6);
  if ( DefaultAttributeValues < 0 )
    goto LABEL_19;
  v11 = a6;
  DefaultAttributeValues = CAppSpaceXMLParser::_ParseAttributes(
                             this,
                             a2,
                             (const struct ATTRIBUTEDEFINITION *)&CAppSpaceAttributeParser::visualAttributes,
                             0,
                             a6,
                             &v16);
  if ( v11 )
    ATTRIBUTEVALUE::`vector deleting destructor'(v11);
  v13 = v16;
  if ( DefaultAttributeValues >= 0 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v16 + 6) + 8LL) <= 3u )
      *((_BYTE *)this + 64) = 1;
    if ( !*((_BYTE *)this + 64) || !*((_BYTE *)v13 + 24) )
      goto LABEL_14;
    DefaultAttributeValues = -2147221503;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
    {
      Template_zq(v12, &TileXML_InvalidAttributes, *((const wchar_t **)this + 13), *((_DWORD *)this + 56));
LABEL_14:
      if ( DefaultAttributeValues >= 0 && !a5 )
      {
        *((_QWORD *)this + 10) = v13;
        v14 = CAppSpaceXMLParser::_ParseNode(this, a2, a3, a4, 0LL, 0LL);
        *((_QWORD *)this + 10) = 0LL;
        DefaultAttributeValues = v14;
      }
    }
  }
  if ( v13 )
    CAppSpaceAttributeParser::`scalar deleting destructor'(v13, 1u);
LABEL_19:
  result = (unsigned int)DefaultAttributeValues;
  *((_BYTE *)this + 66) = 0;
  return result;
}
