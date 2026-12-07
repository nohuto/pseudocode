/*
 * XREFs of MiUpdateAgeDistribution
 * Callers:
 *     MiUpdatePartitionMemoryUsage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiComputeHardAgingPercent
 *     MiComputeHardTrimSize
 */

void __fastcall MiUpdateAgeDistribution(__int64 a1, __int64 a2)
{
  LONG *v4; // rsi
  __int64 *v5; // r14
  KIRQL v6; // al
  __int64 *v7; // rbx
  KIRQL v8; // bp
  char v9; // r8
  __int64 i; // r9
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int j; // r8d
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r11

  memset_0((void *)a2, 0, 0x50uLL);
  v4 = (LONG *)(a1 + 21384);
  v5 = (__int64 *)(a1 + 18320);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 21384));
  v7 = *(__int64 **)(a1 + 18320);
  v8 = v6;
  while ( v7 != v5 )
  {
    v9 = 3;
    if ( (unsigned __int8)BYTE2(*((_DWORD *)v7 + 40)) != 2 )
    {
      v9 = 1;
    }
    for ( i = 0LL; i != 8; ++i )
    {
      v11 = *(_QWORD *)(a2 + 8 * i);
      v12 = (unsigned __int64)v7[i + 4] >> v9;
      v13 = v12 + v11;
      if ( v12 + v11 < v11 )
      {
        v13 = -1LL;
      }
      *(_QWORD *)(a2 + 8 * i) = v13;
    }
    if ( (v7[20] & 0x10) != 0 )
    {
      if ( (unsigned int)MiComputeHardAgingPercent((__int64)(v7 - 3), 0x20000) )
      {
        *(_BYTE *)(a2 + 72) = 1;
      }
      v17 = MiComputeHardTrimSize(v7[13], 0x5Au, 0x64u);
      if ( v18 > v17 )
      {
        *(_BYTE *)(a2 + 73) = 1;
      }
    }
    v7 = (__int64 *)*v7;
  }
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v8);
  }
  for ( j = 6; j < 8; ++j )
  {
    v15 = *(_QWORD *)(a2 + 64);
    v16 = v15 + *(_QWORD *)(a2 + 8LL * j);
    if ( v16 < v15 )
    {
      *(_QWORD *)(a2 + 64) = -1LL;
      return;
    }
    *(_QWORD *)(a2 + 64) = v16;
  }
}
