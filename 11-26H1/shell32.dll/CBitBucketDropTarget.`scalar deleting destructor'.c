/*
 * XREFs of ??_GCBitBucketDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECBitBucketDropTarget@@G7EAAPEAXI@Z
 *     ?Release@CBitBucketDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CBitBucketDropTarget@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBitBucketDropTarget *__fastcall CBitBucketDropTarget::`scalar deleting destructor'(
        CBitBucketDropTarget *this,
        char a2)
{
  CBitBucketDropTarget::~CBitBucketDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
