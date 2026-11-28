/*
 * XREFs of ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18052FDE0
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052FEDC (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x18052F164 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
        const unsigned __int16 **this,
        struct IMruDataList *a2,
        unsigned int a3,
        struct CSearchHistoryString *a4,
        bool *a5)
{
  void *v9; // rcx
  int String; // ebx
  char v11; // r10
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v14; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 v16; // [rsp+98h] [rbp+50h] BYREF

  LODWORD(v16) = 0;
  if ( (*(int (__fastcall **)(struct IMruDataList *, _QWORD, _QWORD, unsigned __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         a3,
         0LL,
         &v16) < 0 )
  {
    String = 0;
    *a5 = 0;
  }
  else
  {
    *a5 = 1;
    v14 = 0LL;
    v15 = 0LL;
    String = ULongLongMult((unsigned int)v16, 1uLL, &v15);
    if ( String >= 0 )
    {
      String = CTCoAllocPolicy::Alloc(v9, v11, v15, (void **)&v14);
      if ( String >= 0 )
      {
        v12 = v14;
        String = (*(__int64 (__fastcall **)(struct IMruDataList *, _QWORD, unsigned __int16 *, _QWORD))(*(_QWORD *)a2 + 56LL))(
                   a2,
                   a3,
                   v14,
                   (unsigned int)v16);
        if ( String >= 0 )
        {
          if ( v12[((unsigned int)v16 >> 1) - 1] )
            String = -2147024809;
          else
            String = CSearchHistoryString::FromQueryString(a4, this[15], v12);
        }
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v14);
  }
  return (unsigned int)String;
}
