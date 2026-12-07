/*
 * XREFs of PpmIdleGetConcurrencyStats
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PpmAcquireLock
 *     PpmParkGetParkNode
 *     PpmReleaseLock
 */

__int64 __fastcall PpmIdleGetConcurrencyStats(int a1, __int16 a2, void **a3, unsigned int *a4)
{
  unsigned int *v5; // r15
  void **v6; // r14
  __int64 ParkNode; // rax
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // ecx
  unsigned int v12; // eax
  _DWORD *Pool2; // rax
  _DWORD *v14; // r15
  int v15; // edi
  int v17; // r12d
  unsigned int v18; // ebp
  int v19; // r14d
  __int64 v20; // r13
  void *v21; // rcx
  int v22; // ebx

  *a3 = 0LL;
  *a4 = 0;
  v5 = a4;
  v6 = a3;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  ParkNode = PpmParkGetParkNode(a2);
  v9 = ParkNode;
  if ( ParkNode && (v10 = *(_QWORD *)(ParkNode + 1072)) != 0 )
  {
    if ( a1 == 76 )
    {
      v11 = 1;
    }
    else
    {
      v11 = *(unsigned __int8 *)(ParkNode + 10);
      if ( (unsigned __int8)v11 <= 2u )
      {
        v11 = 2;
      }
    }
    v12 = 8 * (v11 + *(_DWORD *)(v10 + 8)) + 8;
    *v5 = v12;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v12, ' meM');
    *v6 = Pool2;
    v14 = Pool2;
    if ( Pool2 )
    {
      v15 = 0;
      if ( a1 == 76 )
      {
        memmove(
          Pool2 + 2,
          (const void *)(*(_QWORD *)(v9 + 1072) + 328LL),
          8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(v9 + 1072) + 8LL) + 1));
        *v14 = *(_DWORD *)(*(_QWORD *)(v9 + 1072) + 8LL);
      }
      else
      {
        if ( a1 != 77 )
        {
          goto LABEL_20;
        }
        v17 = 0;
        v18 = 0;
        if ( !*(_BYTE *)(v9 + 10) )
        {
          goto LABEL_20;
        }
        v19 = 0;
        do
        {
          if ( v18 >= 2 )
          {
            break;
          }
          v20 = *(_QWORD *)(*(_QWORD *)(v9 + 1256) + 624LL * v18 + 552);
          if ( v20 )
          {
            v22 = *(_DWORD *)(v20 + 8);
            v17 = 1;
            memmove(&v14[2 * v19 + 2], (const void *)(v20 + 328), 8LL * (unsigned int)(v22 + 1));
            v19 += v22 + 1;
            v14[v18] = *(_DWORD *)(v20 + 8);
          }
          ++v18;
        }
        while ( v18 < *(unsigned __int8 *)(v9 + 10) );
        v6 = a3;
        if ( !v17 )
        {
LABEL_20:
          v15 = -1073741637;
        }
      }
    }
    else
    {
      v15 = -1073741670;
    }
    v5 = a4;
  }
  else
  {
    v15 = -1073741637;
  }
  PpmReleaseLock(&PpmPerfPolicyLock);
  if ( v15 < 0 )
  {
    v21 = *v6;
    *v5 = 0;
    if ( v21 )
    {
      ExFreePoolWithTag(v21, ' meM');
      *v6 = 0LL;
    }
  }
  return (unsigned int)v15;
}
