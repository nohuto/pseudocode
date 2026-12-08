/*
 * XREFs of ??1CEnumEntry@@IEAA@XZ
 * Callers:
 *     ?Release@CEnumEntry@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CTravelLog@@UEAAKXZ
 */

void __fastcall CEnumEntry::~CEnumEntry(CEnumEntry *this)
{
  CTravelLog *v2; // rcx

  *(_QWORD *)this = &CEnumEntry::`vftable';
  v2 = (CTravelLog *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
  {
    CTravelLog::Release(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
}
