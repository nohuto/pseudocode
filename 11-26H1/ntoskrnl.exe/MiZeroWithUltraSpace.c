/*
 * XREFs of MiZeroWithUltraSpace
 * Callers:
 *     MiZeroChainWorker
 *     MiZeroLargePage
 * Callees:
 *     AccelFillMemory
 *     KeZeroPages
 *     MiGetPfnPageSizeIndex
 *     MiGetUltraMapping
 *     MiRewritePteWithLockBit
 *     MiWriteLargePte
 */

unsigned __int64 __fastcall MiZeroWithUltraSpace(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4)
{
  unsigned int PfnPageSizeIndex; // edi
  __int64 v9; // r12
  __int64 v10; // rbp
  unsigned __int64 UltraMapping; // rbx
  int v12; // r9d
  int v13; // eax
  unsigned __int64 v14; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v16; // rbx
  unsigned int i; // ecx
  __int64 v18; // rsi
  unsigned __int64 v19; // rbp
  _QWORD *v20; // rcx

  PfnPageSizeIndex = 3;
  if ( (*(_QWORD *)(a3 + 40) & 0x10000000000LL) != 0 )
  {
    PfnPageSizeIndex = MiGetPfnPageSizeIndex(a3);
  }
  v9 = PfnPageSizeIndex;
  v10 = MiPageSizes[v9];
  UltraMapping = MiGetUltraMapping(a1 + 32LL * PfnPageSizeIndex, PfnPageSizeIndex, v10, a4);
  if ( (*(_DWORD *)(a3 + 32) & 0xC00000) != 0 )
  {
    v12 = 4;
    if ( (*(_DWORD *)(a3 + 32) & 0xC00000) == 0x800000 )
    {
      v12 = 28;
    }
  }
  else
  {
    v12 = 12;
  }
  v13 = -1543503872;
  if ( PfnPageSizeIndex > 1 )
  {
    v13 = -1610612736;
  }
  MiWriteLargePte(UltraMapping, (a3 + 0x220000000000LL) / 48, PfnPageSizeIndex, v13 | v12);
  v14 = v10 << 12;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  if ( (int)AccelFillMemory(a2, UltraMapping, v14, 0, 3LL) < 0 )
  {
    _InterlockedIncrement(&dword_140EF5334);
LABEL_9:
    KeZeroPages((__m128i *)UltraMapping, v14);
  }
  result = 0xFFFFF68000000000uLL;
  v16 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = PfnPageSizeIndex; i <= 1; ++i )
  {
    result = 0xFFFFF68000000000uLL;
    v16 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v18 = 0LL;
  v19 = MiPtesToSupportLargePageSizes[v9];
  if ( v19 )
  {
    do
    {
      v20 = (_QWORD *)(v16 + 8 * v18);
      if ( *v20 )
      {
        if ( PfnPageSizeIndex <= 1 )
        {
          MiRewritePteWithLockBit(0LL, 0LL, v16 + 8 * v18, *(_QWORD *)&RtlpInterceptorRoutines);
        }
        else
        {
          *v20 = 0LL;
        }
      }
      v18 = (unsigned int)(v18 + 1);
      result = (unsigned int)v18;
    }
    while ( (unsigned int)v18 < v19 );
  }
  return result;
}
