/*
 * XREFs of ?Release@CBitBucket@@UEAAKXZ @ 0x1800F1510
 * Callers:
 *     ?CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F12DC (-CreateInstance@CBitBucket@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CBitBucket@@W7EAAKXZ @ 0x1801697B0 (-Release@CBitBucket@@W7EAAKXZ.c)
 *     ?Release@CBitBucket@@WBA@EAAKXZ @ 0x1801697C0 (-Release@CBitBucket@@WBA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WBI@EAAKXZ @ 0x1801697D0 (-Release@CBitBucket@@WBI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCA@EAAKXZ @ 0x1801697E0 (-Release@CBitBucket@@WCA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WCI@EAAKXZ @ 0x1801697F0 (-Release@CBitBucket@@WCI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDA@EAAKXZ @ 0x180169800 (-Release@CBitBucket@@WDA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WDI@EAAKXZ @ 0x180169810 (-Release@CBitBucket@@WDI@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEA@EAAKXZ @ 0x180169820 (-Release@CBitBucket@@WEA@EAAKXZ.c)
 *     ?Release@CBitBucket@@WEI@EAAKXZ @ 0x180169830 (-Release@CBitBucket@@WEI@EAAKXZ.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802B6DBC (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802B6E60 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802B6ED0 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802B6F28 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802B8F20 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802B9B50 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802BA9E4 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBitBucket@@AEAA@XZ @ 0x1800F157C (--1CBitBucket@@AEAA@XZ.c)
 */

__int64 __fastcall CBitBucket::Release(CBitBucket *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CBitBucket::~CBitBucket(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
