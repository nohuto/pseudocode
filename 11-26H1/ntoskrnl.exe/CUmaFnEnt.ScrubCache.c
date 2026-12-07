/*
 * XREFs of ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 * Callers:
 *     ??$RtlpxSameFunction@VCUmaFnEnt@@@@YA?AVCUmaFnEnt@@AEBV0@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpxTrivialFunction@VCUmaFnEnt@@@@YAKAEBVCUmaFnEnt@@@Z
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ??0CUmaFnEnt@@QEAA@AEBV0@@Z
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     RtlDispatchException
 *     RtlLookupExceptionHandler
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpSameFunction
 *     RtlpVirtualUnwindForStackWalk
 * Callees:
 *     ExGetHeapFromVA
 *     ExpCacheAlignedAllocationGetOuterHeader
 *     ExpFreePoolChecks
 *     ExpGetEntryBilledProcess
 *     ExpPoolTypeToPoolFlags
 *     ExpRemovePoolTracker
 *     ExpRemoveTagForBigPages
 *     ExpReturnPoolQuota
 *     ExReturnPoolQuota
 *     KasanMarkAddressValidNoInline
 *     MiGetSystemRegionType
 *     RtlpHpFreeHeap
 *     RtlpLookasideFree
 *     ViFreeTrackedPool
 */

void __fastcall CUmaFnEnt::ScrubCache(ULONG_PTR *this)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rcx
  __int64 v4; // r14
  ULONG_PTR HeapFromVA; // r15
  int SystemRegionType; // eax
  ULONG_PTR v7; // rdx
  _WORD *OuterHeader; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rdx
  unsigned int v11; // [rsp+80h] [rbp+40h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+88h] [rbp+48h] BYREF
  __int64 v13; // [rsp+90h] [rbp+50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+98h] [rbp+58h] BYREF

  v1 = *this;
  if ( *this )
  {
    v3 = *this;
    BugCheckParameter4 = 0LL;
    v11 = 0;
    v4 = 0LL;
    v13 = 0LL;
    BugCheckParameter2 = 0LL;
    HeapFromVA = ExGetHeapFromVA(v3);
    if ( (v1 & 0xFFF) != 0 )
    {
      OuterHeader = (_WORD *)(v1 - 16);
      BugCheckParameter2 = ExpGetEntryBilledProcess(v1 - 16);
      if ( BugCheckParameter2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        ExReturnPoolQuota(v1);
      }
      if ( (*(_BYTE *)(v1 - 13) & 4) != 0 )
      {
        v4 = 16LL * (unsigned __int8)*OuterHeader;
        OuterHeader = ExpCacheAlignedAllocationGetOuterHeader((_WORD *)(v1 - 16));
        *((_BYTE *)OuterHeader + 3) |= 4u;
      }
      v11 = *((_DWORD *)OuterHeader + 1);
      v13 = ExpPoolTypeToPoolFlags(*((unsigned __int8 *)OuterHeader + 3), *((_BYTE *)OuterHeader + 3) & 8);
      v9 = (unsigned __int64)(OuterHeader + 8);
      BugCheckParameter4 = 16LL * (unsigned __int8)OuterHeader[1];
    }
    else
    {
      SystemRegionType = MiGetSystemRegionType(v1);
      if ( SystemRegionType == 4 || (v7 = 256LL, SystemRegionType != 5) )
      {
        v7 = 64LL;
      }
      ExpRemoveTagForBigPages(v1, v7, 1, &v11, &v13, &BugCheckParameter4, &BugCheckParameter2);
      if ( BugCheckParameter2 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        ExpReturnPoolQuota((struct _KPROCESS *)BugCheckParameter2, BugCheckParameter4, v13, v11);
      }
      OuterHeader = (_WORD *)v1;
      v9 = v1;
    }
    ExpFreePoolChecks((ULONG_PTR)OuterHeader, v1);
    ExpRemovePoolTracker(v11, BugCheckParameter4, v13 | 0x200000000LL, v9);
    if ( (v13 & 0x400) != 0 )
    {
      ViFreeTrackedPool(v1, BugCheckParameter4 - v4, (v13 & 0x100) != 0, 0);
    }
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressValidNoInline((ULONG_PTR)OuterHeader, BugCheckParameter4);
    }
    if ( BugCheckParameter4 - 513 > 0xD7F
      || (v10 = *(_QWORD *)(HeapFromVA + 56)) == 0
      || !(unsigned int)RtlpLookasideFree(
                          v10
                        + 64
                        + ((unsigned __int64)((unsigned int)(unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)(BugCheckParameter4 + 15) >> 4]
                                            - 33) << 6),
                          (_SLIST_ENTRY *)OuterHeader) )
    {
      RtlpHpFreeHeap(HeapFromVA, OuterHeader);
    }
    *this = 0LL;
  }
  this[1] = 0LL;
  this[2] = 0LL;
  this[3] = 0LL;
  this[4] = 0LL;
}
