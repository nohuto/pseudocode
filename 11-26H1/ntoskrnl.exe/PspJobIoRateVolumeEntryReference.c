/*
 * XREFs of PspJobIoRateVolumeEntryReference
 * Callers:
 *     IoGetIoRateControl
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     PspIoRateEntryIoControlReference
 *     PspIoRateEntryVolumeCompare
 */

signed __int64 __fastcall PspJobIoRateVolumeEntryReference(__int64 a1, unsigned __int64 a2)
{
  LONG *v2; // rbp
  signed __int64 v5; // rsi
  KIRQL v6; // al
  signed __int64 Count; // rbx
  KIRQL v8; // r14
  int v9; // edi
  int v10; // eax
  _EX_RUNDOWN_REF v11; // rax

  v2 = (LONG *)(a1 + 1688);
  v5 = 0LL;
  v6 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 1688));
  Count = *(_QWORD *)(a1 + 1696);
  v8 = v6;
  if ( (*(_BYTE *)(a1 + 1704) & 1) != 0 && Count )
  {
    Count ^= a1 + 1696;
  }
  v9 = *(_BYTE *)(a1 + 1704) & 1;
  if ( Count )
  {
    do
    {
      v10 = PspIoRateEntryVolumeCompare(a2, Count);
      if ( v10 >= 0 )
      {
        if ( v10 <= 0 )
        {
          break;
        }
        v11.Count = *(_QWORD *)(Count + 8);
      }
      else
      {
        v11.Count = *(_QWORD *)Count;
      }
      if ( v9 && v11.Count )
      {
        Count ^= v11.Count;
      }
      else
      {
        Count = v11.Count;
      }
    }
    while ( Count );
    if ( Count )
    {
      v5 = Count;
      PspIoRateEntryIoControlReference((_EX_RUNDOWN_REF *)Count);
    }
  }
  ExReleaseSpinLockShared(v2, v8);
  return v5;
}
