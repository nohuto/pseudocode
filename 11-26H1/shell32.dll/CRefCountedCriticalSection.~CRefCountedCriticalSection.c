/*
 * XREFs of ??1CRefCountedCriticalSection@@AEAA@XZ
 * Callers:
 *     ?Release@CRefCountedCriticalSection@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CRefCountedCriticalSection::~CRefCountedCriticalSection(CRefCountedCriticalSection *this)
{
  *(_QWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
  *((_QWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
}
