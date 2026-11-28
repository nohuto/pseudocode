/*
 * XREFs of ??1CBitBucketPropertyStore@@AEAA@XZ @ 0x18005F0FC
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x18005ED90 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x180079D00 (-Release@CBitBucket@@UEAAKXZ.c)
 */

void __fastcall CBitBucketPropertyStore::~CBitBucketPropertyStore(CBitBucketPropertyStore *this)
{
  CBitBucket *v2; // rcx

  *(_QWORD *)this = &CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  v2 = (CBitBucket *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CBitBucket::Release(v2);
  ILFree(*((LPITEMIDLIST *)this + 4));
}
