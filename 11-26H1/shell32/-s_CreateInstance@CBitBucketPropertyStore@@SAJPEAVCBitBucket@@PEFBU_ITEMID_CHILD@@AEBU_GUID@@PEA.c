/*
 * XREFs of ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18005DD68
 * Callers:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18005CE20 (-BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CBitBucketPropertyStore@@AEAA@PEAVCBitBucket@@@Z @ 0x18005DE10 (--0CBitBucketPropertyStore@@AEAA@PEAVCBitBucket@@@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x18005ED90 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CBitBucketPropertyStore::s_CreateInstance(
        struct CBitBucket *a1,
        LPCITEMIDLIST pidl,
        const struct _GUID *a3,
        void **a4)
{
  CBitBucketPropertyStore *v7; // rax
  CBitBucketPropertyStore *v8; // rdi
  LPITEMIDLIST v9; // rax
  unsigned int v10; // ebx

  v7 = (CBitBucketPropertyStore *)operator new(0x28uLL);
  if ( v7 && (v8 = CBitBucketPropertyStore::CBitBucketPropertyStore(v7, a1)) != 0LL )
  {
    v9 = ILCloneFirst(pidl);
    *((_QWORD *)v8 + 4) = v9;
    if ( v9 )
      v10 = QISearch(v8, &stru_1805F5B98, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4);
    else
      v10 = -2147024882;
    CBitBucketPropertyStore::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
