/*
 * XREFs of MiCreatePagefileMemoryExtents
 * Callers:
 *     MiCreateSpecialPurposeMemoryPageFile
 * Callees:
 *     ExAllocatePoolMm
 *     MiComparePageFileMemoryExtents
 *     MiDeletePageFileMemoryExtents
 *     MiFindContiguousPagesEx
 *     MiFreeContiguousPages
 *     MiGetMemoryPartitionForCaching
 *     MiInsertPageFileMemoryExtents
 *     MiSpecialPurposeMemoryTypeDereference
 *     MmGetCurrentProcessorColor
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall MiCreatePagefileMemoryExtents(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // edi
  int v10; // r12d
  unsigned __int64 v11; // rdi
  unsigned int v12; // eax
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v15; // r15
  _DWORD *v16; // rax
  signed __int64 v17; // rbx
  BOOLEAN v18; // r8
  int v19; // esi
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  int v22; // esi
  unsigned __int64 v23; // rax
  _QWORD *v24; // rdx
  unsigned __int64 v25; // rbx
  int v27; // [rsp+20h] [rbp-49h]
  __int64 v28; // [rsp+70h] [rbp+7h] BYREF
  PRTL_BALANCED_NODE Parent[2]; // [rsp+78h] [rbp+Fh] BYREF
  ULONG_PTR v30; // [rsp+D0h] [rbp+67h] BYREF
  __int64 MemoryPartitionForCaching; // [rsp+E8h] [rbp+7Fh]

  v4 = *(_QWORD *)(a1 + 224);
  v30 = 0LL;
  *(_OWORD *)Parent = 0LL;
  v28 = 0LL;
  MemoryPartitionForCaching = MiGetMemoryPartitionForCaching(v4, &v28);
  v8 = MemoryPartitionForCaching;
  if ( MemoryPartitionForCaching )
  {
    v10 = 0;
    LODWORD(v11) = a3;
    while ( a3 )
    {
      v12 = a3;
      if ( (unsigned int)v11 <= a3 )
      {
        v12 = v11;
      }
      v11 = v12;
      if ( (int)MiFindContiguousPagesEx(
                  v8,
                  0LL,
                  qword_140E2DB60,
                  0LL,
                  v27,
                  v12,
                  1,
                  0x80000000,
                  255,
                  1048577,
                  0,
                  0LL,
                  0LL,
                  (__int64 *)&v30) >= 0 )
      {
        CurrentProcessorColor = MmGetCurrentProcessorColor();
        PoolMm = (char *)ExAllocatePoolMm(64LL, 40LL, 1699768653LL, CurrentProcessorColor | 0x80000000);
        v15 = PoolMm;
        if ( !PoolMm )
        {
          MiFreeContiguousPages(v30, v11, 0);
          v9 = -1073741670;
          goto LABEL_30;
        }
        v16 = PoolMm + 24;
        a3 -= v11;
        *v16 = v10;
        v10 += v11;
        *((_DWORD *)v15 + 7) = v10 - 1;
        *((_QWORD *)v15 + 4) = v30;
        v17 = (signed __int64)Parent[0];
        if ( ((__int64)Parent[1] & 1) != 0 && Parent[0] )
        {
          v17 = (unsigned __int64)Parent ^ (unsigned __int64)Parent[0];
        }
        v18 = 0;
        v19 = (__int64)Parent[1] & 1;
        if ( v17 )
        {
          while ( 1 )
          {
            if ( (int)MiComparePageFileMemoryExtents(v16, v17) < 0 )
            {
              v20 = *(_QWORD *)v17;
              if ( v19 )
              {
                if ( !v20 )
                {
                  goto LABEL_26;
                }
                v20 ^= v17;
              }
              if ( !v20 )
              {
LABEL_26:
                v18 = 0;
                break;
              }
            }
            else
            {
              v20 = *(_QWORD *)(v17 + 8);
              if ( v19 )
              {
                if ( !v20 )
                {
                  goto LABEL_20;
                }
                v20 ^= v17;
              }
              if ( !v20 )
              {
LABEL_20:
                v18 = 1;
                break;
              }
            }
            v17 = v20;
            v16 = v15 + 24;
          }
        }
        RtlRbInsertNodeEx((PRTL_RB_TREE)Parent, (PRTL_BALANCED_NODE)v17, v18, (PRTL_BALANCED_NODE)v15);
        v8 = MemoryPartitionForCaching;
      }
      else
      {
        if ( (_DWORD)v11 == 512 )
        {
          goto LABEL_2;
        }
        v8 = MemoryPartitionForCaching;
        LODWORD(v11) = (((unsigned int)v11 >> 1) + 511) & 0xFFFFFE00;
      }
    }
    MiInsertPageFileMemoryExtents(a1, (__int64)Parent);
    v9 = 0;
  }
  else
  {
LABEL_2:
    v9 = -1073741670;
  }
LABEL_30:
  if ( v28 )
  {
    MiSpecialPurposeMemoryTypeDereference(*(_QWORD *)(a1 + 224), v28, v6, v7);
  }
  v21 = (unsigned __int64)Parent[0];
  if ( ((__int64)Parent[1] & 1) != 0 )
  {
    if ( Parent[0] )
    {
      v21 = (unsigned __int64)Parent ^ (unsigned __int64)Parent[0];
    }
    else
    {
      v21 = 0LL;
    }
  }
  v22 = (__int64)Parent[1] & 1;
  if ( v21 )
  {
    while ( 1 )
    {
      v23 = *(_QWORD *)v21;
      if ( *(_QWORD *)v21 )
      {
        break;
      }
      v24 = (_QWORD *)(v21 + 8);
      v23 = *(_QWORD *)(v21 + 8);
      if ( v23 )
      {
LABEL_40:
        if ( v22 )
        {
          v21 ^= v23;
        }
        else
        {
          v21 = v23;
        }
        *v24 = 0LL;
      }
      else
      {
        v25 = *(_QWORD *)(v21 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v22 && v25 )
        {
          v25 ^= v21;
        }
        MiDeletePageFileMemoryExtents((_QWORD *)v21);
        if ( !v25 )
        {
          return v9;
        }
        v21 = v25;
      }
    }
    v24 = (_QWORD *)v21;
    goto LABEL_40;
  }
  return v9;
}
