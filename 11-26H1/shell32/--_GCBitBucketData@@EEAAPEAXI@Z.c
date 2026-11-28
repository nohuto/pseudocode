/*
 * XREFs of ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x18040AD50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBitBucketData@@EEAA@XZ @ 0x18040AB30 (--1CBitBucketData@@EEAA@XZ.c)
 */

CBitBucketData *__fastcall CBitBucketData::`scalar deleting destructor'(CBitBucketData *this, char a2)
{
  CBitBucketData::~CBitBucketData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x848);
  return this;
}
