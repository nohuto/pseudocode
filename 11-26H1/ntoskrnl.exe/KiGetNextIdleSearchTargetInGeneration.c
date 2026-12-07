/*
 * XREFs of KiGetNextIdleSearchTargetInGeneration
 * Callers:
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetNextIdleSearchTargetInGeneration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 *a5,
        _QWORD *a6)
{
  __int64 v7; // rbp
  __int64 v10; // r15
  unsigned __int16 v11; // r10
  signed __int64 v12; // r9
  unsigned __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx
  int v16; // esi
  unsigned int j; // edx
  unsigned __int64 v18; // rax
  unsigned int v19; // r12d
  ULONG_PTR v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 v24; // r8
  int v25; // r9d
  unsigned int i; // edx
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rdi
  ULONG_PTR v29; // r9
  __int64 v30; // rax
  unsigned __int8 v31; // r8
  __int64 result; // rax

  v7 = *(_QWORD *)(a2 + 192);
  v10 = a1 + 32LL * *(unsigned __int16 *)(a1 + 1056);
  v11 = 0;
  while ( 1 )
  {
    if ( v11 >= *(_WORD *)(a3 + 10) )
    {
      v31 = 0;
      v30 = 0LL;
      v11 = -1;
LABEL_26:
      v21 = 0LL;
      goto LABEL_27;
    }
    v12 = *(_QWORD *)(a3 + 16LL * v11 + 24);
    v13 = v12;
    v14 = *(_QWORD *)(KiSubNodes + 8LL * *(unsigned __int16 *)(v10 + 2LL * v11 + 1064));
    if ( v14 == v7 && (KiCacheAwareScheduling & 2) != 0 )
    {
      v15 = *(_QWORD *)(a2 + 36656);
      if ( (v15 & v12) != 0 )
      {
        break;
      }
    }
    if ( v12 )
    {
      goto LABEL_7;
    }
    v22 = *(_QWORD *)(a3 + 16LL * v11 + 16);
    if ( v14 == v7 && (KiCacheAwareScheduling & 2) != 0 )
    {
      v23 = *(_QWORD *)(a2 + 36656);
      if ( (v23 & v22) != 0 )
      {
        v24 = v22 & v23;
        goto LABEL_19;
      }
    }
    if ( v22 )
    {
      v24 = *(_QWORD *)(a3 + 16LL * v11 + 16);
LABEL_19:
      v25 = 0;
      for ( i = *(unsigned __int8 *)(a2 + 209) % (unsigned int)__popcnt(v24) + 1; i; --i )
      {
        _BitScanForward64(&v27, v24);
        v25 += v27 + 1;
        v24 >>= (unsigned __int8)v27 + 1;
      }
      v28 = (unsigned int)(v25 - 1);
      if ( _interlockedbittestandreset64((volatile signed __int32 *)(a3 + 16LL * v11 + 16), v28) )
      {
        v29 = *((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(v14 + 136) + v25 - 1);
        v30 = KiProcessorBlock[v29];
        if ( !v30 )
        {
          KeBugCheckEx(0x200u, 2uLL, v28 | ((unsigned __int64)*(unsigned __int16 *)(v14 + 136) << 8), v29, 0LL);
        }
        v31 = 1;
        goto LABEL_26;
      }
LABEL_24:
      _mm_pause();
    }
    else
    {
      ++v11;
    }
  }
  v13 = v12 & v15;
LABEL_7:
  v16 = 0;
  for ( j = *(unsigned __int8 *)(a2 + 209) % (unsigned int)__popcnt(v13) + 1; j; --j )
  {
    _BitScanForward64(&v18, v13);
    v16 += v18 + 1;
    v13 >>= (unsigned __int8)v18 + 1;
  }
  v19 = v16 - 1;
  v20 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * *(unsigned __int16 *)(v14 + 136) + v16 - 1)];
  if ( v12 != _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a3 + 16LL * v11 + 24),
                v12 & ~*(_QWORD *)(v20 + 36608),
                v12) )
  {
    goto LABEL_24;
  }
  v21 = *(_QWORD *)(v20 + 36616);
  if ( !v21 )
  {
    KeBugCheckEx(0x200u, 1uLL, v19 | ((unsigned __int64)*(unsigned __int16 *)(v14 + 136) << 8), v20, 0LL);
  }
  v31 = 1;
  v30 = 0LL;
LABEL_27:
  *a4 = v11;
  *a5 = v30;
  result = v31;
  *a6 = v21;
  return result;
}
