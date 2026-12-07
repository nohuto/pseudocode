/*
 * XREFs of ArbPruneOrdering
 * Callers:
 *     ArbBuildAssignmentOrdering
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall ArbPruneOrdering(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v6; // ebx
  char *Pool2; // rsi
  __int64 v8; // rax
  char *v9; // rbx
  unsigned __int64 *v10; // rcx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  PVOID v17; // rbp
  __int64 result; // rax
  void *v19; // rcx

  if ( a3 < a2 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (32LL * *a1) | 0x10, 'LbrA');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v8 = *a1;
  v9 = Pool2;
  if ( (_WORD)v8 )
  {
    v10 = (unsigned __int64 *)*((_QWORD *)a1 + 1);
    if ( v10 < &v10[2 * v8] )
    {
      v11 = a2 - 1;
      v12 = a3 + 1;
      while ( 1 )
      {
        v13 = *v10;
        if ( a3 < *v10 )
        {
          break;
        }
        v14 = v10[1];
        if ( a2 > v14 )
        {
          break;
        }
        if ( a2 > v13 )
        {
          if ( a3 >= v14 )
          {
            *(_QWORD *)v9 = v13;
            v15 = 16LL;
            *((_QWORD *)v9 + 1) = v11;
          }
          else
          {
            *(_QWORD *)v9 = v12;
            *((_QWORD *)v9 + 1) = v10[1];
            *((_QWORD *)v9 + 2) = *v10;
            v15 = 32LL;
            *((_QWORD *)v9 + 3) = v11;
          }
          v9 += v15;
          goto LABEL_19;
        }
        if ( a3 < v14 )
        {
          *(_QWORD *)v9 = v12;
          *((_QWORD *)v9 + 1) = v10[1];
LABEL_18:
          v9 += 16;
        }
LABEL_19:
        v10 += 2;
        if ( (unsigned __int64)v10 >= *((_QWORD *)a1 + 1) + 16 * (unsigned __int64)*a1 )
        {
          goto LABEL_20;
        }
      }
      *(_OWORD *)v9 = *(_OWORD *)v10;
      goto LABEL_18;
    }
  }
LABEL_20:
  v16 = (v9 - Pool2) >> 4;
  if ( (_WORD)v16 )
  {
    if ( (unsigned __int16)v16 > a1[1] )
    {
      v17 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * (unsigned __int16)v16, 'LbrA');
      if ( !v17 )
      {
        v6 = -1073741670;
        ExFreePoolWithTag(Pool2, 0);
        return v6;
      }
      v19 = (void *)*((_QWORD *)a1 + 1);
      if ( v19 )
      {
        ExFreePoolWithTag(v19, 0);
      }
      *((_QWORD *)a1 + 1) = v17;
      a1[1] = v16;
    }
    memmove(*((void **)a1 + 1), Pool2, 16LL * (unsigned __int16)v16);
  }
  ExFreePoolWithTag(Pool2, 0);
  result = 0LL;
  *a1 = v16;
  return result;
}
