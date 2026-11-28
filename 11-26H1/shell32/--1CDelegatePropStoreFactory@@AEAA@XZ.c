/*
 * XREFs of ??1CDelegatePropStoreFactory@@AEAA@XZ @ 0x18059FF20
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UEAAKXZ @ 0x1805A0D20 (-Release@CDelegatePropStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CDelegatePropStoreFactory::~CDelegatePropStoreFactory(CDelegatePropStoreFactory *this)
{
  *(_QWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
}
