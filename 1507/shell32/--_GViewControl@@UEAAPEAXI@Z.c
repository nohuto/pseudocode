/*
 * XREFs of ??_GViewControl@@UEAAPEAXI@Z @ 0x1800FD9B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800972C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

ViewControl *__fastcall ViewControl::`scalar deleting destructor'(ViewControl *this, char a2)
{
  *(_QWORD *)this = &ViewControl::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &ViewControl::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &ViewControl::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &ViewControl::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 28) = &ViewControl::`vftable'{for `DirectUI::IElementListener'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
