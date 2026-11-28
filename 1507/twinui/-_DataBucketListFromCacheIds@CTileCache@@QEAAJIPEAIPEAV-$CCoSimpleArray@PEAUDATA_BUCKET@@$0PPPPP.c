/*
 * XREFs of ?_DataBucketListFromCacheIds@CTileCache@@QEAAJIPEAIPEAV?$CCoSimpleArray@PEAUDATA_BUCKET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUDATA_BUCKET@@@@@@@Z @ 0x18031EC5C
 * Callers:
 *     ?_PreLoad@CTileCache@@QEAAJIPEAI@Z @ 0x18031F900 (-_PreLoad@CTileCache@@QEAAJIPEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileCache::_DataBucketListFromCacheIds(__int64 *a1, unsigned int a2, unsigned int *a3, __int64 a4)
{
  int v4; // esi
  unsigned int v5; // ebp
  __int64 v10; // rax
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  size_t v15; // rdx
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r8
  _QWORD v21[7]; // [rsp+20h] [rbp-38h] BYREF
  int v22; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0;
  if ( a2 )
  {
    while ( v4 >= 0 )
    {
      v10 = *a1;
      v21[0] = 0LL;
      v22 = 0;
      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD *, int *))(v10 + 88))(a1, *a3, v21, &v22);
      if ( v4 >= 0 && v21[0] )
      {
        v11 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        v12 = v11;
        if ( v11 )
        {
          v4 = 0;
          *(_QWORD *)v11 = v21[0];
          v11[2] = v22;
          v13 = *(_QWORD *)(a4 + 8);
          if ( v13 != *(_QWORD *)(a4 + 24)
            || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                       a4,
                       v13 + 1),
                v4 >= 0) )
          {
            v14 = (_QWORD *)(*(_QWORD *)a4 + 8 * (*(_QWORD *)(a4 + 8))++);
            if ( v14 )
              *v14 = v12;
          }
        }
        else
        {
          v4 = -2147024882;
        }
      }
      ++v5;
      ++a3;
      if ( v5 >= a2 )
      {
        if ( v4 < 0 )
          return (unsigned int)v4;
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    v15 = *(_QWORD *)(a4 + 8);
    if ( v15 > 1 )
    {
      qsort(*(void **)a4, v15, 8uLL, (_CoreCrtNonSecureSearchSortCompareFunction)CompareDataBuckets);
      v16 = *(_QWORD *)(a4 + 8);
      while ( --v16 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)a4 + 8 * v16 - 8);
        v18 = *(_QWORD *)(*(_QWORD *)a4 + 8 * v16);
        if ( *(_QWORD *)v17 + *(unsigned int *)(v17 + 8) == *(_QWORD *)v18 )
        {
          *(_DWORD *)(v17 + 8) += *(_DWORD *)(v18 + 8);
          operator delete(*(void **)(*(_QWORD *)a4 + 8 * v16));
          v19 = *(_QWORD *)(a4 + 8);
          if ( v16 < v19 )
          {
            if ( v16 != v19 - 1 )
              memmove(
                (void *)(*(_QWORD *)a4 + 8 * v16),
                (const void *)(*(_QWORD *)a4 + 8 * v16 + 8),
                8 * (v19 - v16) - 8);
            --*(_QWORD *)(a4 + 8);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
