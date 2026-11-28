/*
 * XREFs of ?CMockSuggestionsTask_CreateInstance@@YAJIPEAV?$CCoSimpleArray@PEAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@PEBG1PEAUITypeAheadProviderEventSink@@PEAU_GUID@@AEBU3@PEAPEAX@Z @ 0x180531C2C
 * Callers:
 *     ?GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180531E70 (-GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUI.c)
 *     ?GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180531ED0 (-GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITy.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMockSuggestionsTask_CreateInstance(
        int a1,
        __int64 *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        LPUNKNOWN pUnk,
        _OWORD *a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // esi
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // r15
  unsigned __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // r8
  __int64 v25; // rdx
  _OWORD *v26; // rbx
  _QWORD *v28; // [rsp+20h] [rbp-58h] BYREF

  v12 = -2147024882;
  v13 = operator new(0xA0uLL);
  v28 = v13;
  v14 = v13;
  if ( v13 )
  {
    v13[5] = 1LL;
    *((_DWORD *)v13 + 12) = 0;
    v13[7] = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *v13 = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
    v13[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v13[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v13[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v13[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    v13[13] = 0LL;
    v13[14] = 0LL;
    v13[15] = 0LL;
    v13[16] = 0LL;
    v13[17] = 0LL;
    *((_DWORD *)v13 + 18) = a1;
    v15 = v13 + 10;
    v16 = a2[1];
    v12 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
            v13 + 10,
            v16 + 1);
    if ( v12 < 0 )
      goto LABEL_20;
    if ( CoMarshalInterThreadInterfaceInStream(&IID_ITypeAheadProviderEventSink, pUnk, (LPSTREAM *)v14 + 16) < 0 )
      ATL::AtlComPtrAssign((struct IUnknown **)v14 + 17, pUnk);
    CoTaskMemFree((LPVOID)v14[14]);
    v12 = _AllocString<CTCoAllocPolicy>(v18, v17, a3, v14 + 14);
    if ( v12 < 0
      || (CoTaskMemFree((LPVOID)v14[15]), v12 = _AllocString<CTCoAllocPolicy>(v20, v19, a4, v14 + 15), v12 < 0) )
    {
LABEL_20:
      v26 = v14;
    }
    else
    {
      v23 = 0LL;
      if ( v16 )
      {
        do
        {
          v24 = *a2;
          v28 = 0LL;
          v12 = _AllocString<CTCoAllocPolicy>(v22, (__int64)v21, *(const WCHAR **)(v24 + 8 * v23), &v28);
          if ( v12 < 0
            || (v25 = v14[11], v25 == v14[13])
            && (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      v14 + 10,
                      v25 + 1) < 0 )
          {
            v26 = v14;
          }
          else
          {
            ++v14[11];
            v26 = v14;
            v21 = (_QWORD *)(*v15 + 8 * (v14[11] - 1LL));
            if ( v21 )
              *v21 = v28;
          }
          v23 = (unsigned int)(v23 + 1);
        }
        while ( (unsigned int)v23 < v16 );
        if ( v12 < 0 )
          goto LABEL_21;
      }
      else
      {
        v26 = v14;
      }
      v12 = (**(__int64 (__fastcall ***)(_OWORD *, __int64, __int64))v26)(v26, a7, a8);
      if ( v12 >= 0 )
        v26[9] = *a6;
    }
LABEL_21:
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)v12;
}
