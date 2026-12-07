/*
 * XREFs of MiViewMayContainPage
 * Callers:
 *     MiTrimSection
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiEndingOffsetWithLock
 *     MiStartingOffset
 *     ObReferenceObjectSafeWithTag
 */

__int64 __fastcall MiViewMayContainPage(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        _QWORD *a7)
{
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  _DWORD *v11; // r14
  int v12; // r8d
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v18; // rcx
  unsigned int v19; // ecx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // r15
  PVOID PoolMm; // rax
  void *v25; // rsi
  __int64 v26; // r12
  __int64 i; // rsi
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rbx

  v8 = *(_QWORD *)(a4 + 16) & 3LL;
  v9 = a5;
  *a7 = 0LL;
  if ( v8 == 1 )
  {
LABEL_2:
    v11 = (_DWORD *)(*(_QWORD *)(a4 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
    if ( a2 && (*(_DWORD *)a2 && *(_DWORD *)a2 != v11[116] || *(_QWORD *)(a2 + 8) == a4 - 104) )
    {
      return 0LL;
    }
    v12 = a3 & 0x20;
    if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
    {
      if ( v12 )
      {
        return 0LL;
      }
      v13 = 0LL;
      v14 = 0LL;
    }
    else
    {
      if ( v12 && (*(_DWORD *)(a4 - 56) & 0xA0) != 0x80 )
      {
        return 0LL;
      }
      v13 = MiStartingOffset(*(_QWORD *)(a4 - 24), *(_QWORD *)(a4 - 16), 0xFFFFFFFF);
      v14 = (((*(unsigned int *)(a4 - 76) | ((unsigned __int64)*(unsigned __int8 *)(a4 - 71) << 32))
            - (*(unsigned int *)(a4 - 80) | ((unsigned __int64)*(unsigned __int8 *)(a4 - 72) << 32))) << 12)
          + v13
          + 4096;
    }
    v21 = (*(unsigned int *)(a4 - 80) | ((unsigned __int64)*(unsigned __int8 *)(a4 - 72) << 32)) << 12;
    goto LABEL_16;
  }
  if ( a2 && *(_DWORD *)a2 )
  {
    return 0LL;
  }
  v11 = 0LL;
  if ( v8 )
  {
    v15 = v8 - 1;
    if ( !v15 )
    {
      goto LABEL_2;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      if ( v16 == 1 )
      {
        v26 = *(_QWORD *)(a4 + 16);
        for ( i = a1 + 128; i; i = *(_QWORD *)(i + 16) )
        {
          v28 = MiStartingOffset(i, *(_QWORD *)(i + 8), 0xFFFFFFFF);
          v29 = MiEndingOffsetWithLock((_DWORD *)i);
          if ( a5 >= v28 && a5 < v29 )
          {
            v30 = *(_QWORD *)(i + 8);
            v31 = v30 + 8 * ((a5 - v28) >> 12);
            if ( v31 < v30 + 8 * (unsigned __int64)*(unsigned int *)(i + 44)
              && ((*(_DWORD *)(i + 32) & 0x20000) == 0
               || (*(_DWORD *)(a1 + 56) & 8) == 0
               || (*(_DWORD *)(a1 + 56) & 0x20) == 0) )
            {
              v14 = 0LL;
              v21 = (v26 & 0xFFFFFFFFFFFFFFFCuLL) + ((__int64)(v31 - *(_QWORD *)(a1 + 136)) >> 3 << 12);
              v13 = 0LL;
              goto LABEL_16;
            }
            return 0LL;
          }
        }
      }
      return 0LL;
    }
    v21 = *(_QWORD *)(a4 + 16) & 0xFFFFFFFFFFFFFFFDuLL;
    v13 = *(_QWORD *)(a4 - 48) << 12;
    v14 = v13 + *(_QWORD *)(a4 - 40);
  }
  else
  {
    v18 = *(_QWORD *)(a4 + 32);
    if ( v18 >> 62 != 3 )
    {
      return 0LL;
    }
    v19 = v18 & 0x3F;
    if ( v19 )
    {
      v20 = (unsigned __int64)v19 << 12;
    }
    else
    {
      v20 = 0x40000LL;
    }
    v21 = *(_QWORD *)(a4 + 16);
    v13 = 4 * (*(_QWORD *)(a4 + 32) & 0xFFFFFFFFFFFF0000uLL);
    v14 = v13 + v20;
  }
LABEL_16:
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    v9 = 0LL;
    v23 = v21 + 4096;
    goto LABEL_24;
  }
  if ( a5 >= v14 || a6 <= v13 )
  {
    return 0LL;
  }
  if ( a5 < v13 )
  {
    v9 = v13;
  }
  else
  {
    v21 += a5 - v13;
  }
  v22 = a6 - v9;
  if ( a6 > v14 )
  {
    v22 = v14 - v9;
  }
  v23 = v21 + v22;
LABEL_24:
  PoolMm = ExAllocatePoolMm(
             64LL,
             48LL,
             1633053005LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v25 = PoolMm;
  if ( PoolMm )
  {
    *((_QWORD *)PoolMm + 2) = v21;
    *((_QWORD *)PoolMm + 3) = v23;
    *((_QWORD *)PoolMm + 1) = v11;
    *((_QWORD *)PoolMm + 4) = v9;
    *((_DWORD *)PoolMm + 10) = *(_DWORD *)(a4 + 16) & 3;
    if ( !v11 || ObReferenceObjectSafeWithTag(v11, 'wVmM') )
    {
      *a7 = v25;
    }
    else
    {
      ExFreePoolWithTag(v25, 0);
    }
    return 0LL;
  }
  return 3221225626LL;
}
