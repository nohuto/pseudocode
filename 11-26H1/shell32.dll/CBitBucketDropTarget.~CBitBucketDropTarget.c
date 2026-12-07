/*
 * XREFs of ??1CBitBucketDropTarget@@EEAA@XZ
 * Callers:
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??1CIDLDropTarget@@MEAA@XZ
 *     ?Release@CBitBucket@@UEAAKXZ
 */

void __fastcall CBitBucketDropTarget::~CBitBucketDropTarget(CBitBucketDropTarget *this)
{
  *(_QWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 10) = &CBitBucketDropTarget::`vftable';
  CBitBucket::Release(*((CBitBucket **)this + 12));
  CIDLDropTarget::~CIDLDropTarget(this);
}
