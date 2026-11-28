/*
 * XREFs of ?Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z @ 0x180479EE4
 * Callers:
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180479248 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18047949C (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::Initialize(
        CFSPropertyStoreFactory *this,
        struct IFreeThreadedItemContainer *a2,
        const ITEMIDLIST *a3)
{
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(struct IFreeThreadedItemContainer *))(*(_QWORD *)a2 + 8LL))(a2);
  return SHILCloneFirst(a3, (LPITEMIDLIST *)this + 4);
}
