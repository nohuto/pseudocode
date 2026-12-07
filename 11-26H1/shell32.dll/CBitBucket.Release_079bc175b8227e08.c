/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VCBitBucketIncrementalEnum@@UIEnumIDList@@PEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIEnumIDList@@$$QEAPEAVCBitBucket@@AEAPEAUIRecycleBinManager@@AEAK@Z
 *     ??1CBitBucketData@@EEAA@XZ
 *     ??1CBitBucketDropTarget@@EEAA@XZ
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ
 *     ??1CBitBucketPropertyStore@@AEAA@XZ
 *     ??1CBitBucketViewCB@@EEAA@XZ
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 *     ?Release@CBitBucket@@W7EAAKXZ
 *     ?Release@CBitBucket@@WBA@EAAKXZ
 *     ?Release@CBitBucket@@WBI@EAAKXZ
 *     ?Release@CBitBucket@@WCA@EAAKXZ
 *     ?Release@CBitBucket@@WCI@EAAKXZ
 *     ?Release@CBitBucket@@WDA@EAAKXZ
 *     ?Release@CBitBucket@@WDI@EAAKXZ
 *     ?Release@CBitBucket@@WEA@EAAKXZ
 *     ?Release@CBitBucket@@WEI@EAAKXZ
 *     CBitBucket_CreateInstance
 * Callees:
 *     ??1CBitBucket@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CBitBucket::~CBitBucket(this);
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return v2;
}
