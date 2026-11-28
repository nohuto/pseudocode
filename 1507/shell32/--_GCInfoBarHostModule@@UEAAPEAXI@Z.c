/*
 * XREFs of ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x180099190
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800972C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

CInfoBarHostModule *__fastcall CInfoBarHostModule::`scalar deleting destructor'(CInfoBarHostModule *this, char a2)
{
  *(_QWORD *)this = &CInfoBarHostModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CInfoBarHostModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
