/*
 * XREFs of MiMakeUnusedSegmentDeleteOnClose
 * Callers:
 *     MiDrainCrossPartitionUsage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiInsertListSentinel
 *     MiInsertUnusedSegment
 *     MiRemoveListSentinel
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlinkUnusedControlArea
 */

void __fastcall MiMakeUnusedSegmentDeleteOnClose(__int64 a1)
{
  _QWORD *v1; // rdi
  LONG *v3; // rsi
  KIRQL v4; // al
  _QWORD *v5; // rbx
  KIRQL v6; // r14
  unsigned __int64 v7; // rbp
  LONG *v8; // r12
  unsigned __int64 inserted; // rbx
  _OWORD v10[7]; // [rsp+20h] [rbp-78h] BYREF

  v1 = (_QWORD *)(a1 + 2464);
  memset(v10, 0, 48);
  v3 = (LONG *)(a1 + 2112);
  do
  {
    v4 = ExAcquireSpinLockExclusive(v3);
    v5 = (_QWORD *)*v1;
    v6 = v4;
    if ( (_QWORD *)*v1 != v1 )
    {
      do
      {
        v7 = *v5;
        if ( (__int64)*(v5 - 1) < 0 )
        {
          v8 = (LONG *)(v5 + 8);
          if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v5 + 16) )
          {
            MiInsertListSentinel((__int64 *)(a1 + 2352), v10, v7);
            MiUnlinkUnusedControlArea((__int64)(v5 - 1));
            ExReleaseSpinLockExclusiveFromDpcLevel(v3);
            *((_DWORD *)v5 + 12) |= 0x40000u;
            inserted = MiInsertUnusedSegment((__int64)(v5 - 1));
            if ( v6 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v8);
            }
            else
            {
              ExReleaseSpinLockExclusive(v8, v6);
            }
            if ( inserted )
            {
              MiReturnCrossPartitionSectionCharges(a1, 1, inserted);
            }
            ExAcquireSpinLockExclusive(v3);
            v7 = MiRemoveListSentinel((__int64 *)(a1 + 2352), v10);
          }
        }
        v5 = (_QWORD *)v7;
      }
      while ( (_QWORD *)v7 != v1 );
    }
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v6);
    }
  }
  while ( (_QWORD *)*v1 != v1 );
}
