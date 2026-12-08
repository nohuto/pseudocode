/*
 * XREFs of MiCleanSection
 * Callers:
 *     MiAttemptSectionDelete
 *     MiCheckControlArea
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDestroySection
 *     MiFlushSection
 *     MiInsertUnusedSegment
 *     MiMarkControlAreaDeleted
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiCleanSection(unsigned __int64 a1, KIRQL a2, char a3)
{
  __int128 **v3; // rsi
  LONG *v4; // r14
  __int64 *v5; // r12
  _BOOL8 v8; // r13
  int v9; // r15d
  int v11; // r12d
  __int128 *v12; // rax
  __int128 *v13; // rcx
  __int128 *v14; // rdx
  unsigned __int64 inserted; // rsi
  __int64 v16; // rbx
  __int128 v17; // [rsp+40h] [rbp-29h] BYREF
  __int128 v18; // [rsp+50h] [rbp-19h] BYREF
  __int128 v19; // [rsp+60h] [rbp-9h]
  _OWORD v20[5]; // [rsp+70h] [rbp+7h] BYREF

  v3 = (__int128 **)(a1 + 80);
  v4 = (LONG *)(a1 + 72);
  v5 = (__int64 *)(a1 + 128);
  v8 = *(_QWORD *)(a1 + 64) != 0LL;
  v9 = 1;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      goto LABEL_3;
    }
    *((_QWORD *)&v18 + 1) = 4LL;
    *((_QWORD *)&v20[0] + 1) = v20;
    *(_QWORD *)&v20[0] = v20;
    *(_QWORD *)&v18 = *v3;
    *v3 = &v18;
    WORD4(v19) = 263;
    BYTE10(v19) = 6;
    HIDWORD(v19) = 0;
    if ( a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, a2);
    }
    v11 = MiFlushSection(0LL, 0LL, v5, 0LL, 0LL, 0x80000000, 0LL, &v17);
    a2 = ExAcquireSpinLockExclusive(v4);
    v12 = *v3;
    v13 = *(__int128 **)*v3;
    if ( *v3 == &v18 )
    {
      v14 = (__int128 *)v3;
    }
    else
    {
      do
      {
        v14 = v12;
        v12 = v13;
        v13 = *(__int128 **)v13;
      }
      while ( v12 != &v18 );
    }
    *(_QWORD *)v14 = v13;
    if ( !HIDWORD(v18) )
    {
      break;
    }
    if ( *(_QWORD *)(a1 + 40) == 1LL )
    {
      v5 = (__int64 *)(a1 + 128);
      if ( !*(_QWORD *)(a1 + 24) )
      {
        continue;
      }
    }
    goto LABEL_18;
  }
  if ( v11 >= 0 )
  {
LABEL_3:
    *(_QWORD *)(a1 + 40) = 0LL;
    MiMarkControlAreaDeleted(a1, a2);
    if ( a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockExclusive(v4, a2);
    }
    MiDestroySection(a1);
    return 1LL;
  }
  v9 = 2;
LABEL_18:
  --*(_QWORD *)(a1 + 40);
  if ( a3 )
  {
    *(_DWORD *)(a1 + 56) |= 0x40000u;
  }
  inserted = 0LL;
  if ( v9 == 2 && (inserted = MiInsertUnusedSegment(a1)) != 0 )
  {
    v16 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  }
  else
  {
    v16 = 0LL;
  }
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, a2);
  }
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(v16, v8, inserted);
  }
  return 0LL;
}
