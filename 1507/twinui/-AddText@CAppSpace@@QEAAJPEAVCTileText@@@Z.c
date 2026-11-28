/*
 * XREFs of ?AddText@CAppSpace@@QEAAJPEAVCTileText@@@Z @ 0x180314710
 * Callers:
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C (-AddSubtile@CAppSpace@@QEAAJIPEBG@Z.c)
 *     ?AddText@CSubtile@@QEAAJPEAVCTileText@@@Z @ 0x180316800 (-AddText@CSubtile@@QEAAJPEAVCTileText@@@Z.c)
 */

__int64 __fastcall CAppSpace::AddText(CSubtile **this, struct CTileText *a2)
{
  __int64 result; // rax

  if ( this[13] )
    return CSubtile::AddText(this[13], a2);
  result = this[9] ? 2147500037LL : CAppSpace::AddSubtile((CAppSpace *)this, 0, 0LL);
  if ( (int)result >= 0 )
    return CSubtile::AddText(this[13], a2);
  return result;
}
