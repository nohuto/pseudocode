/*
 * XREFs of ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005CE20
 * Callers:
 *     ?BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18040AEF0 (-BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18005BAFC (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005DD3C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18005DD68 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBitBucket::BindToObject(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v9; // ebx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  const struct _GUID *v14; // r8
  void *v16; // [rsp+30h] [rbp-30h] BYREF
  void *v17; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v18; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+48h] [rbp-18h] BYREF

  v9 = -2147467259;
  *ppv = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v9 = -2147467263;
    v11 = *v10 - *(_QWORD *)&IID_ITransferMediumItem.Data1;
    if ( *v10 == *(_QWORD *)&IID_ITransferMediumItem.Data1 )
      v11 = v10[1] - *(_QWORD *)IID_ITransferMediumItem.Data4;
    if ( v11 )
    {
      v12 = *v10 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
      if ( *v10 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
        v12 = v10[1] - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
      if ( v12 )
      {
        v16 = 0LL;
        v9 = CBitBucket::_FolderFromIDList(
               (CBitBucket *)((char *)this - 8),
               a2,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v16);
        if ( v9 >= 0 )
        {
          v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
            v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
          if ( v13 )
          {
            v9 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v16 + 40LL))(
                   v16,
                   a2,
                   a3,
                   a4,
                   ppv);
          }
          else
          {
            v18 = 0LL;
            v9 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, IUnknown **))(*(_QWORD *)v16 + 40LL))(
                   v16,
                   a2,
                   a3,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v18);
            if ( v9 >= 0 )
            {
              v17 = 0LL;
              v9 = CBitBucketPropertyStore::s_CreateInstance(
                     (CBitBucket *)((char *)this - 8),
                     (LPCITEMIDLIST)a2,
                     v14,
                     &v17);
              if ( v9 >= 0 )
              {
                prgpunkStores[0] = (IUnknown *)v17;
                prgpunkStores[1] = v18;
                v9 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
              }
              ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
  }
  return (unsigned int)v9;
}
