/*
 * XREFs of MmInitializeMemoryLimits
 * Callers:
 *     IopInitCrashDumpDuringSysInit
 *     IopInitializeResourceMap
 *     MiInitializePhysicalMemoryBlocks
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 */

_QWORD *__fastcall MmInitializeMemoryLimits(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r14
  unsigned int v6; // esi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  _DWORD *PoolMm; // rax
  _QWORD *v11; // rbx
  unsigned int v12; // edi
  unsigned __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax
  unsigned __int64 v22; // rax
  char *v23; // rax
  _QWORD *v24; // rsi
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 360);
  v3 = a1 + 352;
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
    {
      return 0LL;
    }
    v2 ^= v3 | 1;
  }
  v6 = 0;
  if ( v2 )
  {
    do
    {
      v7 = *(_QWORD **)(v2 + 8);
      v8 = v6++;
      if ( v7 )
      {
        while ( 1 )
        {
          v2 = (unsigned __int64)v7;
          if ( !*v7 )
          {
            break;
          }
          v7 = (_QWORD *)*v7;
        }
      }
      else
      {
        do
        {
          v9 = v2;
          v2 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v2 && *(_QWORD *)v2 != v9 );
      }
    }
    while ( v2 );
    if ( v6 )
    {
      PoolMm = ExAllocatePoolMm(
                 64LL,
                 16 * (v8 + 2),
                 1817013581LL,
                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      v11 = PoolMm;
      if ( PoolMm )
      {
        *PoolMm = v6;
        v12 = 0;
        v13 = *(_QWORD *)(a1 + 360);
        v14 = 0LL;
        if ( (v13 & 1) != 0 )
        {
          if ( v13 == 1 )
          {
            goto LABEL_37;
          }
          v13 ^= v3 | 1;
        }
        v15 = -1LL;
        if ( v13 )
        {
          do
          {
            v16 = *(int *)(v13 + 24);
            if ( (int)v16 < 49 && *(_BYTE *)(a2 + v16) )
            {
              v17 = *(_QWORD *)(v13 + 40);
              v18 = *(_QWORD *)(v13 + 32);
              v14 += v17;
              if ( v18 == v15 && v12 )
              {
                v11[2 * v12 + 1] += v17;
                v15 += *(_QWORD *)(v13 + 40);
              }
              else
              {
                v19 = 2LL * v12++;
                v11[v19 + 2] = v18;
                v20 = *(_QWORD *)(v13 + 40);
                v11[v19 + 3] = v20;
                v15 = v20 + v18;
              }
            }
            v21 = *(_QWORD **)(v13 + 8);
            if ( v21 )
            {
              while ( 1 )
              {
                v13 = (unsigned __int64)v21;
                if ( !*v21 )
                {
                  break;
                }
                v21 = (_QWORD *)*v21;
              }
            }
            else
            {
              do
              {
                v22 = v13;
                v13 = *(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
              }
              while ( v13 && *(_QWORD *)v13 != v22 );
            }
          }
          while ( v13 );
          if ( v12 )
          {
            if ( v6 > v12 )
            {
              v23 = (char *)ExAllocatePoolMm(
                              64LL,
                              16 * (v12 - 1 + 2LL),
                              1817013581LL,
                              KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
              v24 = v23;
              if ( v23 )
              {
                memmove(v23 + 16, v11 + 2, 16LL * v12);
                ExFreePoolWithTag(v11, 0);
                v11 = v24;
              }
            }
            goto LABEL_38;
          }
        }
LABEL_37:
        v11[2] = 0LL;
        v11[3] = 0LL;
LABEL_38:
        *(_DWORD *)v11 = v12;
        result = v11;
        v11[1] = v14;
        return result;
      }
    }
  }
  return 0LL;
}
