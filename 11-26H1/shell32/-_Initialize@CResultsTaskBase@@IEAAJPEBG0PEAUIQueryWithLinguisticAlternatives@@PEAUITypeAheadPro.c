/*
 * XREFs of ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x1805325A8
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18052F930 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18053082C (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18005E16C (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x180530238 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsTaskBase::_Initialize(
        CResultsTaskBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6)
{
  unsigned int v10; // eax
  _QWORD *v11; // rsi
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  LPVOID *v17; // rdx
  unsigned int i; // r14d
  __int64 (__fastcall *v19)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *); // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 **v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int16 *v26; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+60h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0;
  v27 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IQueryWithLinguisticAlternatives *, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v27);
    v10 = v27;
  }
  v11 = (_QWORD *)((char *)this + 80);
  v12 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
          (__int64 *)this + 10,
          v10 + 1);
  if ( v12 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 14));
    v12 = _AllocString<CTCoAllocPolicy>(v14, v13, a2, (_QWORD *)this + 14);
    if ( v12 >= 0 )
    {
      pv = 0LL;
      v12 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a2, (unsigned __int16 **)&pv);
      if ( v12 >= 0 )
      {
        v15 = *((_QWORD *)this + 11);
        if ( v15 != *((_QWORD *)this + 13)
          || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                    (__int64 *)this + 10,
                    v15 + 1) >= 0 )
        {
          v16 = *((_QWORD *)this + 11);
          *((_QWORD *)this + 11) = v16 + 1;
          v17 = (LPVOID *)(*v11 + 8 * v16);
          if ( v17 )
            *v17 = pv;
        }
        for ( i = 0; i < v27; ++i )
        {
          pv = 0LL;
          v19 = *(__int64 (__fastcall **)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL);
          CoTaskMemFree(0LL);
          v12 = v19(a4, i, &pv);
          if ( v12 >= 0 )
          {
            v26 = 0LL;
            v12 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((LPCWCH)pv, &v26);
            if ( v12 >= 0 )
            {
              v20 = *((_QWORD *)this + 11);
              if ( v20 != *((_QWORD *)this + 13)
                || (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                          (__int64 *)this + 10,
                          v20 + 1) >= 0 )
              {
                v21 = *((_QWORD *)this + 11);
                *((_QWORD *)this + 11) = v21 + 1;
                v22 = (unsigned __int16 **)(*v11 + 8 * v21);
                if ( v22 )
                  *v22 = v26;
              }
            }
          }
          CoTaskMemFree(pv);
          if ( v12 < 0 )
            return (unsigned int)v12;
        }
        CoTaskMemFree(*((LPVOID *)this + 15));
        v12 = _AllocString<CTCoAllocPolicy>(v24, v23, a3, (_QWORD *)this + 15);
        if ( v12 >= 0 )
        {
          v12 = CMarshaledInterface::Marshal(
                  (__int64 *)this + 9,
                  &GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                  (struct IUnknown *)a5,
                  1);
          if ( v12 >= 0 )
            *((_DWORD *)this + 32) = a6;
        }
      }
    }
  }
  return (unsigned int)v12;
}
