/*
 * XREFs of ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 */

void __fastcall CPreviewThumbnailInner::OnEvent(CPreviewThumbnailInner *this, struct DirectUI::Event *a2)
{
  char v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 4
    && *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::HWNDElement::WindowDpiChanged((__int64)&v4) )
  {
    CPreviewThumbnailInner::ComputeThumbnailSizes(this);
    CPreviewThumbnailInner::_UpdateItems(this, 0, 1);
    *((_BYTE *)a2 + 16) = 0;
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
