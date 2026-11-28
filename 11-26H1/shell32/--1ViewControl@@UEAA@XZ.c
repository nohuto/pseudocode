/*
 * XREFs of ??1ViewControl@@UEAA@XZ @ 0x1803A8D1C
 * Callers:
 *     ??_GViewControl@@UEAAPEAXI@Z @ 0x1803A8E40 (--_GViewControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ViewControl::~ViewControl(ViewControl *this)
{
  *((_QWORD *)this + 28) = &ViewControl::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 29) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
