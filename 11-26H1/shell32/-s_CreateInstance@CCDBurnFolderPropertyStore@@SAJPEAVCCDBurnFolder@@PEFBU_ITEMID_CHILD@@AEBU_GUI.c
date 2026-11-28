/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041DE00
 * Callers:
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB7A0 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROP.c)
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB820 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolderPropertyStore@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x18041C750 (--0CCDBurnFolderPropertyStore@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x18041D720 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::s_CreateInstance(
        struct CCDBurnFolder *a1,
        const ITEMIDLIST *a2,
        IID *riid,
        void **ppv)
{
  int v8; // ebx
  CCDBurnFolderPropertyStore *v9; // rax
  CCDBurnFolderPropertyStore *v10; // rax
  CCDBurnFolderPropertyStore *v11; // rdi

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CCDBurnFolderPropertyStore *)operator new(0x28uLL);
  if ( v9 )
  {
    v10 = CCDBurnFolderPropertyStore::CCDBurnFolderPropertyStore(v9, a1);
    v11 = v10;
    if ( v10 )
    {
      v8 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)v10 + 4);
      if ( v8 >= 0 )
        v8 = QISearch(v11, &stru_1805F54A0, riid, ppv);
      CCDBurnFolderPropertyStore::Release(v11);
    }
  }
  return (unsigned int)v8;
}
