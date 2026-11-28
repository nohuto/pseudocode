/*
 * XREFs of ?InvalidateThumbnail@CFileSystemElement@@QEAAXXZ @ 0x1803656DC
 * Callers:
 *     _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0 (_lambda_3322c300c52a74f42647e301082e8d93_--operator().c)
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ResetImageLoadState@CFileSystemElement@@UEAAJXZ @ 0x180366930 (-ResetImageLoadState@CFileSystemElement@@UEAAJXZ.c)
 *     ?ResetImagePaintState@CFileSystemElement@@UEAAJXZ @ 0x180366A30 (-ResetImagePaintState@CFileSystemElement@@UEAAJXZ.c)
 *     ?UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z @ 0x180367338 (-UpdateThumbnail@CFileSystemElement@@QEAAX_N@Z.c)
 *     ?_SetPaintable@CFileSystemElement@@IEAAXXZ @ 0x1803687A0 (-_SetPaintable@CFileSystemElement@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFileSystemElement::InvalidateThumbnail(CFileSystemElement *this)
{
  DirectUI::Element *v1; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 56);
  if ( v1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    InvalidateGadget(DisplayNode);
  }
}
