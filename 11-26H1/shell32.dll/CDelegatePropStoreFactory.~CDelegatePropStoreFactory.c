/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 3);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
}
