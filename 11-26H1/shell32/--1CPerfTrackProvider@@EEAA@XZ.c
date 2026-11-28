/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ @ 0x1803229D0
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x180322C40 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
