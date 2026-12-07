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
  __int64 v13; // rcx
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v16; // r15
  _DWORD *v17; // rax
  signed __int64 v18; // rbx
  BOOLEAN v19; // r8
  int v20; // esi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  int v23; // esi
  unsigned __int64 v24; // rax
  _QWORD *v25; // rdx
  unsigned __int64 v26; // rbx
  int v28; // [rsp+20h] [rbp-49h]
  __int64 v29; // [rsp+70h] [rbp+7h] BYREF
  PRTL_BALANCED_NODE Parent[2]; // [rsp+78h] [rbp+Fh] BYREF
  ULONG_PTR v31; // [rsp+D0h] [rbp+67h] BYREF
  __int64 MemoryPartitionForCaching; // [rsp+E8h] [rbp+7Fh]

  v4 = *(_QWORD *)(a1 + 224);
  v31 = 0LL;
  *(_OWORD *)Parent = 0LL;
  v29 = 0LL;
  MemoryPartitionForCaching = MiGetMemoryPartitionForCaching(v4, &v29);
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
                  v28,
                  v12,
                  1,
                  0x80000000,
                  255,
                  1048577,
                  0,
                  0LL,
                  0LL,
                  (__int64 *)&v31) >= 0 )
      {
        CurrentProcessorColor = MmGetCurrentProcessorColor(v13);
        PoolMm = (char *)ExAllocatePoolMm(64LL, 40LL, 1699768653LL, CurrentProcessorColor | 0x80000000);
        v16 = PoolMm;
        if ( !PoolMm )
        {
          MiFreeContiguousPages(v31, v11, 0);
          v9 = -1073741670;
          goto LABEL_30;
        }
        v17 = PoolMm + 24;
        a3 -= v11;
        *v17 = v10;
        v10 += v11;
        *((_DWORD *)v16 + 7) = v10 - 1;
        *((_QWORD *)v16 + 4) = v31;
        v18 = (signed __int64)Parent[0];
        if ( ((__int64)Parent[1] & 1) != 0 && Parent[0] )
        {
          v18 = (unsigned __int64)Parent ^ (unsigned __int64)Parent[0];
        }
        v19 = 0;
        v20 = (__int64)Parent[1] & 1;
        if ( v18 )
        {
          while ( 1 )
          {
            if ( (int)MiComparePageFileMemoryExtents(v17, v18) < 0 )
            {
              v21 = *(_QWORD *)v18;
              if ( v20 )
              {
                if ( !v21 )
                {
                  goto LABEL_26;
                }
                v21 ^= v18;
              }
              if ( !v21 )
              {
LABEL_26:
                v19 = 0;
                break;
              }
            }
            else
            {
              v21 = *(_QWORD *)(v18 + 8);
              if ( v20 )
              {
                if ( !v21 )
                {
                  goto LABEL_20;
                }
                v21 ^= v18;
              }
              if ( !v21 )
              {
LABEL_20:
                v19 = 1;
                break;
              }
            }
            v18 = v21;
            v17 = v16 + 24;
          }
        }
        RtlRbInsertNodeEx((PRTL_RB_TREE)Parent, (PRTL_BALANCED_NODE)v18, v19, (PRTL_BALANCED_NODE)v16);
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
  if ( v29 )
  {
    MiSpecialPurposeMemoryTypeDereference(*(_QWORD *)(a1 + 224), v29, v6, v7);
  }
  v22 = (unsigned __int64)Parent[0];
  if ( ((__int64)Parent[1] & 1) != 0 )
  {
    if ( Parent[0] )
    {
      v22 = (unsigned __int64)Parent ^ (unsigned __int64)Parent[0];
    }
    else
    {
      v22 = 0LL;
    }
  }
  v23 = (__int64)Parent[1] & 1;
  if ( v22 )
  {
    while ( 1 )
    {
      v24 = *(_QWORD *)v22;
      if ( *(_QWORD *)v22 )
      {
        break;
      }
      v25 = (_QWORD *)(v22 + 8);
      v24 = *(_QWORD *)(v22 + 8);
      if ( v24 )
      {
LABEL_40:
        if ( v23 )
        {
          v22 ^= v24;
        }
        else
        {
          v22 = v24;
        }
        *v25 = 0LL;
      }
      else
      {
        v26 = *(_QWORD *)(v22 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v23 && v26 )
        {
          v26 ^= v22;
        }
        MiDeletePageFileMemoryExtents((_QWORD *)v22);
        if ( !v26 )
        {
          return v9;
        }
        v22 = v26;
      }
    }
    v25 = (_QWORD *)v22;
    goto LABEL_40;
  }
  return v9;
}
