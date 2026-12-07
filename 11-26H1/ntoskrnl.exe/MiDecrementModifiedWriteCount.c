/*
 * XREFs of MiDecrementModifiedWriteCount
 * Callers:
 *     MiBuildReservationCluster
 *     MiDeleteCachedSubsection
 *     MiEntireSubsectionIsPurged
 *     MiLocateSharedPageViews
 *     MiPrepareToFlushSubsection
 *     MiReleasePageFileSectionInfo
 *     MiReservePageFileSpace
 *     MiTrimSharedPage
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

__int64 *__fastcall MiDecrementModifiedWriteCount(__int64 a1, int a2)
{
  KIRQL v3; // al
  __int64 *v4; // rdx
  _QWORD *v5; // r8
  __int64 *v6; // rdi
  __int64 *v8; // r9

  if ( a2 )
  {
    v3 = 17;
  }
  else
  {
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  v4 = *(__int64 **)(a1 + 80);
  v5 = (_QWORD *)(a1 + 80);
  --*(_DWORD *)(a1 + 76);
  v6 = 0LL;
  if ( v4 )
  {
    do
    {
      v8 = (__int64 *)*v4;
      if ( (v4[1] & 8) != 0 )
      {
        *v4 = (__int64)v6;
        v6 = v4;
        *v5 = v8;
      }
      else
      {
        v5 = v4;
      }
      v4 = v8;
    }
    while ( v8 );
  }
  if ( v3 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v3);
  }
  return v6;
}
