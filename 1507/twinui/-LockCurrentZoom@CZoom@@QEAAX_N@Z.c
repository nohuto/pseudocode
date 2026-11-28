/*
 * XREFs of ?LockCurrentZoom@CZoom@@QEAAX_N@Z @ 0x1802DFC2C
 * Callers:
 *     ?LockCurrentZoom@CTileView@@UEAAX_N@Z @ 0x1802CF520 (-LockCurrentZoom@CTileView@@UEAAX_N@Z.c)
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?_OnPagerManipulationCompleted@CTileView@@AEAAJXZ @ 0x1802D7DCC (-_OnPagerManipulationCompleted@CTileView@@AEAAJXZ.c)
 *     ?_OnPagerManipulationStarted@CTileView@@AEAAJXZ @ 0x1802D7EEC (-_OnPagerManipulationStarted@CTileView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CZoom::LockCurrentZoom(CZoom *this, char a2)
{
  unsigned int v3; // eax
  float v4; // xmm1_4

  if ( a2 )
  {
    DirectUI::TouchScrollViewer::SetZoomMinimum(*((DirectUI::TouchScrollViewer **)this + 13), *((float *)this + 7));
    DirectUI::TouchScrollViewer::SetZoomMaximum(*((DirectUI::TouchScrollViewer **)this + 13), *((float *)this + 7));
    v3 = DirectUI::TouchScrollViewer::GetInteractionMode(*((DirectUI::TouchScrollViewer **)this + 13)) & 0xFFFFFFF7;
  }
  else
  {
    DirectUI::TouchScrollViewer::SetZoomMaximum(*((DirectUI::TouchScrollViewer **)this + 13), 1.0);
    if ( (*((_BYTE *)this + 212) & 1) != 0 )
      v4 = *((float *)this + 10);
    else
      v4 = FLOAT_1_0;
    DirectUI::TouchScrollViewer::SetZoomMinimum(*((DirectUI::TouchScrollViewer **)this + 13), v4);
    v3 = DirectUI::TouchScrollViewer::GetInteractionMode(*((DirectUI::TouchScrollViewer **)this + 13)) | 8;
  }
  DirectUI::TouchScrollViewer::SetInteractionMode(*((DirectUI::TouchScrollViewer **)this + 13), v3);
}
