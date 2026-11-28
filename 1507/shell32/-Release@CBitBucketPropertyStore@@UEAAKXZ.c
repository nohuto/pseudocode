/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802B8F20
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ @ 0x180169840 (-Release@CBitBucketPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BB2C0 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800F1510 (-Release@CBitBucket@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this)
{
  unsigned __int32 v2; // edi
  CBitBucket *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v3 = (CBitBucket *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v3 )
      CBitBucket::Release(v3);
    CoTaskMemFree(*((LPVOID *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
