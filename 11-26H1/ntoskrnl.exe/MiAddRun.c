/*
 * XREFs of MiAddRun
 * Callers:
 *     MiAddRuns
 *     MmAllocateMemoryRanges
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAddRun(__int64 *a1, int a2)
{
  __int64 v2; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rbp
  int CurrentProcessorColor; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  PVOID PoolMm; // rax
  __int64 v14; // rsi
  const void *v16; // rdx

  v2 = *a1;
  if ( *a1
    && (v5 = a1[2],
        v6 = *(_QWORD *)(a1[3] + 24),
        v7 = *(_QWORD *)(v5 + 8 * v2 - 8) % v6,
        ((*(_QWORD *)(v5 + 8 * v2 - 8) / v6) & 0x3FFFFF) + v7 + 1 == (*(_QWORD *)&a2 & 0x3FFFFFLL))
    && v7 != v6 - 1 )
  {
    ++*(_QWORD *)(v5 + 8 * v2 - 8);
  }
  else
  {
    v8 = a1[1];
    if ( v2 == v8 )
    {
      v9 = 2LL;
      if ( v8 )
      {
        v9 = 2 * v8;
      }
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      v12 = 16LL;
      if ( v11 )
      {
        v12 = 16 * v11;
      }
      PoolMm = ExAllocatePoolMm(64LL, v12, 1883793741LL, CurrentProcessorColor | 0x80000000);
      v14 = (__int64)PoolMm;
      if ( !PoolMm )
      {
        return 3221225626LL;
      }
      v16 = (const void *)a1[2];
      if ( v16 )
      {
        memmove(PoolMm, v16, 8 * a1[1]);
        ExFreePoolWithTag((PVOID)a1[2], 0);
      }
      a1[2] = v14;
      a1[1] = v9;
    }
    *(_QWORD *)(a1[2] + 8 * (*a1)++) = (*(_QWORD *)&a2 & 0x3FFFFFLL) << 30;
  }
  return 0LL;
}
