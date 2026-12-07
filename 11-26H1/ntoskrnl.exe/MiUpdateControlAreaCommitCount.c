/*
 * XREFs of MiUpdateControlAreaCommitCount
 * Callers:
 *     MiChargeSegmentCommit
 *     MiCreatePagingFileFinish
 *     MiSetPagesModified
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiUpdateControlAreaCommitCount(__int64 a1, unsigned __int64 a2)
{
  LONG *v4; // rsi
  KIRQL v5; // al
  __int64 v6; // r8
  __int64 v7; // rbx

  _InterlockedAdd64(
    (volatile signed __int64 *)(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF)) + 23480LL),
    a2);
  if ( *(_QWORD *)(a1 + 64) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 16LL) += a2;
    return 0LL;
  }
  else
  {
    v4 = (LONG *)(a1 + 72);
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    *(_QWORD *)(a1 + 120) = (*(_QWORD *)(a1 + 120) + a2) ^ ((*(_QWORD *)(a1 + 120) + a2) ^ *(_QWORD *)(a1 + 120)) & 0xFFFFFFF000000000uLL;
    v6 = *(_QWORD *)(a1 + 128);
    if ( (*(_DWORD *)(v6 + 56) & 0xA0) == 0x80 )
    {
      v6 = a1;
    }
    v7 = *(_DWORD *)(v6 + 176) & 0x3FFFFFFF;
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, v5);
    }
    return v7;
  }
}
