/*
 * XREFs of ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18019D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x1800C6EC4 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x1800C7064 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 */

void __fastcall CPreviewThumbnailInner::OnEvent(CPreviewThumbnailInner *this, struct DirectUI::Event *a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4 && *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::HWNDElement::WindowDpiChanged(&v4) )
  {
    CPreviewThumbnailInner::ComputeThumbnailSizes(this);
    CPreviewThumbnailInner::_UpdateItems(this, 0, 1);
    *((_BYTE *)a2 + 16) = 0;
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
