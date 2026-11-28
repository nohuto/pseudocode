/*
 * XREFs of ?AddImage@CAppSpace@@QEAAJPEAVCTileImage@@@Z @ 0x180314528
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C (-AddSubtile@CAppSpace@@QEAAJIPEBG@Z.c)
 *     ?AddImage@CSubtile@@QEAAJPEAVCTileImage@@@Z @ 0x180316738 (-AddImage@CSubtile@@QEAAJPEAVCTileImage@@@Z.c)
 */

__int64 __fastcall CAppSpace::AddImage(CSubtile **this, struct CTileImage *a2)
{
  __int64 result; // rax

  if ( this[13] )
    return CSubtile::AddImage(this[13], a2);
  result = this[9] ? 2147500037LL : CAppSpace::AddSubtile((CAppSpace *)this, 0, 0LL);
  if ( (int)result >= 0 )
    return CSubtile::AddImage(this[13], a2);
  return result;
}
