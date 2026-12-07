/*
 * XREFs of RtlpHpLfhBucketCleanup
 * Callers:
 *     RtlpHpLfhContextCleanup
 * Callees:
 *     __security_check_cookie
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhOwnerCleanup
 */

int __fastcall RtlpHpLfhBucketCleanup(__int64 a1, unsigned __int8 *a2)
{
  __int64 v4; // rdi
  unsigned int SlotInfo; // ebp
  unsigned __int16 v7[128]; // [rsp+20h] [rbp-128h] BYREF

  v4 = 0LL;
  SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, a2, (__int64)v7);
  if ( SlotInfo )
  {
    do
    {
      RtlpHpLfhOwnerCleanup(a1, (unsigned __int8 *)(a1 + ((unsigned __int64)v7[2 * v4] << 6)));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < SlotInfo );
  }
  return RtlpHpLfhOwnerCleanup(a1, a2);
}
