/*
 * XREFs of ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x180099E70
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ?Release@AsyncFrameEvents@@QEAAXXZ @ 0x180097720 (-Release@AsyncFrameEvents@@QEAAXXZ.c)
 *     ??1AsyncFrameEvents@@QEAA@XZ @ 0x180097744 (--1AsyncFrameEvents@@QEAA@XZ.c)
 *     ??4AsyncFrameEvents@@QEAAAEAV0@AEBV0@@Z @ 0x18009776C (--4AsyncFrameEvents@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewFrame::SetFrameInteractionHandler(
        CMultitaskingViewFrame **this,
        struct IFrameInteractionEvents *a2)
{
  CMultitaskingViewFrame *v4; // [rsp+20h] [rbp-18h] BYREF
  CMultitaskingViewFrame **v5; // [rsp+28h] [rbp-10h] BYREF

  if ( a2 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
    v5 = this;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
    AsyncFrameEvents::operator=(this + 291, &v4);
    AsyncFrameEvents::~AsyncFrameEvents(&v4);
  }
  else
  {
    AsyncFrameEvents::Release(this + 291);
  }
  return 0LL;
}
