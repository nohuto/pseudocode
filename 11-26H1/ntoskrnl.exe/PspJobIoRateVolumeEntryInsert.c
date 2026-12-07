/*
 * XREFs of PspJobIoRateVolumeEntryInsert
 * Callers:
 *     PspSetJobIoRateControlForVolume
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     PspIoRateEntryVolumeCompare
 *     RtlRbInsertNodeEx
 */

void __fastcall PspJobIoRateVolumeEntryInsert(__int64 a1, _RTL_BALANCED_NODE *a2)
{
  LONG *v2; // r14
  KIRQL v5; // al
  _RTL_RB_TREE *v6; // rsi
  signed __int64 v7; // rbx
  KIRQL v8; // r12
  unsigned __int64 v9; // r15
  BOOLEAN v10; // r8
  int v11; // edi
  unsigned __int64 v12; // rax

  v2 = (LONG *)(a1 + 1688);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1688));
  v6 = (_RTL_RB_TREE *)(a1 + 1696);
  v7 = *(_QWORD *)(a1 + 1696);
  v8 = v5;
  v9 = (unsigned __int64)a2[1].Children[0];
  if ( (*(_BYTE *)(a1 + 1704) & 1) != 0 && v7 )
  {
    v7 ^= (unsigned __int64)v6;
  }
  v10 = 0;
  v11 = *(_BYTE *)(a1 + 1704) & 1;
  if ( v7 )
  {
    while ( 1 )
    {
      if ( (int)PspIoRateEntryVolumeCompare(v9, v7) < 0 )
      {
        v12 = *(_QWORD *)v7;
        if ( v11 )
        {
          if ( !v12 )
          {
            goto LABEL_16;
          }
          v12 ^= v7;
        }
        if ( !v12 )
        {
LABEL_16:
          v10 = 0;
          break;
        }
      }
      else
      {
        v12 = *(_QWORD *)(v7 + 8);
        if ( v11 )
        {
          if ( !v12 )
          {
            goto LABEL_10;
          }
          v12 ^= v7;
        }
        if ( !v12 )
        {
LABEL_10:
          v10 = 1;
          break;
        }
      }
      v7 = v12;
    }
  }
  RtlRbInsertNodeEx(v6, (PRTL_BALANCED_NODE)v7, v10, a2);
  ExReleaseSpinLockExclusive(v2, v8);
}
