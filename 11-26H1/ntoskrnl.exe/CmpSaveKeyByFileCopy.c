/*
 * XREFs of CmpSaveKeyByFileCopy
 * Callers:
 *     CmSaveKey
 * Callees:
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpFileFlush
 *     CmpFileRead
 *     CmpFileWrite
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmpSaveKeyByFileCopy(__int64 a1, __int64 a2)
{
  char *Pool2; // rsi
  unsigned int v5; // ebx
  unsigned int v6; // r15d
  unsigned int i; // ebx
  ULONG v8; // r14d
  NTSTATUS v9; // eax
  int v10; // ecx
  _DWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  char *v13; // [rsp+38h] [rbp-18h]
  int v14; // [rsp+40h] [rbp-10h]

  v12[1] = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, 0x10000uLL, '  MC');
  if ( Pool2 )
  {
    CmpBecomeActiveFlusherAndReconciler(a1);
    if ( (*(_DWORD *)(a1 + 4232) & 2) != 0 )
    {
      v5 = -1073741670;
    }
    else
    {
      *(_QWORD *)(a1 + 1560) = a2;
      if ( (int)CmpFileRead(a1, 0, 0, Pool2, 0x1000u) < 0 )
      {
        goto LABEL_6;
      }
      v6 = *((_DWORD *)Pool2 + 10);
      ++*((_DWORD *)Pool2 + 1);
      v12[0] = 0;
      v13 = Pool2;
      v14 = 4096;
      if ( (int)CmpFileWrite(a1, 2u, (__int64)v12, 1u, 0) < 0 )
      {
        goto LABEL_6;
      }
      for ( i = 0; i < v6; i += v8 )
      {
        v8 = v6 - i;
        if ( v6 - i > 0x10000 )
        {
          v8 = 0x10000;
        }
        if ( (int)CmpFileRead(a1, 0, i + 4096, Pool2, v8) < 0 )
        {
          goto LABEL_6;
        }
        v12[0] = i + 4096;
        v13 = Pool2;
        v14 = v8;
        if ( (int)CmpFileWrite(a1, 2u, (__int64)v12, 1u, 0) < 0 )
        {
          goto LABEL_6;
        }
      }
      if ( CmpFileFlush(a1, 2u) < 0
        || (int)CmpFileRead(a1, 0, 0, Pool2, 0x1000u) < 0
        || (*(_QWORD *)(Pool2 + 4) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(Pool2 + 4)), (__m128i)_xmm).m128i_u64[0],
            v12[0] = 0,
            v13 = Pool2,
            v14 = 4096,
            (int)CmpFileWrite(a1, 2u, (__int64)v12, 1u, 0) < 0) )
      {
LABEL_6:
        v5 = -1073741491;
      }
      else
      {
        v9 = CmpFileFlush(a1, 2u);
        v10 = 0;
        if ( v9 < 0 )
        {
          v10 = -1073741491;
        }
        v5 = v10;
      }
    }
    *(_QWORD *)(a1 + 1560) = 0LL;
    CmpFinishBeingActiveFlusherAndReconciler(a1);
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
