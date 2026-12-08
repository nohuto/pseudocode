/*
 * XREFs of MiReleaseControlAreaCharges
 * Callers:
 *     MiInsertUnusedSegment
 *     MiSegmentDelete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     MiAweControlArea
 *     MiComputeCrossPartitionSectionCharges
 *     MiIncludeSharedCommit
 */

__int64 __fastcall MiReleaseControlAreaCharges(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // r9d
  __int64 v5; // rdi
  KIRQL v6; // r9
  int v7; // ecx
  BOOL v8; // r10d
  __int64 v9; // r8
  int v10; // r11d

  if ( MiAweControlArea(a1) || !(unsigned int)MiIncludeSharedCommit(v2) )
  {
    return 0LL;
  }
  v5 = 0LL;
  if ( v3 )
  {
    v6 = 17;
  }
  else
  {
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  v7 = *(_DWORD *)(a1 + 56);
  if ( (v7 & 0x8000000) != 0 )
  {
    *(_DWORD *)(a1 + 56) = v7 & 0xF7FFFFFF;
    v8 = (*(_DWORD *)(a1 + 56) & 0x20) != 0 || !*(_QWORD *)(a1 + 64);
    v9 = a1 + 128;
    if ( a1 != -128 )
    {
      v10 = 0x3FFFFFFF;
      while ( 1 )
      {
        if ( (*(_DWORD *)(v9 + 32) & 0x10000) != 0 )
        {
          goto LABEL_16;
        }
        if ( (v10 & *(_DWORD *)(v9 + 48)) == v10 || v8 )
        {
          break;
        }
LABEL_24:
        v9 = *(_QWORD *)(v9 + 16);
        if ( !v9 )
        {
          goto LABEL_7;
        }
      }
      v5 += MiComputeCrossPartitionSectionCharges((__int64 *)v9);
LABEL_16:
      if ( v8 )
      {
        goto LABEL_7;
      }
      goto LABEL_24;
    }
  }
LABEL_7:
  if ( v6 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v6);
  }
  return v5;
}
