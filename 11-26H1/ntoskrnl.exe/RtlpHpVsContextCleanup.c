/*
 * XREFs of RtlpHpVsContextCleanup
 * Callers:
 *     RtlpHpFixedHeapDestroy
 *     RtlpHpHeapDestroy
 * Callees:
 *     __security_check_cookie
 *     RtlpHpVsContextGetSlotInfo
 *     RtlpHpVsSubsegmentCleanup
 *     RtlpHpVsSubsegmentFree
 */

void __fastcall RtlpHpVsContextCleanup(unsigned __int16 *a1)
{
  unsigned int SlotInfo; // esi
  unsigned int i; // ebx
  unsigned __int64 v4; // r14
  ULONG_PTR v5; // rdx
  unsigned __int16 v6[128]; // [rsp+20h] [rbp-128h] BYREF

  if ( *a1 )
  {
    SlotInfo = RtlpHpVsContextGetSlotInfo(a1, (__int64)v6);
    for ( i = 0; i < SlotInfo; ++i )
    {
      v4 = (unsigned __int64)&a1[32 * (unsigned __int64)v6[2 * i] + 16];
      while ( *(_QWORD *)v4 )
      {
        RtlpHpVsSubsegmentCleanup((__int64)a1, v4 ^ *(_QWORD *)v4);
        RtlpHpVsSubsegmentFree((__int64)a1, v5);
      }
    }
  }
}
