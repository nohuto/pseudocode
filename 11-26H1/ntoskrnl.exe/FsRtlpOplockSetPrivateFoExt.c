/*
 * XREFs of FsRtlpOplockSetPrivateFoExt
 * Callers:
 *     FsRtlpOplockEnqueueRH
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 */

__int64 __fastcall FsRtlpOplockSetPrivateFoExt(__int64 a1, unsigned __int64 a2)
{
  __int64 *v2; // rdi
  unsigned __int64 v4; // r14
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  _OWORD *v7; // rax
  char v8; // al
  __int64 *Pool2; // rsi

  v2 = *(__int64 **)(a1 + 208);
  v4 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  if ( a2 )
  {
    v4 = a2;
  }
  if ( v2 )
  {
    if ( v2 == qword_140019F20 )
    {
      return (unsigned int)-1073741670;
    }
    v5 = 0;
LABEL_6:
    v6 = (_QWORD *)v2[7];
    if ( v6 )
    {
      v8 = 0;
LABEL_9:
      v6[5] = v4;
      if ( v8 )
      {
        if ( _InterlockedCompareExchange64(v2 + 7, (signed __int64)v6, 0LL) )
        {
          v5 = -1073741823;
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&IopOplockFoExtLookasideList, v6);
        }
        else
        {
          return 0;
        }
      }
      return v5;
    }
    v7 = ExAllocateFromNPagedLookasideList(&IopOplockFoExtLookasideList);
    v6 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
      v8 = 1;
      goto LABEL_9;
    }
    return (unsigned int)-1073741670;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
  v5 = Pool2 == 0LL ? 0xC000009A : 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 208), (signed __int64)Pool2, 0LL) )
  {
    if ( Pool2 && Pool2 != qword_140019F20 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v2 = *(__int64 **)(a1 + 208);
  }
  else
  {
    v2 = Pool2;
  }
  if ( Pool2 )
  {
    goto LABEL_6;
  }
  return v5;
}
