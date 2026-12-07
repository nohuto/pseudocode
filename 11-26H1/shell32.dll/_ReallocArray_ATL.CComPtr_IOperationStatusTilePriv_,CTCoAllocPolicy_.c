/*
 * XREFs of ??$_ReallocArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@VCTCoAllocPolicy@@@@YAJPEAXKPEAV?$CComPtr@UIOperationStatusTilePriv@@@ATL@@_KPEAPEAV01@@Z
 * Callers:
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z
 *     ??$SortEx@VElementWidthComparer@@@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJAEBVElementWidthComparer@@@Z
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z
 *     ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall _ReallocArray<ATL::CComPtr<IOperationStatusTilePriv>,CTCoAllocPolicy>(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  unsigned __int64 v5; // rbx
  void *v6; // rax
  unsigned __int64 v7; // rax

  *a5 = 0LL;
  v5 = 8 * a4;
  if ( !is_mul_ok(a4, 8uLL) )
  {
    return 2147942934LL;
  }
  v6 = CoTaskMemRealloc(a3, 8 * a4);
  *a5 = v6;
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v7 = CTCoAllocPolicy::_CoTaskMemSize(v6);
  if ( v7 > v5 )
  {
    memset_0((void *)(v5 + *a5), 0, v7 - v5);
  }
  return 0LL;
}
