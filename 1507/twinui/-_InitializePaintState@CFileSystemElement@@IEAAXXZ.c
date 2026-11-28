/*
 * XREFs of ?_InitializePaintState@CFileSystemElement@@IEAAXXZ @ 0x1803682C4
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 *     _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0 (_lambda_3322c300c52a74f42647e301082e8d93_--operator().c)
 *     ?ResetImageLoadState@CFileSystemElement@@UEAAJXZ @ 0x180366930 (-ResetImageLoadState@CFileSystemElement@@UEAAJXZ.c)
 *     ?ResetImagePaintState@CFileSystemElement@@UEAAJXZ @ 0x180366A30 (-ResetImagePaintState@CFileSystemElement@@UEAAJXZ.c)
 * Callees:
 *     ?_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ @ 0x180369198 (-_UsingDeferredImages@CFileSystemElement@@IEAA_NXZ.c)
 */

void __fastcall CFileSystemElement::_InitializePaintState(CFileSystemElement *this)
{
  struct HGADGET__ *DisplayNode; // rax

  *((_DWORD *)this + 209) = 0;
  if ( CFileSystemElement::_UsingDeferredImages(this) && (unsigned int)(*((_DWORD *)this + 220) - 3) > 3 )
  {
    *((_DWORD *)this + 209) |= 8u;
    DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 56));
    DUI_SetGadgetOpacity(DisplayNode, 0);
  }
  else
  {
    *((_DWORD *)this + 209) |= 1u;
  }
}
