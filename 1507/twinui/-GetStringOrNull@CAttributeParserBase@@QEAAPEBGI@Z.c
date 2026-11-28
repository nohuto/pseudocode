/*
 * XREFs of ?GetStringOrNull@CAttributeParserBase@@QEAAPEBGI@Z @ 0x1803253A4
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CAttributeParserBase::GetStringOrNull(CAttributeParserBase *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 6);
  if ( *(_DWORD *)(v1 + 48) == 4 )
    return *(const unsigned __int16 **)(v1 + 56);
  else
    return 0LL;
}
