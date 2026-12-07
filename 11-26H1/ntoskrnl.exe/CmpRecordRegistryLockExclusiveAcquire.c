/*
 * XREFs of CmpRecordRegistryLockExclusiveAcquire
 * Callers:
 *     CmpLockRegistryExclusive
 * Callees:
 *     CmpGetThreadInfo
 */

_KAFFINITY_EX *CmpRecordRegistryLockExclusiveAcquire()
{
  _KAFFINITY_EX *result; // rax

  result = CmpGetThreadInfo();
  if ( !result->Bitmap[0] )
  {
    result->Bitmap[0] = 1LL;
  }
  ++LODWORD(result->StaticBitmap[1]);
  return result;
}
