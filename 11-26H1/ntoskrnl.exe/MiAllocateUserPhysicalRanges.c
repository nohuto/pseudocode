/*
 * XREFs of MiAllocateUserPhysicalRanges
 * Callers:
 *     MiAllocateUserPhysicalPagesMdl
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MmAllocateMemoryRanges
 *     MmGetCurrentProcessorColor
 */

_DWORD *__fastcall MiAllocateUserPhysicalRanges(__int64 a1, unsigned __int64 a2, int a3, _DWORD *a4)
{
  unsigned __int64 v4; // rsi
  _DWORD *v5; // r14
  _DWORD *v9; // rdi
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  __int64 v12; // rax
  _QWORD *v13; // r9
  _QWORD *v14; // rbx
  int v15; // r8d
  unsigned __int64 i; // r10
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r11
  __int64 v19; // rcx
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int128 v22; // [rsp+30h] [rbp-30h]
  __int128 v23; // [rsp+40h] [rbp-20h]
  PVOID P; // [rsp+50h] [rbp-10h]

  P = 0LL;
  v4 = a2 >> 18;
  v5 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( a4 )
  {
    v9 = a4;
  }
  else
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = ExAllocatePoolMm(64LL, 8 * v4 + 48, 1917873485LL, CurrentProcessorColor | 0x80000000);
    v9 = PoolMm;
    if ( !PoolMm )
    {
      goto LABEL_11;
    }
    *(_QWORD *)PoolMm = 0LL;
    *((_WORD *)PoolMm + 4) = 8 * v4 + 48;
    *((_WORD *)PoolMm + 5) = 0;
    *((_QWORD *)PoolMm + 4) = 0LL;
    PoolMm[11] = 0;
    PoolMm[10] = (_DWORD)v4 << 12;
  }
  v12 = *(_QWORD *)(a1 + 256);
  DWORD1(v21) |= 7u;
  *((_QWORD *)&v21 + 1) = v12;
  LODWORD(v21) = 1;
  *((_QWORD *)&v22 + 1) = 0x40000000LL;
  LODWORD(v23) = a3;
  *(_QWORD *)&v22 = v4;
  if ( (int)MmAllocateMemoryRanges((__int64)&v21) >= 0 )
  {
    v13 = P;
    v14 = v9 + 12;
    v15 = 0;
    for ( i = 0LL; i < *((_QWORD *)&v23 + 1); ++i )
    {
      v17 = *v13 % *((_QWORD *)&v22 + 1);
      v18 = 0LL;
      do
      {
        v19 = v18 << 18;
        ++v15;
        ++v18;
        *v14++ = (*v13 >> 12) + v19;
      }
      while ( v18 <= v17 );
      ++v13;
    }
    v5 = v9;
    v9[10] = v15 << 12;
    v9 = 0LL;
  }
LABEL_11:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v9 && v9 != a4 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  return v5;
}
