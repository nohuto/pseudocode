/*
 * XREFs of ??_GCBitBucketIncrementalEnum@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitBucketIncrementalEnum@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBitBucketIncrementalEnum *__fastcall CBitBucketIncrementalEnum::`scalar deleting destructor'(
        CBitBucketIncrementalEnum *this,
        char a2)
{
  CBitBucketIncrementalEnum::~CBitBucketIncrementalEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
