/*
 * XREFs of ?_SetPaintable@CFileSystemElement@@IEAAXXZ @ 0x1803687A0
 * Callers:
 *     ?LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x180365710 (-LoadImageW@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 * Callees:
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 */

void __fastcall CFileSystemElement::_SetPaintable(CFileSystemElement *this)
{
  int v1; // eax
  int v2; // eax
  struct HGADGET__ *DisplayNode; // rax

  v1 = *((_DWORD *)this + 209);
  if ( (v1 & 1) == 0 && (v1 & 0x10) != 0 )
  {
    *((_DWORD *)this + 209) |= 1u;
    v2 = *((_DWORD *)this + 209);
    if ( (v2 & 2) != 0 )
    {
      CFileSystemElement::InvalidateThumbnail(this);
    }
    else if ( (v2 & 8) != 0 )
    {
      *((_DWORD *)this + 209) &= ~8u;
      DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 56));
      DUI_SetGadgetOpacity(DisplayNode, 0xFFu);
    }
  }
}
