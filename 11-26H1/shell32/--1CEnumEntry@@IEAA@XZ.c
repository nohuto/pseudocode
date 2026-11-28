/*
 * XREFs of ??1CEnumEntry@@IEAA@XZ @ 0x180457544
 * Callers:
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x180458740 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180173250 (-Release@CTravelLog@@UEAAKXZ.c)
 */

void __fastcall CEnumEntry::~CEnumEntry(CEnumEntry *this)
{
  CTravelLog *v2; // rcx

  *(_QWORD *)this = &CEnumEntry::`vftable';
  v2 = (CTravelLog *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CTravelLog::Release(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
