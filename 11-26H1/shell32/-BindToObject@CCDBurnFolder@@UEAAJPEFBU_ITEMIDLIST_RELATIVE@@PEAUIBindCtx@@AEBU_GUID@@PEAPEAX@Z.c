/*
 * XREFs of ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E710
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18041C960 (-BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E840 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041DEA8 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::BindToObject(
        CCDBurnFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct _GUID *v7; // r9
  const ITEMIDLIST *v8; // r10
  CMergedFolder *v9; // r11
  __int64 v10; // rax
  __int64 v11; // rax
  int v13; // edi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( !(unsigned int)ILIsChild(a2) )
    return (unsigned int)CMergedFolder::BindToObject(v9, v8, a3, v7, a5);
  v10 = *(_QWORD *)&v7->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&v7->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v10 = *(_QWORD *)v7->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&v7->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v7->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v11 = *(_QWORD *)v7->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( !v11 )
      return (unsigned int)CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
                             v9,
                             a3,
                             (const struct _ITEMID_CHILD *)v8,
                             v7,
                             a5);
    return (unsigned int)CMergedFolder::BindToObject(v9, v8, a3, v7, a5);
  }
  ppv = 0LL;
  v13 = CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
          v9,
          a3,
          (const struct _ITEMID_CHILD *)v8,
          &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
          &ppv);
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const struct _GUID *, void **))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            0LL,
            a4,
            a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v13;
}
