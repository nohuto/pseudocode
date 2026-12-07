/*
 * XREFs of ?Release@CBitBucketPropertyStore@@UEAAKXZ
 * Callers:
 *     ?Release@CBitBucketPropertyStore@@W7EAAKXZ
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CBitBucketPropertyStore@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CBitBucketPropertyStore::Release(CBitBucketPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CBitBucketPropertyStore::~CBitBucketPropertyStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
