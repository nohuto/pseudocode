/*
 * XREFs of HashpHashMemory
 * Callers:
 *     MinCryptHashMemory
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     HashpFinalizeHash
 *     HashpHashBytes
 *     HashpInitHash
 *     memset_0
 */

__int64 __fastcall HashpHashMemory(__int32 a1, unsigned int a2, __int64 a3, _OWORD *a4, int *a5)
{
  char v5; // r15
  __m128i *Pool2; // rax
  __m128i *v11; // rdi
  int inited; // esi
  size_t v13; // r8
  __int32 v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  unsigned int i; // ebx
  unsigned int v19; // r8d

  v5 = byte_140EF0630;
  if ( byte_140EF0630 )
  {
    Pool2 = (__m128i *)ExAllocateFromNPagedLookasideList(&stru_140E65D40);
  }
  else
  {
    Pool2 = (__m128i *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xF0uLL, 'rcIC');
  }
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2->m128i_i32[0] = a1;
    inited = HashpInitHash(Pool2, a5);
    if ( inited >= 0 )
    {
      for ( i = 0; i < a2; ++i )
      {
        v19 = *(_DWORD *)(a3 + 16LL * i);
        if ( v19 )
        {
          HashpHashBytes(v11, *(__m128i **)(a3 + 16LL * i + 8), v19);
        }
      }
      HashpFinalizeHash(v11, a4);
      goto LABEL_23;
    }
  }
  else
  {
    inited = -1073741801;
  }
  v13 = 0LL;
  v14 = a1 - 32771;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 8;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( v17 == 1 )
          {
            v13 = 64LL;
          }
        }
        else
        {
          v13 = 48LL;
        }
      }
      else
      {
        v13 = 32LL;
      }
    }
    else
    {
      v13 = 20LL;
    }
  }
  else
  {
    v13 = 16LL;
  }
  memset_0(a4, 0, v13);
  if ( v11 )
  {
LABEL_23:
    if ( v5 )
    {
      ExFreeToPagedLookasideList(&stru_140E65D40, v11);
    }
    else
    {
      ExFreePoolWithTag(v11, 'rcIC');
    }
  }
  return (unsigned int)inited;
}
