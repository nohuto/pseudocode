/*
 * XREFs of ??1CRefCountedCriticalSection@@AEAA@XZ @ 0x1805B86CC
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ @ 0x1805B90E0 (-Release@CRefCountedCriticalSection@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CRefCountedCriticalSection::~CRefCountedCriticalSection(CRefCountedCriticalSection *this)
{
  *(_QWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
  *((_QWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
}
