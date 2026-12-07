/*
 * XREFs of MiMakeSystemCachePtesValid
 * Callers:
 *     MiReleaseCachedPageLocks
 *     MmCheckCachedPageStates
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiAllocateWsle
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGetContainingPageTable
 *     MiMakeValidPte
 */

void __fastcall MiMakeSystemCachePtesValid(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r10
  __int64 v5; // r14
  unsigned __int64 v6; // r8
  unsigned __int64 i; // r11
  _QWORD *v8; // rbx
  __int64 j; // r9
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r11
  __int64 v15; // r8
  __int64 *k; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // r10
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // r12
  _QWORD *v22; // r15
  __int64 v23; // r13
  unsigned __int64 v24; // r10
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // r11
  unsigned __int64 ValidPte; // rax
  __int64 v29; // r14
  unsigned __int64 v30; // rbx
  char v31; // cl
  __int64 v32; // rbp
  int v33; // eax
  char v34; // cl
  __int16 v35; // ax
  char v36; // al
  ULONG_PTR v37; // rbx
  unsigned int v38; // ebp
  char v39; // al
  char v40; // cl
  char v41; // al
  unsigned __int64 v42; // rax
  __int64 *v43; // rcx
  __int64 v44; // rcx
  unsigned __int64 v45; // rax
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // [rsp+A0h] [rbp+8h]
  __int64 v48; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v49; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v50; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
  {
    return;
  }
  v3 = 0LL;
  do
  {
    v4 = *(_QWORD *)(a1 + 80);
    v5 = *(_QWORD *)(a1 + 88);
    v6 = 0LL;
    if ( v3 < v4 )
    {
      v6 = v3;
    }
    for ( i = v4 - 1; ; i = v11 - 1 )
    {
      if ( i - v6 == -1LL )
      {
LABEL_11:
        v10 = -1LL;
        v48 = -1LL;
        goto LABEL_12;
      }
      v8 = (_QWORD *)(v5 + 8 * (v6 >> 6));
      for ( j = ~*v8 | ((1LL << v6) - 1); j == -1; j = ~*v8 )
      {
        if ( (unsigned __int64)++v8 > v5 + 8 * (i >> 6) )
        {
          goto LABEL_11;
        }
      }
      _BitScanForward64(&v12, ~j);
      v10 = v12 + (((__int64)v8 - v5) >> 3 << 6);
      v48 = v10;
      if ( v10 <= i )
      {
        break;
      }
      v10 = -1LL;
      v48 = -1LL;
LABEL_12:
      if ( !v6 )
      {
        goto LABEL_18;
      }
      v11 = v3 + 1;
      v6 = 0LL;
      if ( v3 + 1 > v4 )
      {
        v11 = *(_QWORD *)(a1 + 80);
      }
    }
    if ( v10 == -1LL )
    {
      goto LABEL_12;
    }
LABEL_18:
    if ( v10 < v3 || v10 == -1LL )
    {
      break;
    }
    v13 = *(_QWORD *)(a1 + 80);
    if ( v13 <= v10 )
    {
      v47 = 0LL;
      goto LABEL_25;
    }
    v14 = v5 + 8 * ((v13 - 1) >> 6);
    v15 = *(_QWORD *)(v5 + 8 * (v10 >> 6)) | ((1LL << v10) - 1);
    for ( k = (__int64 *)(v5 + 8 * (v10 >> 6)); ; v15 = *k )
    {
      v17 = ~v15;
      if ( v17 )
      {
        break;
      }
      if ( (unsigned __int64)++k > v14 )
      {
        goto LABEL_24;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v18, v17);
    v19 = (unsigned int)v18 + (((__int64)k - v5) >> 3 << 6);
    if ( v19 > v13 )
    {
LABEL_24:
      v47 = 0LL;
      goto LABEL_25;
    }
    v42 = ~(v17 | ((1LL << v18) - 1));
    if ( (v17 | ((1LL << v18) - 1)) == 0xFFFFFFFFFFFFFFFFuLL )
    {
      while ( 1 )
      {
        v43 = k++;
        if ( (unsigned __int64)k > v14 )
        {
          break;
        }
        v42 = *k;
        if ( *k )
        {
          goto LABEL_69;
        }
      }
      LODWORD(v42) = 64;
      k = v43;
    }
    else
    {
LABEL_69:
      _BitScanForward64(&v42, v42);
    }
    v44 = (unsigned int)v42;
    v45 = *(_QWORD *)(a1 + 80);
    v46 = (((__int64)k - v5) >> 3 << 6) + v44;
    if ( v46 <= v13 )
    {
      v45 = v46;
    }
    v47 = v45 - v19;
    if ( v45 == v19 )
    {
LABEL_25:
      v19 = *(_QWORD *)(a1 + 80);
    }
    v20 = v19 - v10;
    v50 = v20;
    v21 = v10;
    v49 = v20;
    v22 = (_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v10);
    if ( !v20 )
    {
      goto LABEL_46;
    }
    v23 = *(_QWORD *)(a1 + 40);
    while ( 2 )
    {
      v24 = v21;
      v25 = *(_QWORD *)(a1 + 16);
      while ( 1 )
      {
        v26 = *(unsigned int *)(v25 + 44);
        if ( v25 == *(_QWORD *)(a1 + 16) )
        {
          v27 = *(_QWORD *)(a1 + 144);
          v26 -= (v27 - *(_QWORD *)(v25 + 8)) >> 3;
        }
        else
        {
          v27 = *(_QWORD *)(v25 + 8);
        }
        if ( v24 < v26 )
        {
          break;
        }
        v25 = *(_QWORD *)(v25 + 16);
        v24 -= v26;
      }
      ValidPte = *(_QWORD *)(v27 + 8 * v24);
      v29 = (ValidPte >> 12) & 0xFFFFFFFFFFLL;
      if ( (*v22 & 8LL) != 0 )
      {
        ValidPte = MiMakeValidPte((unsigned __int64)v22, (*(_QWORD *)(v27 + 8 * v24) >> 12) & 0xFFFFFFFFFFLL, 536870913);
      }
      else if ( (*(_DWORD *)(a1 + 64) & 4) != 0 && (ValidPte & 0x42) == 0 && (ValidPte & 0x800) != 0 )
      {
        ValidPte |= 0x42uLL;
      }
      v30 = ValidPte & 0xFFFFFFFFFFFFFEFBuLL | ((unsigned __int64)(word_140E2DD04 & 1) << 8);
      v31 = *(_BYTE *)(a1 + 53);
      v32 = 48 * v29 - 0x220000000000LL;
      if ( (v31 & 9) != 8 || (v31 & 4) != 0 )
      {
        v36 = 0;
      }
      else
      {
        v33 = *(unsigned __int16 *)(a1 + 50);
        if ( (_WORD)v33 )
        {
          if ( v33 + *(unsigned __int16 *)(a1 + 48) != (((unsigned int)v22 >> 3) & 0x1FF) )
          {
            goto LABEL_40;
          }
          v34 = *(_BYTE *)(a1 + 53) & 2;
          if ( *(__int64 *)(v32 + 40) < 0 )
          {
            if ( v34 )
            {
LABEL_40:
              MiEmptyDeferredWorkingSetEntries(a1 + 40);
            }
          }
          else if ( !v34 )
          {
            goto LABEL_40;
          }
        }
        v35 = *(_WORD *)(a1 + 50);
        if ( v35 )
        {
          *(_WORD *)(a1 + 50) = v35 + 1;
        }
        else
        {
          *(_WORD *)(a1 + 50) = 1;
          *(_WORD *)(a1 + 48) = ((unsigned int)v22 >> 3) & 0x1FF;
          v39 = *(_BYTE *)(a1 + 53);
          v40 = v39 & 0xFD;
          v41 = v39 | 2;
          if ( *(__int64 *)(v32 + 40) >= 0 )
          {
            v40 = v41;
          }
          *(_BYTE *)(a1 + 53) = v40;
        }
        v36 = 4;
      }
      MiAllocateWsle(v23, (unsigned __int64)v22++, (const __m128i *)(48 * v29 - 0x220000000000LL), 0, v30, v36, 0LL);
      ++v21;
      if ( --v49 )
      {
        continue;
      }
      break;
    }
    v20 = v50;
    v10 = v48;
LABEL_46:
    v3 = v10 + v20 + v47;
  }
  while ( v3 < *(_QWORD *)(a1 + 80) );
  memset_0(*(void **)(a1 + 88), 0, 4 * (((*(_QWORD *)(a1 + 80) & 0x1F) != 0) + (*(_QWORD *)(a1 + 80) >> 5)));
  v37 = 48 * MiGetContainingPageTable(*(_QWORD *)a1) - 0x220000000000LL;
  v38 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v38 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v38);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v37 + 24) < 0 );
  }
  *(_QWORD *)(v37 + 24) = (*(_QWORD *)(v37 + 24) + v1) ^ (*(_QWORD *)(v37 + 24) ^ (*(_QWORD *)(v37 + 24) + v1)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( *(_QWORD *)(a1 + 56) && *(_WORD *)(a1 + 50) )
  {
    MiEmptyDeferredWorkingSetEntries(a1 + 40);
  }
}
