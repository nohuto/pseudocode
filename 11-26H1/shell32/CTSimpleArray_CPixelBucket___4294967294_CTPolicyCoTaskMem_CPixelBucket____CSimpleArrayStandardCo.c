/*
 * XREFs of CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x180165A10
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1801DFA34 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_1801DFA34.c)
 * Callees:
 *     ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180165B14 (-s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

char *__fastcall CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  char *v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  __int64 v9; // rbx
  struct CPixelBucket **v10; // r13
  __int64 v11; // r12
  char *result; // rax
  char v13; // [rsp+70h] [rbp+8h]
  unsigned __int64 v15; // [rsp+80h] [rbp+18h]

  v4 = a4 >> 1;
  v15 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v6, 8 * (a4 >> 1));
  v7 = 0LL;
  v8 = v4;
  v9 = 0LL;
  v13 = 0;
  do
  {
    v10 = (struct CPixelBucket **)&v6[8 * v8];
    v11 = 8 * v7;
    if ( 2 * !CAutoColorization::s_IsBrighterBucket(*(struct CPixelBucket **)(*(_QWORD *)(a1 + 16) + 8 * v7), *v10, *a2)
       - 1 > 0 )
    {
      ++v8;
      *(_QWORD *)&v6[8 * v9] = *v10;
      result = (char *)a4;
      if ( v8 == a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v9 + 8], (const void *)(v11 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v9 + 1)));
        v13 = 1;
      }
    }
    else
    {
      result = *(char **)(a1 + 16);
      ++v7;
      *(_QWORD *)&v6[8 * v9] = *(_QWORD *)&result[v11];
      if ( v7 == v15 )
        return result;
    }
    ++v9;
  }
  while ( !v13 );
  return result;
}
