/*
 * XREFs of MiReplenishSlabAllocatorByIdentity
 * Callers:
 *     MiReplenishSlabAllocator
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     MiChangeSlabEntryIdentity
 */

__int64 __fastcall MiReplenishSlabAllocatorByIdentity(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  unsigned int v4; // eax
  char v5; // dl
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v7; // ebp
  unsigned __int8 v8; // r14
  KIRQL v9; // r15
  unsigned int v10; // r10d
  unsigned int v11; // edx
  __int64 v12; // r8
  unsigned int v13; // ecx
  _BOOL8 v14; // r12
  int v15; // r11d
  int j; // r9d
  __int64 v17; // r8
  int *v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // r8d
  char v21; // cl
  int *v22; // r9
  int *i; // rax
  __int64 v24; // r12
  _QWORD *v25; // rdx
  __int64 k; // r8
  unsigned int v27; // ecx
  __int64 v28; // r10
  __int64 *m; // rdx

  v2 = 1;
  v3 = *(_QWORD *)(56320LL * *(unsigned int *)(a1 + 132) + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 56112);
  v4 = *(_DWORD *)(v3 + 314064);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_4;
  }
  if ( v4 <= 1 )
  {
    if ( _bittest(*(const signed __int32 **)(v3 + 314072), 0) )
    {
      goto LABEL_4;
    }
    return 0;
  }
  v18 = *(int **)(v3 + 314072);
  v19 = v4 - 1;
  v20 = *v18;
  if ( (unsigned int)v19 >= 0x20 )
  {
    if ( v20 )
    {
      goto LABEL_4;
    }
    v22 = &v18[v19 >> 5];
    for ( i = v18 + 1; ; ++i )
    {
      v20 = *i;
      if ( i == v22 )
      {
        break;
      }
      if ( v20 )
      {
        goto LABEL_4;
      }
    }
    v21 = -v5;
  }
  else
  {
    v21 = 32 - v5;
  }
  if ( ((0xFFFFFFFF >> v21) & v20) == 0 )
  {
    return 0;
  }
LABEL_4:
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  v8 = CurrentThread[1].SavedApcStateFill[15];
  if ( v8 == 0xFF || (BYTE2(CurrentThread[1].Queue) & 1) != 0 )
  {
    v8 = BYTE6(CurrentThread->ApcState.Process[3].PerProcessorCycleTimes);
  }
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16));
LABEL_8:
  v10 = *(_DWORD *)(v3 + 314064);
  v11 = v7 + 1;
  v12 = *(_QWORD *)(v3 + 314072);
  v13 = v10 - 1;
  v14 = (v12 & 4) != 0;
  v15 = (v12 & 4) != 0 ? 0x20 : 0;
  for ( j = v7 < v10 ? v7 : 0; v13 - j == -1; j = 0 )
  {
    v17 = 0xFFFFFFFFLL;
LABEL_29:
    if ( !j )
    {
      goto LABEL_34;
    }
    v12 = *(_QWORD *)(v3 + 314072);
    v27 = v11;
    if ( v11 > v10 )
    {
      v27 = *(_DWORD *)(v3 + 314064);
    }
    v13 = v27 - 1;
  }
  v24 = v12 - 4 * v14;
  v25 = (_QWORD *)(v24 + 8 * ((unsigned __int64)(unsigned int)(v15 + j) >> 6));
  for ( k = ~*v25 | ((1LL << ((unsigned __int8)v15 + (unsigned __int8)j)) - 1); k == -1; k = ~*v25 )
  {
    if ( (unsigned __int64)++v25 > v24 + 8 * ((unsigned __int64)(v15 + v13) >> 6) )
    {
      goto LABEL_25;
    }
  }
  _BitScanForward64((unsigned __int64 *)&k, ~k);
  v17 = ((unsigned int)(((__int64)v25 - v24) >> 3) << 6) + (unsigned int)k;
  if ( (unsigned int)v17 > v15 + v13 )
  {
LABEL_25:
    v17 = 0xFFFFFFFFLL;
LABEL_28:
    v11 = v7 + 1;
    v14 = (*(_QWORD *)(v3 + 314072) & 4) != 0;
    goto LABEL_29;
  }
  if ( (_DWORD)v17 == -1 )
  {
    goto LABEL_28;
  }
  v17 = (unsigned int)(v17 - v15);
LABEL_34:
  if ( (_DWORD)v17 == -1 )
  {
    v2 = 0;
  }
  else
  {
    v28 = 16LL * (unsigned int)v17;
    for ( m = *(__int64 **)(v28 + *(_QWORD *)(a1 + 88)); ; m = (__int64 *)*m )
    {
      if ( m == (__int64 *)(v28 + *(_QWORD *)(a1 + 88)) )
      {
        v7 = v17 + 1;
        *(_BYTE *)(((unsigned __int64)(unsigned int)v17 >> 3) + *(_QWORD *)(v3 + 314072)) &= ~(1 << (v17 & 7));
        goto LABEL_8;
      }
      if ( *((_DWORD *)m + 15) == LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3]) )
      {
        break;
      }
    }
    LOBYTE(v17) = v8;
    MiChangeSlabEntryIdentity(a1, (__int64)(m - 3), v17);
  }
  if ( v9 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16), v9);
  }
  return v2;
}
