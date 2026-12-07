/*
 * XREFs of PspJobIoRateVolumeEntryRemove
 * Callers:
 *     PspSetJobIoRateControlForVolume
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PspIoRateEntryVolumeCompare
 *     RtlRbRemoveNode
 */

signed __int64 __fastcall PspJobIoRateVolumeEntryRemove(__int64 a1, unsigned __int64 a2)
{
  LONG *v2; // r14
  signed __int64 v5; // rbp
  KIRQL v6; // al
  _RTL_RB_TREE *v7; // rsi
  signed __int64 v8; // rbx
  KIRQL v9; // r15
  int v10; // edi
  int v11; // eax
  signed __int64 v12; // rax

  v2 = (LONG *)(a1 + 1688);
  v5 = 0LL;
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1688));
  v7 = (_RTL_RB_TREE *)(a1 + 1696);
  v8 = *(_QWORD *)(a1 + 1696);
  v9 = v6;
  if ( (*(_BYTE *)(a1 + 1704) & 1) != 0 && v8 )
  {
    v8 ^= (unsigned __int64)v7;
  }
  v10 = *(_BYTE *)(a1 + 1704) & 1;
  if ( v8 )
  {
    do
    {
      v11 = PspIoRateEntryVolumeCompare(a2, v8);
      if ( v11 >= 0 )
      {
        if ( v11 <= 0 )
        {
          break;
        }
        v12 = *(_QWORD *)(v8 + 8);
      }
      else
      {
        v12 = *(_QWORD *)v8;
      }
      if ( v10 && v12 )
      {
        v8 ^= v12;
      }
      else
      {
        v8 = v12;
      }
    }
    while ( v8 );
    if ( v8 )
    {
      RtlRbRemoveNode(v7, (PRTL_BALANCED_NODE)v8);
      v5 = v8;
      *(_QWORD *)(v8 + 16) = -1LL;
    }
  }
  ExReleaseSpinLockExclusive(v2, v9);
  return v5;
}
