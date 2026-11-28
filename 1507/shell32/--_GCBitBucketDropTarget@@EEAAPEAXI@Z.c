/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802B6ED0
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z @ 0x180169640 (--_ECBitBucketDropTarget@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800F1510 (-Release@CBitBucket@@UEAAKXZ.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x180433E74 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(
        CBitBucketDropTarget *this,
        char a2)
{
  *(_QWORD *)this = &CBitBucketDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CBitBucketDropTarget::`vftable'{for `CObjectWithSite'};
  CBitBucket::Release(*((CBitBucket **)this + 10));
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
