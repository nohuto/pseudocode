/*
 * XREFs of MiComputeUnusedSegmentReduction
 * Callers:
 *     MiIssueSegmentDereferenceWork
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeSetEvent
 *     MiShouldTrimUnusedSegments
 */

void __fastcall MiComputeUnusedSegmentReduction(__int64 a1, int a2, __int64 a3)
{
  LONG *v3; // rbx
  KIRQL v7; // al
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  KIRQL v14; // al
  __int64 *v15; // rdx
  KIRQL v16; // r12
  LONG *v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  __int64 v24; // r9
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rax

  v3 = (LONG *)(a1 + 17272);
  *(_OWORD *)a3 = 0LL;
  v7 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 17272));
  v8 = *(_QWORD *)(a1 + 23104);
  v9 = *(_QWORD *)(a1 + 23448);
  v10 = *(_QWORD *)(a1 + 17248);
  v11 = *(_QWORD *)(a1 + 17264);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockShared(v3, v7);
  }
  v12 = v9;
  if ( v8 <= v9 )
  {
    v12 = v8;
  }
  if ( v12 > v10 && v9 == *(_QWORD *)(a1 + 17224) && MiShouldTrimUnusedSegments((ULONG_PTR *)a1) )
  {
    *(_QWORD *)a3 = v11;
    v22 = *(_QWORD *)(a1 + 2440);
    if ( v22 > v21 )
    {
      v23 = (v22 - 0x100000) >> 12;
      if ( v12 > v23 && v12 - v23 > v11 )
      {
        *(_QWORD *)a3 = v12 - v23;
      }
    }
  }
  if ( a2 == 3 )
  {
    if ( qword_140E3DAC0 > (unsigned __int64)qword_140E3C3E0
      && qword_140E3DC18 == qword_140E3C3C8
      && MiShouldTrimUnusedSegments(&MiSystemPartition) )
    {
      if ( 1000LL * *(_QWORD *)(a1 + 22288) / qword_140E3D790 )
      {
        if ( MiShouldTrimUnusedSegments((ULONG_PTR *)a1) )
        {
          v26 = *(_QWORD *)(a1 + 2440);
          if ( v26 > v25 )
          {
            v27 = v26 - 0x100000;
            if ( v24 * (qword_140E2CB98 / 0x3E8uLL) <= v26 - 0x100000 )
            {
              v27 = v24 * (qword_140E2CB98 / 0x3E8uLL);
            }
            *(_QWORD *)(a3 + 8) = (v26 - v27) >> 12;
          }
        }
      }
    }
  }
  else
  {
    v13 = 0LL;
    v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
    v15 = *(__int64 **)(a1 + 2320);
    v16 = v14;
    while ( v15 != (__int64 *)(a1 + 2320) )
    {
      v18 = v13 + v15[3];
      if ( v18 <= v13 )
      {
        KeSetEvent((PRKEVENT)(a1 + 2296), 0, 0);
        break;
      }
      *((_BYTE *)v15 + 79) |= 0x40u;
      v13 = v18;
      v15 = (__int64 *)*v15;
    }
    v17 = (LONG *)(a1 + 2112);
    if ( v16 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v17);
    }
    else
    {
      ExReleaseSpinLockExclusive(v17, v16);
    }
    *(_QWORD *)(a1 + 3184) = v13;
    if ( v13 && v13 > v9 - v12 )
    {
      v19 = v13 + v12 - v9;
      if ( v19 > v12 )
      {
        v19 = v12;
      }
      if ( v19 > 0x100 )
      {
        v20 = v12 - v19 + 256;
        if ( !*(_QWORD *)a3 || v20 < *(_QWORD *)a3 )
        {
          *(_QWORD *)a3 = v20;
        }
      }
    }
  }
}
