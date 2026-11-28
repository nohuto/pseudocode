/*
 * XREFs of ??0CCDBurnFolderPropertyStoreFactory@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x18041C780
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041DEA8 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     <none>
 */

CCDBurnFolderPropertyStoreFactory *__fastcall CCDBurnFolderPropertyStoreFactory::CCDBurnFolderPropertyStoreFactory(
        CCDBurnFolderPropertyStoreFactory *this,
        struct CCDBurnFolder *a2)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
