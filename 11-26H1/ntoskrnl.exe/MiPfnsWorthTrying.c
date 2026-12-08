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
  int v15; // ebp
  unsigned int v16; // ebx
  __int64 v17; // rsi
  unsigned __int64 result; // rax
  ULONG_PTR v19; // rcx
  char v20; // al
  unsigned __int8 v21; // r14
  __int64 BaseResidentPage; // rdx
  __int64 v23; // rcx
  int v24; // r8d
  signed __int64 v25; // rcx
  unsigned int v26; // r9d
  int j; // r8d
  __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rdx
  __int64 v32; // r14
  __int64 v33; // r9
  __int32 v34; // ecx
  char v35; // bl
  unsigned __int64 active; // rax
  int v37; // eax
  unsigned __int64 LeafPfnBuddy; // rax
  unsigned __int64 v39; // [rsp+48h] [rbp-40h]

  v8 = (__int16 *)a1;
  if ( (MiZeroCont & 2) != 0 )
  {
    memset_0(&MiCont, 0, 0x360uLL);
  }
  v9 = *v8;
  v10 = a4 & 0x410000;
  v39 = -1LL;
  *a5 = 0;
  v11 = a4 & 0x1000000;
  v12 = a4 & 8;
  v13 = (unsigned __int64)&a2[3 * a3];
  for ( i = a4 & 0x800000; ; i = a4 & 0x800000 )
  {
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
    v15 = 3;
    if ( (a2[2].m128i_i64[1] & 0x10000000000LL) != 0 )
    {
      v16 = HIWORD(a2[2].m128i_i32[0]) & 7;
      v19 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
      if ( KeGetCurrentIrql() >= 2u )
      {
        v20 = MiSafeLockPageAtDpc(v19);
      }
      else
      {
        v20 = MiSafeLockPage(v19);
      }
      v21 = v20;
      if ( v20 == 17 )
      {
        goto LABEL_18;
      }
      if ( (a2[2].m128i_i64[1] & 0x10000000000LL) != 0 )
      {
        BaseResidentPage = MiGetBaseResidentPage((__int64)a2);
        v16 = HIWORD(*(_DWORD *)(BaseResidentPage + 32)) & 7;
        if ( (*(_QWORD *)(BaseResidentPage + 40) & 0x10000000000LL) != 0 )
        {
          v15 = 3 - ((*(_DWORD *)(BaseResidentPage + 36) >> 27) & 3);
          if ( (*(_DWORD *)(BaseResidentPage + 36) & 0x18000000) == 0 )
          {
            v15 = 3;
          }
        }
        else
        {
          v15 = 3;
        }
        if ( (__m128i *)BaseResidentPage != a2 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
      _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( v21 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
        }
        __writecr8(v21);
      }
      i = a4 & 0x800000;
      v12 = a4 & 8;
      v10 = a4 & 0x410000;
      v11 = a4 & 0x1000000;
      v8 = (__int16 *)a1;
      if ( v15 == 3 )
      {
        goto LABEL_18;
      }
      if ( v16 == 6 )
      {
        return MiExpandPageSkipRange(a1, (__int64)a2, v13, MiPageSizes[v15]);
      }
    }
    else
    {
      v16 = HIWORD(a2[2].m128i_i32[0]) & 7;
    }
    if ( v16 != 5 )
    {
      break;
    }
    if ( MiIsPageOnBadList((__int64)a2) )
    {
      _InterlockedIncrement(&dword_140EF9794);
      goto LABEL_39;
    }
    if ( a2->m128i_i64[1] == -8 )
    {
      _InterlockedIncrement(&dword_140EF9798);
LABEL_39:
      v25 = v13 - (_QWORD)a2;
      goto LABEL_40;
    }
    if ( v24 != 4259840 && (unsigned int)MiGetPfnSlabType(v23) != 9 )
    {
      _InterlockedIncrement(&dword_140EF9804);
      v25 = v13 - 48 * (((__int64)a2[0x22000000000LL].m128i_i64 / 48) & 0xFFFFFFFFFFFFFE00uLL) + 0x220000000000LL;
LABEL_40:
      if ( v25 / 48 )
      {
        return v25 / 48;
      }
    }
    if ( v15 != 3 )
    {
      goto LABEL_51;
    }
    if ( (a2->m128i_i64[0] & 1) == 0 )
    {
      v26 = 0;
LABEL_44:
      if ( v26 < 2 )
      {
        for ( j = 0; ; ++j )
        {
          if ( j > 3 )
          {
            ++v26;
            goto LABEL_44;
          }
          if ( (PVOID)((__int64)a2[0x22000000000LL].m128i_i64 / 48) == *(&qword_140E363C0[7 * v26] + j) )
          {
            break;
          }
        }
        _InterlockedIncrement(&dword_140EF9838);
LABEL_13:
        v17 = v13 - (_QWORD)a2;
        return v17 / 48;
      }
    }
LABEL_18:
    v8 = (__int16 *)a1;
    a2 += 3;
    v11 = a4 & 0x1000000;
    v10 = a4 & 0x410000;
    v12 = a4 & 8;
  }
  if ( v16 <= 1 )
  {
    if ( v15 == 3 )
    {
      goto LABEL_18;
    }
LABEL_51:
    v28 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
    v29 = MiPageSizes[v15];
    if ( v29 >= 0x200 )
    {
      if ( (a4 & 0x2000000) != 0 )
      {
LABEL_53:
        _InterlockedIncrement(&dword_140EF981C);
        v17 = v13 - 48 * (v28 & -(__int64)v29) + 0x220000000000LL;
        return v17 / 48;
      }
    }
    else if ( v11 )
    {
      goto LABEL_53;
    }
    v30 = v29 - (v28 & (v29 - 1));
    v31 = (__int64)(v13 - (_QWORD)a2) / 48;
    if ( v30 <= v31 )
    {
      v31 = v30;
    }
    a2 = &a2[3 * v31 - 3];
    goto LABEL_18;
  }
  if ( (a4 & 0x10000000) == 0 )
  {
    if ( a2[2].m128i_i32[0] < 0 )
    {
      _InterlockedIncrement(&dword_140EF9818);
      goto LABEL_13;
    }
    v32 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
    if ( v16 > 4 )
    {
      if ( v10 != 4259840 && (v32 & 0xFFFFFFFFFFFFFE00uLL) != v39 )
      {
        v37 = MiPfnLargeBitSet(a1, (__int64)a2[0x22000000000LL].m128i_i64 / 48);
        if ( v37 != 3 )
        {
          _InterlockedIncrement(&dword_140EF9790);
          v17 = v13 - 48 * (v32 & -MiPageSizes[v37]) + 0x220000000000LL;
          return v17 / 48;
        }
        v12 = a4 & 8;
        i = a4 & 0x800000;
        v39 = v32 & 0xFFFFFFFFFFFFFE00uLL;
      }
      if ( v16 != 6 )
      {
        _InterlockedIncrement(&dword_140EF97A0);
        goto LABEL_13;
      }
      if ( (((unsigned __int64)a2[2].m128i_i64[1] >> 60) & 7) != 2 )
      {
        v35 = 2;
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
        v17 = v13 - 48 * (v32 & 0xFFFFFFFFFFFFFE00uLL) - v33;
        return v17 / 48;
      }
      if ( (unsigned __int16)a2[2].m128i_i32[0]
        && (MiRequestIoPageMdlCacheRelease((__int64)a2[0x22000000000LL].m128i_i64 / 48),
            (unsigned __int16)a2[2].m128i_i32[0])
        || (a4 & 0x4000000) == 0 && a2->m128i_i64[1] > 0 && (a2[2].m128i_i64[1] & 0x10000000000LL) == 0 )
      {
        _InterlockedIncrement(&dword_140EF979C);
        goto LABEL_13;
      }
    }
    goto LABEL_18;
  }
  if ( v16 == 2 || v16 == 7 )
  {
    if ( (unsigned __int16)a2[2].m128i_i32[0] )
    {
      MiRequestIoPageMdlCacheRelease((__int64)a2[0x22000000000LL].m128i_i64 / 48);
      if ( (unsigned __int16)a2[2].m128i_i32[0] )
      {
        goto LABEL_74;
      }
    }
    goto LABEL_18;
  }
  v34 = a2[2].m128i_i32[0];
  if ( v16 != 6
    || (v34 & 0x100000) != 0
    || (unsigned __int16)a2[2].m128i_i32[0] != 1
    || (((unsigned __int64)a2[2].m128i_i64[1] >> 60) & 7) == 2
    || (v34 & 0x8000000) != 0
    || (a2->m128i_i64[0] & 1) == 0 )
  {
LABEL_74:
    _InterlockedIncrement(&dword_140EF9814);
    goto LABEL_13;
  }
  v35 = 0;
LABEL_84:
  active = MiActivePageClaimCandidate((__int64)v8, a2, v35, a4, 0, a5);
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
