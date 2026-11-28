/*
 * XREFs of ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18039B2B0
 * Callers:
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18039B3F0 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROP.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18039C2CC (-s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUI.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::GetPropertyStore(
        CCDBurnFolderPropertyStoreFactory *this,
        unsigned int a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  char v7; // r12
  HRESULT v8; // esi
  BOOL v10[2]; // [rsp+30h] [rbp-68h] BYREF
  void *v11; // [rsp+38h] [rbp-60h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-58h] BYREF

  v7 = a2;
  *ppv = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUnknown *, GUID *, BOOL *))(**((_QWORD **)this + 4) + 24LL))(
         *((_QWORD *)this + 4),
         a2,
         a3,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         v10);
  if ( v8 >= 0 )
  {
    if ( (v7 & 2) != 0 )
    {
      v8 = (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v10)(*(_QWORD *)v10, a4, ppv);
    }
    else
    {
      v8 = CCDBurnFolderPropertyStore::s_CreateInstance(
             *((struct CCDBurnFolder **)this + 3),
             *((const struct _ITEMID_CHILD **)this + 2),
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v11);
      if ( v8 >= 0 )
      {
        prgpunkStores[0] = (IUnknown *)v11;
        prgpunkStores[1] = *(IUnknown **)v10;
        v8 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
  }
  return (unsigned int)v8;
}
