/*
 * XREFs of ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x18013619C
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180197F60 (-_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_ReallocArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@_KPEAPEAV01@@Z @ 0x18004C748 (--$_ReallocArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV-$C.c)
 *     ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x18013633C (-_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV-$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@.c)
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1801DFA34 (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_1801DFA34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoColorization::_ComputeColorAlgorithm(
        CAutoColorization *this,
        struct CPixelBucket **a2,
        unsigned int a3,
        int a4)
{
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rbx
  unsigned __int64 i; // r9
  struct CPixelBucket *v13; // rdi
  int v14; // ebx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-28h]
  LPVOID v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  pv = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64 *)&pv,
         a3);
  v10 = retaddr;
  if ( v8 < 0 )
  {
    v16 = (unsigned int)v8;
    v17 = 5825LL;
  }
  else
  {
    v11 = 0LL;
    for ( i = v19; (unsigned int)v11 < a3; v11 = (unsigned int)(v11 + 1) )
    {
      v13 = a2[v11];
      if ( v13 )
      {
        if ( i != v21
          || (v15 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64 *)&pv,
                      i + 1),
              i = v19,
              v15 >= 0) )
        {
          v19 = ++i;
          v10 = (wil::details::in1diag3 *)((char *)pv + 8 * i - 8);
          if ( v10 )
          {
            *(_QWORD *)v10 = v13;
            i = v19;
          }
        }
      }
    }
    v22 = a4;
    v14 = 0;
    if ( i > 1 )
    {
      v14 = _ReallocArray<ATL::CComPtr<IOperationStatusTilePriv>,CTCoAllocPolicy>((__int64)v10, v9, 0LL, i >> 1, &v20);
      if ( v14 >= 0 )
      {
        CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
          &pv,
          &v22,
          0LL,
          v19);
        CoTaskMemFree(v20);
        v20 = 0LL;
      }
    }
    v10 = retaddr;
    if ( v14 >= 0 )
    {
      CAutoColorization::_ProcessColorBuckets(this, &pv);
      goto LABEL_11;
    }
    v16 = (unsigned int)v14;
    v17 = 5852LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v10,
    (void *)v17,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v16);
LABEL_11:
  if ( pv )
    CoTaskMemFree(pv);
}
