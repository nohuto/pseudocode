/*
 * XREFs of RtlpHpInitializeLock
 * Callers:
 *     RtlHpGlobalsInitialize
 *     RtlpHpFixedHeapCreate
 *     RtlpHpHeapCreate
 *     RtlpHpLfhBucketInitialize
 *     RtlpHpLfhOwnerInitialize
 *     RtlpHpLfhSubsegmentInitialize
 *     RtlpHpPgContextInitialize
 *     RtlpHpSegContextInitialize
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVsSlotCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpInitializeLock(_QWORD *a1, int a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    result = 0LL;
  }
  *a1 = 0LL;
  return result;
}
