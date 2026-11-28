/*
 * XREFs of ?Release@CFSPropertyStoreFactory@@UEAAKXZ @ 0x18047A0F0
 * Callers:
 *     ?Release@CFSPropertyStoreFactory@@W7EAAKXZ @ 0x180172790 (-Release@CFSPropertyStoreFactory@@W7EAAKXZ.c)
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180479248 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18047949C (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::Release(CFSPropertyStoreFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFSPropertyStoreFactory::`vftable'{for `IDelayedPropertyStoreFactory'};
    *((_QWORD *)this + 1) = &CFSPropertyStoreFactory::`vftable'{for `IFreeThreadedItemContainer'};
    CoTaskMemFree(*((LPVOID *)this + 4));
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
