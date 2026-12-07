/*
 * XREFs of MiAddRangeToPartitionTree
 * Callers:
 *     MiAcquireAddMemoryResources
 *     MiAddMdlToPartitionTree
 *     MiDuplicatePartitionNodeTree
 *     MiHotAddPartitionMemory
 *     MiPartitionTransferAllocateHugeRange
 *     MiPartitionTransferAllocateLargePages
 *     MmRemovePhysicalMemory
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     RtlAvlInsertNodeEx
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

_BOOL8 __fastcall MiAddRangeToPartitionTree(__int64 *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 v5; // r12
  int v6; // r14d
  int v7; // ebp
  int v8; // r9d
  unsigned __int64 v10; // rsi
  __int64 v11; // r13
  _QWORD *PoolMm; // rbx
  _QWORD *v13; // rdi
  __int64 v14; // rdx
  _QWORD *v15; // rbp
  __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  __int64 v18; // rax
  PVOID v19; // rax
  unsigned __int64 v20; // rcx
  bool v21; // r8
  _QWORD *v22; // rdx
  unsigned __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // rsi
  unsigned __int64 *v28; // rdi
  unsigned __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 *v32; // r8
  char v33; // r9
  unsigned __int64 v34; // rcx
  __int64 v35; // rdx
  char v36; // cl
  __int64 *i; // rax
  unsigned __int64 v38; // rsi
  int v40; // [rsp+20h] [rbp-88h]
  int v41; // [rsp+24h] [rbp-84h]
  unsigned __int64 v42; // [rsp+28h] [rbp-80h]
  __int64 *v43; // [rsp+B0h] [rbp+8h]
  __int64 v44; // [rsp+B8h] [rbp+10h]
  int v45; // [rsp+C0h] [rbp+18h]
  int v46; // [rsp+C8h] [rbp+20h]

  v44 = a2;
  v43 = a1;
  v5 = 0LL;
  v6 = a4 & 1;
  v7 = a4 & 2;
  v8 = 0;
  v40 = v6;
  v41 = v7;
  v10 = 0LL;
  v46 = a4 & 4;
  while ( 1 )
  {
    v45 = v8;
    v11 = a2;
    v10 = a2 & 0x3FFFFFFFFFFC0000LL | v10 & 0xC000000000000000uLL;
    v42 = (a2 + a3 + 0x3FFFF) & 0xFFFFFFFFFFFC0000uLL;
    while ( 2 )
    {
      if ( !a3 )
      {
        return v8 == 0;
      }
      PoolMm = (_QWORD *)*a1;
      v13 = 0LL;
      while ( PoolMm )
      {
        v14 = PoolMm[3];
        if ( (v10 & 0x3FFFFFFFFFFFFFFFLL) >= (v14 & 0x3FFFFFFFFFFFFFFFuLL) )
        {
          if ( (v10 & 0x3FFFFFFFFFFFFFFFLL) < PoolMm[4] + (v14 & 0x3FFFFFFFFFFFFFFFuLL) )
          {
            if ( (v14 & 0x4000000000000000LL) == 0 || !v6 )
            {
              v14 &= ~0x4000000000000000uLL;
              PoolMm[3] = v14;
            }
            v15 = PoolMm;
            goto LABEL_35;
          }
          PoolMm = (_QWORD *)PoolMm[1];
        }
        else
        {
          v13 = PoolMm;
          PoolMm = (_QWORD *)*PoolMm;
        }
      }
      if ( v13 )
      {
        v16 = v13[3] & 0x3FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v16 = v42;
      }
      PoolMm = ExAllocatePoolMm(
                 64LL,
                 48LL,
                 1886415181LL,
                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      if ( !PoolMm )
      {
        goto LABEL_61;
      }
      if ( !v7 )
      {
        v17 = 0x40000LL;
LABEL_22:
        v18 = 0LL;
        goto LABEL_23;
      }
      v17 = v16 - (v10 & 0x3FFFFFFFFFFFFFFFLL);
      if ( (v17 & 0x3F) == 0 )
      {
        goto LABEL_22;
      }
      v18 = 1LL;
LABEL_23:
      v19 = ExAllocatePoolMm(
              64LL,
              8 * (v18 + (v17 >> 6)),
              1651534157LL,
              KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      if ( v19 )
      {
        PoolMm[5] = v19;
        PoolMm[4] = v17;
        v15 = PoolMm;
        v20 = v10 ^ (PoolMm[3] ^ v10) & 0xC000000000000000uLL;
        PoolMm[3] = v20;
        if ( v6 )
        {
          v20 |= 0x4000000000000000uLL;
          PoolMm[3] = v20;
        }
        v21 = 0;
        v22 = (_QWORD *)*v43;
        if ( *v43 )
        {
          v23 = v20 & 0x3FFFFFFFFFFFFFFFLL;
          while ( 1 )
          {
            if ( v23 < (v22[3] & 0x3FFFFFFFFFFFFFFFuLL) )
            {
              v24 = (_QWORD *)*v22;
              if ( !*v22 )
              {
                v21 = 0;
                break;
              }
            }
            else
            {
              v24 = (_QWORD *)v22[1];
              if ( !v24 )
              {
                v21 = 1;
                break;
              }
            }
            v22 = v24;
          }
        }
        RtlAvlInsertNodeEx(v43, (unsigned __int64)v22, v21, PoolMm);
        v14 = PoolMm[3];
        v8 = v45;
LABEL_35:
        v25 = v14 & 0x3FFFFFFFFFFFFFFFLL;
        v26 = v10;
        v27 = a3;
        if ( v25 + PoolMm[4] - v11 <= a3 )
        {
          v27 = v25 + PoolMm[4] - v11;
        }
        if ( !v46 )
        {
          v28 = v15 + 4;
          v29 = v11 - v25;
          v30 = (__int64)(v15 + 4);
          if ( v8 )
          {
            RtlClearBitsEx(v30, v29, v27);
            PoolMm[3] &= ~0x8000000000000000uLL;
            goto LABEL_59;
          }
          RtlSetBitsEx(v30, v29, v27);
          if ( v11 == (PoolMm[3] & 0x3FFFFFFFFFFFFFFFLL) && v27 == PoolMm[4] )
          {
            PoolMm[3] |= 0x8000000000000000uLL;
          }
          else
          {
            v31 = PoolMm[4];
            if ( *v28 )
            {
              if ( v31 > 1 )
              {
                if ( *v28 < v31 )
                {
                  goto LABEL_59;
                }
                v32 = (__int64 *)v15[5];
                v33 = v31 - 1;
                v34 = (v31 - 1) >> 6;
                v35 = *v32;
                if ( v34 )
                {
                  if ( v35 != -1 )
                  {
                    goto LABEL_59;
                  }
                  for ( i = v32 + 1; ; ++i )
                  {
                    v35 = *i;
                    if ( i == &v32[v34] )
                    {
                      break;
                    }
                    if ( v35 != -1 )
                    {
                      goto LABEL_59;
                    }
                  }
                  v36 = ~v33;
                }
                else
                {
                  v36 = 64 - v31;
                }
                if ( ((0xFFFFFFFFFFFFFFFFuLL >> v36) & v35) != 0xFFFFFFFFFFFFFFFFuLL >> v36 )
                {
                  goto LABEL_59;
                }
              }
              else if ( v31 != 1 || !_bittest64((const signed __int64 *)v15[5], 0) )
              {
                goto LABEL_59;
              }
              PoolMm[3] |= 0x8000000000000000uLL;
            }
          }
        }
LABEL_59:
        v8 = v45;
        v11 += v27;
        a1 = v43;
        a3 -= v27;
        v7 = v41;
        v5 += v27;
        v38 = v26 ^ v11;
        v6 = v40;
        v10 = v11 ^ v38 & 0xC000000000000000uLL;
        continue;
      }
      break;
    }
    ExFreePoolWithTag(PoolMm, 0);
LABEL_61:
    if ( !v5 )
    {
      return 0LL;
    }
    a1 = v43;
    v8 = 1;
    a2 = v44;
    a3 = v5;
  }
}
