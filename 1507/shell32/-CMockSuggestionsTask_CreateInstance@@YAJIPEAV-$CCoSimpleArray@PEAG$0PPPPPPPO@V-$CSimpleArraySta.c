/*
 * XREFs of ?CMockSuggestionsTask_CreateInstance@@YAJIPEAV?$CCoSimpleArray@PEAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@PEBG1PEAUITypeAheadProviderEventSink@@PEAU_GUID@@AEBU3@PEAPEAX@Z @ 0x1804DFE78
 * Callers:
 *     ?GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E0080 (-GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUI.c)
 *     ?GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E00E0 (-GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITy.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CMockSuggestionsTask@@QEAA@XZ @ 0x1804DFC40 (--0CMockSuggestionsTask@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CMockSuggestionsTask_CreateInstance(
        int a1,
        _QWORD *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        LPUNKNOWN pUnk,
        _OWORD *a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // esi
  CMockSuggestionsTask *v13; // rax
  CMockSuggestionsTask *v14; // rdi
  unsigned __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  _QWORD *v22; // rdx
  unsigned int v23; // ebp
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  const WCHAR *v26; // r8
  __int64 v27; // rdx
  __int64 v29; // [rsp+20h] [rbp-48h]
  __int64 v30; // [rsp+20h] [rbp-48h]
  __int64 v31; // [rsp+20h] [rbp-48h]
  char *v32; // [rsp+30h] [rbp-38h] BYREF

  v12 = -2147024882;
  v13 = (CMockSuggestionsTask *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v13 )
    v14 = CMockSuggestionsTask::CMockSuggestionsTask(v13);
  else
    v14 = 0LL;
  if ( v14 )
  {
    *((_DWORD *)v14 + 18) = a1;
    v15 = a2[1];
    v12 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
            (char *)v14 + 80,
            v15 + 1);
    if ( v12 >= 0 )
    {
      if ( CoMarshalInterThreadInterfaceInStream(&IID_ITypeAheadProviderEventSink, pUnk, (LPSTREAM *)v14 + 16) < 0 )
        ATL::AtlComPtrAssign((struct IUnknown **)v14 + 17, pUnk);
      CoTaskMemFree(*((LPVOID *)v14 + 14));
      v18 = -1LL;
      do
        ++v18;
      while ( a3[v18] );
      v12 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, a3, v18, v29, (char **)v14 + 14);
      if ( v12 >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v14 + 15));
        v21 = -1LL;
        do
          ++v21;
        while ( a4[v21] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v20, v19, a4, v21, v30, (char **)v14 + 15);
        if ( v12 >= 0 )
        {
          v23 = 0;
          if ( v15 )
          {
            v24 = 0LL;
            do
            {
              v25 = -1LL;
              v26 = *(const WCHAR **)(*a2 + 8 * v24);
              do
                ++v25;
              while ( v26[v25] );
              v12 = _AllocStringWorker<CTCoAllocPolicy>(v24, (__int64)v22, v26, v25, v31, &v32);
              if ( v12 >= 0 )
              {
                v27 = *((_QWORD *)v14 + 11);
                if ( v27 != *((_QWORD *)v14 + 13)
                  || (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                            (char *)v14 + 80,
                            v27 + 1) >= 0 )
                {
                  v22 = (_QWORD *)(*((_QWORD *)v14 + 10) + 8 * (*((_QWORD *)v14 + 11))++);
                  if ( v22 )
                    *v22 = v32;
                }
              }
              v24 = ++v23;
            }
            while ( v23 < v15 );
          }
          if ( v12 >= 0 )
          {
            v12 = (**(__int64 (__fastcall ***)(CMockSuggestionsTask *, __int64, __int64))v14)(v14, a7, a8);
            if ( v12 >= 0 )
              *((_OWORD *)v14 + 9) = *a6;
          }
        }
      }
    }
    (*(void (__fastcall **)(CMockSuggestionsTask *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v12;
}
