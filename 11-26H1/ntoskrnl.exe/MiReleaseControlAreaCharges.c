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

__int64 __fastcall MiReleaseControlAreaCharges(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v5; // r9d
  __int64 v7; // rdi
  KIRQL v8; // r9
  int v9; // ecx
  BOOL v10; // r10d
  __int64 v11; // r8
  int v12; // r11d

  if ( MiAweControlArea(a1, a2, a3, (unsigned int)a2) || !(unsigned int)MiIncludeSharedCommit(v4) )
  {
    return 0LL;
  }
  v7 = 0LL;
  if ( v5 )
  {
    v8 = 17;
  }
  else
  {
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  }
  v9 = *(_DWORD *)(a1 + 56);
  if ( (v9 & 0x8000000) != 0 )
  {
    *(_DWORD *)(a1 + 56) = v9 & 0xF7FFFFFF;
    v10 = (*(_DWORD *)(a1 + 56) & 0x20) != 0 || !*(_QWORD *)(a1 + 64);
    v11 = a1 + 128;
    if ( a1 != -128 )
    {
      v12 = 0x3FFFFFFF;
      while ( 1 )
      {
        if ( (*(_DWORD *)(v11 + 32) & 0x10000) != 0 )
        {
          goto LABEL_16;
        }
        if ( (v12 & *(_DWORD *)(v11 + 48)) == v12 || v10 )
        {
          break;
        }
LABEL_24:
        v11 = *(_QWORD *)(v11 + 16);
        if ( !v11 )
        {
          goto LABEL_7;
        }
      }
      v7 += MiComputeCrossPartitionSectionCharges((__int64 *)v11);
LABEL_16:
      if ( v10 )
      {
        goto LABEL_7;
      }
      goto LABEL_24;
    }
  }
LABEL_7:
  if ( v8 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v8);
  }
  return v7;
}
