/*
 * XREFs of MiSetDeleteOnClose
 * Callers:
 *     MiRelocateFinish
 *     MiRelocateMapImage
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInsertUnusedSegment
 *     MiRemoveUnusedSegment
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiSetDeleteOnClose(_DWORD *a1, int a2)
{
  LONG *v2; // rsi
  unsigned __int64 inserted; // rdi
  KIRQL v6; // bp
  int v7; // eax

  v2 = a1 + 18;
  inserted = 0LL;
  v6 = ExAcquireSpinLockExclusive(a1 + 18);
  v7 = a1[14];
  if ( (v7 & 0x40000) == 0 )
  {
    if ( (v7 & 0x40000000) != 0 )
    {
      MiRemoveUnusedSegment((__int64)a1);
      a1[14] |= 0x40000u;
      inserted = MiInsertUnusedSegment((__int64)a1);
    }
    else
    {
      a1[14] = v7 | 0x40000;
    }
  }
  if ( a2 )
  {
    a1[14] |= 0x10u;
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v6);
  }
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (a1[15] & 0x3FF)), 1, inserted);
  }
}
