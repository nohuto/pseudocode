/*
 * XREFs of ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB7A0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB820 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 */

int __fastcall CCDBurnFolderPropertyStoreFactory::GetPropertyStoreForKeys(
        const struct _ITEMID_CHILD **this,
        GUID *rguid1,
        int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        struct _GUID *riid,
        void **a6)
{
  void **v7; // r9
  const struct _ITEMID_CHILD **v8; // r10

  v7 = a6;
  v8 = this;
  *a6 = 0LL;
  if ( a3 == 1 && rguid1[1].Data1 == 3 && IsEqualGUID(rguid1, &PKEY_WhichFolder) )
    return CCDBurnFolderPropertyStore::s_CreateInstance(v8[3], v8[2], riid, v7);
  else
    return CCDBurnFolderPropertyStoreFactory::GetPropertyStore(
             (CCDBurnFolderPropertyStoreFactory *)v8,
             a4,
             0LL,
             riid,
             v7);
}
