/*
 * XREFs of MiPfnsWorthTrying
 * Callers:
 *     MiDefragmentSlabWorker
 *     MiFindContiguousPagesInOptimizedCandidates
 *     MiFindContiguousPagesNode
 *     MiRebuildLargePage
 *     MiScrubNode
 *     MmIdentifyPhysicalMemory
 *     MmRelocatePfnList
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiActivePageClaimCandidate
 *     MiExpandPageSkipRange
 *     MiExpandWrongPartitionSkipRange
 *     MiGetBaseResidentPage
 *     MiGetLeafPfnBuddy
 *     MiGetPfnSlabType
 *     MiIsPageOnBadList
 *     MiPfnLargeBitSet
 *     MiRequestIoPageMdlCacheRelease
 *     MiSafeLockPage
 *     MiSafeLockPageAtDpc
 *     MiSkipHardPages
 */

unsigned __int64 __fastcall MiPfnsWorthTrying(__int64 a1, __m128i *a2, __int64 a3, int a4, _DWORD *a5)
{
  __int16 *v8; // r14
  __int16 v9; // r13
  int v10; // r8d
  int v11; // r9d
  int v12; // r10d
  unsigned __int64 v13; // rsi
  int i; // r11d
  __int64 v15; // rdx
  int v16; // ebp
  unsigned int v17; // ebx
  __int64 v18; // rsi
  unsigned __int64 result; // rax
  ULONG_PTR v20; // rcx
  char v21; // al
  unsigned __int8 v22; // r14
  __int64 BaseResidentPage; // rdx
  __int64 v24; // rcx
  int v25; // r8d
  signed __int64 v26; // rcx
  unsigned int v27; // r9d
  int j; // r8d
  __int64 v29; // rdx
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r14
  __int64 v35; // r9
  __int32 v36; // ecx
  char v37; // bl
  unsigned __int64 active; // rax
  int v39; // eax
  unsigned __int64 LeafPfnBuddy; // rax
  unsigned __int64 v41; // [rsp+48h] [rbp-40h]

  v8 = (__int16 *)a1;
  if ( (MiZeroCont & 2) != 0 )
  {
    memset_0(&MiCont, 0, 0x360uLL);
  }
  v9 = *v8;
  v10 = a4 & 0x410000;
  v41 = -1LL;
  *a5 = 0;
  v11 = a4 & 0x1000000;
  v12 = a4 & 8;
  v13 = (unsigned __int64)&a2[3 * a3];
  for ( i = a4 & 0x800000; ; i = a4 & 0x800000 )
  {
    v15 = 1023LL;
    if ( (unsigned __int64)a2 >= v13 )
    {
      return 0LL;
    }
    if ( (((unsigned __int64)a2[2].m128i_i64[1] >> 43) & 0x3FF) != v9 )
    {
      result = MiExpandWrongPartitionSkipRange((__int64)a2, v13, a4);
      _InterlockedIncrement(&dword_140EF9788);
      return result;
    }
    v16 = 3;
    if ( (a2[2].m128i_i64[1] & 0x10000000000LL) != 0 )
    {
      v17 = HIWORD(a2[2].m128i_i32[0]) & 7;
      v20 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
      if ( KeGetCurrentIrql() >= 2u )
      {
        v21 = MiSafeLockPageAtDpc(v20, (__int64)a2[0x22000000000LL].m128i_i64 / 48);
      }
      else
      {
        v21 = MiSafeLockPage(v20);
      }
      v22 = v21;
      if ( v21 == 17 )
      {
        goto LABEL_18;
      }
      if ( (a2[2].m128i_i64[1] & 0x10000000000LL) != 0 )
      {
        BaseResidentPage = MiGetBaseResidentPage((__int64)a2);
        v17 = HIWORD(*(_DWORD *)(BaseResidentPage + 32)) & 7;
        if ( (*(_QWORD *)(BaseResidentPage + 40) & 0x10000000000LL) != 0 )
        {
          v16 = 3 - ((*(_DWORD *)(BaseResidentPage + 36) >> 27) & 3);
          if ( (*(_DWORD *)(BaseResidentPage + 36) & 0x18000000) == 0 )
          {
            v16 = 3;
          }
        }
        else
        {
          v16 = 3;
        }
        if ( (__m128i *)BaseResidentPage != a2 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      v15 = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( v22 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
        }
        __writecr8(v22);
      }
      i = a4 & 0x800000;
      v12 = a4 & 8;
      v10 = a4 & 0x410000;
      v11 = a4 & 0x1000000;
      v8 = (__int16 *)a1;
      if ( v16 == 3 )
      {
        goto LABEL_18;
      }
      if ( v17 == 6 )
      {
        return MiExpandPageSkipRange(a1, (__int64)a2, v13, MiPageSizes[v16]);
      }
    }
    else
    {
      v17 = HIWORD(a2[2].m128i_i32[0]) & 7;
    }
    if ( v17 != 5 )
    {
      break;
    }
    if ( MiIsPageOnBadList((__int64)a2, v15) )
    {
      _InterlockedIncrement(&dword_140EF9794);
      goto LABEL_39;
    }
    if ( a2->m128i_i64[1] == -8 )
    {
      _InterlockedIncrement(&dword_140EF9798);
LABEL_39:
      v26 = v13 - (_QWORD)a2;
      goto LABEL_40;
    }
    if ( v25 != 4259840 && (unsigned int)MiGetPfnSlabType(v24) != 9 )
    {
      _InterlockedIncrement(&dword_140EF9804);
      v26 = v13 - 48 * (((__int64)a2[0x22000000000LL].m128i_i64 / 48) & 0xFFFFFFFFFFFFFE00uLL) + 0x220000000000LL;
LABEL_40:
      if ( v26 / 48 )
      {
        return v26 / 48;
      }
    }
    if ( v16 != 3 )
    {
      goto LABEL_51;
    }
    if ( (a2->m128i_i64[0] & 1) == 0 )
    {
      v27 = 0;
LABEL_44:
      if ( v27 < 2 )
      {
        for ( j = 0; ; ++j )
        {
          if ( j > 3 )
          {
            ++v27;
            goto LABEL_44;
          }
          if ( (PVOID)((__int64)a2[0x22000000000LL].m128i_i64 / 48) == *(&qword_140E363C0[7 * v27] + j) )
          {
            break;
          }
        }
        _InterlockedIncrement(&dword_140EF9838);
LABEL_13:
        v18 = v13 - (_QWORD)a2;
        return v18 / 48;
      }
    }
LABEL_18:
    v8 = (__int16 *)a1;
    a2 += 3;
    v11 = a4 & 0x1000000;
    v10 = a4 & 0x410000;
    v12 = a4 & 8;
  }
  if ( v17 <= 1 )
  {
    if ( v16 == 3 )
    {
      goto LABEL_18;
    }
LABEL_51:
    v29 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
    v30 = MiPageSizes[v16];
    if ( v30 >= 0x200 )
    {
      if ( (a4 & 0x2000000) != 0 )
      {
LABEL_53:
        _InterlockedIncrement(&dword_140EF981C);
        v18 = v13 - 48 * (v29 & -(__int64)v30) + 0x220000000000LL;
        return v18 / 48;
      }
    }
    else if ( v11 )
    {
      goto LABEL_53;
    }
    v31 = v30 - (v29 & (v30 - 1));
    v32 = (__int64)(v13 - (_QWORD)a2) / 48;
    if ( v31 <= v32 )
    {
      v32 = v31;
    }
    a2 = &a2[3 * v32 - 3];
    goto LABEL_18;
  }
  if ( (a4 & 0x10000000) == 0 )
  {
    if ( a2[2].m128i_i32[0] < 0 )
    {
      _InterlockedIncrement(&dword_140EF9818);
      goto LABEL_13;
    }
    v33 = (unsigned __int128)((__int64)a2[0x22000000000LL].m128i_i64 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
    v34 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
    if ( v17 > 4 )
    {
      if ( v10 != 4259840 && (v34 & 0xFFFFFFFFFFFFFE00uLL) != v41 )
      {
        v39 = MiPfnLargeBitSet(a1, (__int64)a2[0x22000000000LL].m128i_i64 / 48);
        if ( v39 != 3 )
        {
          _InterlockedIncrement(&dword_140EF9790);
          v18 = v13 - 48 * (v34 & -MiPageSizes[v39]) + 0x220000000000LL;
          return v18 / 48;
        }
        v12 = a4 & 8;
        i = a4 & 0x800000;
        v41 = v34 & 0xFFFFFFFFFFFFFE00uLL;
      }
      if ( v17 != 6 )
      {
        _InterlockedIncrement(&dword_140EF97A0);
        goto LABEL_13;
      }
      if ( (((unsigned __int64)a2[2].m128i_i64[1] >> 60) & 7) != 2 )
      {
        v37 = 2;
        if ( i )
        {
          result = MiSkipHardPages(a5, a2->m128i_i64, v13, a3, a4);
          if ( result )
          {
            return result;
          }
        }
        v8 = (__int16 *)a1;
        goto LABEL_84;
      }
      if ( v12 )
      {
LABEL_86:
        _InterlockedIncrement(&dword_140EF97A8);
        goto LABEL_13;
      }
      LeafPfnBuddy = MiGetLeafPfnBuddy(a2, 0LL);
      if ( LeafPfnBuddy == -32LL )
      {
        _InterlockedIncrement(&dword_140EF97A4);
        goto LABEL_13;
      }
      if ( !LeafPfnBuddy )
      {
        *a5 |= 1u;
      }
    }
    else
    {
      if ( v10 != 4259840 && (unsigned int)MiGetPfnSlabType((__int64)a2) != 9 )
      {
        _InterlockedIncrement(&dword_140EF9808);
        v18 = v13 - 48 * (v34 & 0xFFFFFFFFFFFFFE00uLL) - v35;
        return v18 / 48;
      }
      if ( (unsigned __int16)a2[2].m128i_i32[0]
        && (MiRequestIoPageMdlCacheRelease((__int64)a2[0x22000000000LL].m128i_i64 / 48, v33),
            (unsigned __int16)a2[2].m128i_i32[0])
        || (a4 & 0x4000000) == 0 && a2->m128i_i64[1] > 0 && (a2[2].m128i_i64[1] & 0x10000000000LL) == 0 )
      {
        _InterlockedIncrement(&dword_140EF979C);
        goto LABEL_13;
      }
    }
    goto LABEL_18;
  }
  if ( v17 == 2 || v17 == 7 )
  {
    if ( (unsigned __int16)a2[2].m128i_i32[0] )
    {
      MiRequestIoPageMdlCacheRelease(
        (__int64)a2[0x22000000000LL].m128i_i64 / 48,
        (__int64)((unsigned __int128)((__int64)a2[0x22000000000LL].m128i_i64 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3);
      if ( (unsigned __int16)a2[2].m128i_i32[0] )
      {
        goto LABEL_74;
      }
    }
    goto LABEL_18;
  }
  v36 = a2[2].m128i_i32[0];
  if ( v17 != 6
    || (v36 & 0x100000) != 0
    || (unsigned __int16)a2[2].m128i_i32[0] != 1
    || (((unsigned __int64)a2[2].m128i_i64[1] >> 60) & 7) == 2
    || (v36 & 0x8000000) != 0
    || (a2->m128i_i64[0] & 1) == 0 )
  {
LABEL_74:
    _InterlockedIncrement(&dword_140EF9814);
    goto LABEL_13;
  }
  v37 = 0;
LABEL_84:
  active = MiActivePageClaimCandidate((__int64)v8, a2, v37, a4, 0, a5);
  if ( !active )
  {
    if ( (a4 & 8) != 0 )
    {
      goto LABEL_86;
    }
    goto LABEL_18;
  }
  return MiExpandPageSkipRange((__int64)v8, (__int64)a2, v13, active);
}
