/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802B6E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x1800155A0 (--1CIDLDataObj@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800F1510 (-Release@CBitBucket@@UEAAKXZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  CBitBucket::Release(*((CBitBucket **)this + 262));
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
