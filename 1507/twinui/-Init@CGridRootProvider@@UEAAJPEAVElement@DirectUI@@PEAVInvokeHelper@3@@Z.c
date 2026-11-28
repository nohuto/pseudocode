/*
 * XREFs of ?Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z @ 0x180302660
 * Callers:
 *     ?GetElementProviderImpl@CSubView@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802DCAD0 (-GetElementProviderImpl@CSubView@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z.c)
 * Callees:
 *     ?GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011E70C (-GetScrollViewer@CSubView@@QEAAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 */

int __fastcall CGridRootProvider::Init(
        CGridRootProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InvokeHelper *a3)
{
  CSubView *v6; // rax
  struct DirectUI::Element *ScrollViewer; // rdi
  int result; // eax

  v6 = (CSubView *)element_cast<CSubView>((__int64)a2);
  ScrollViewer = CSubView::GetScrollViewer(v6);
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((__int64 *)this + 35);
  result = DirectUI::ElementProvider::Create(ScrollViewer, a3, (struct DirectUI::ElementProvider **)this + 35);
  if ( result >= 0 )
    return DirectUI::ElementProvider::Init(this, a2, a3);
  return result;
}
