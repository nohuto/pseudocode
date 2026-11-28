/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18052FAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B260 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800630B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x18052F164 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18052F4C0 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ??1?$CAutoArrayMemPtr@VCSearchHistoryString@@@@QEAA@XZ @ 0x18052F718 (--1-$CAutoArrayMemPtr@VCSearchHistoryString@@@@QEAA@XZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z @ 0x18052FDAC (-Unmarshal@-$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProvide.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052FEDC (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054636C (-GetQueryId@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  char *v7; // rbx
  int String; // edi
  unsigned __int64 v9; // r14
  const struct _GUID *v10; // rdx
  unsigned int v11; // r15d
  unsigned __int64 v12; // r14
  _QWORD *v13; // rdx
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int QueryId; // eax
  __int64 v17; // rcx
  __int64 *v18; // rcx
  unsigned __int64 i; // rbx
  LPVOID v21; // [rsp+30h] [rbp-28h]
  unsigned __int64 v22; // [rsp+38h] [rbp-20h]
  LPVOID pv; // [rsp+40h] [rbp-18h]
  __int64 v24; // [rsp+48h] [rbp-10h]
  char *v25; // [rsp+90h] [rbp+38h] BYREF
  void *v26; // [rsp+98h] [rbp+40h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp+48h] BYREF
  char *v28; // [rsp+A8h] [rbp+50h] BYREF

  v2 = *((_QWORD *)this + 11);
  v3 = 24 * v2;
  if ( !is_mul_ok(v2, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v25 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = v2;
    v7 = v6 + 8;
    `eh vector constructor iterator'(
      v6 + 8,
      24LL,
      v2,
      (void (__fastcall *)(char *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v7 = 0LL;
  }
  v28 = v7;
  if ( v7 )
  {
    String = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= *((_QWORD *)this + 11) )
        break;
      String = CSearchHistoryString::FromQueryString(
                 (CSearchHistoryString *)&v7[24 * v9],
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v9));
      ++v9;
    }
    while ( String >= 0 );
    if ( String >= 0 )
    {
      v21 = 0LL;
      v22 = 0LL;
      pv = 0LL;
      v24 = 0LL;
      String = CSearchHistorySuggestionsTask::_SearchForMruItems(this);
      if ( String >= 0 )
      {
        v26 = 0LL;
        String = CEnumerableObjectCollection::CreateInstance(v22, v10, &v26);
        if ( String >= 0 )
        {
          v11 = 0;
          v12 = 0LL;
          v13 = v21;
          while ( v12 < *((unsigned int *)this + 32) )
          {
            if ( v12 < v22 && v11 < 2 )
            {
              v14 = 3 * v12;
              String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, v13[3 * v12++]);
              v13 = v21;
              v15 = v11 + 1;
              if ( *((int *)v21 + 2 * v14 + 4) <= 0 )
                v15 = v11;
              v11 = v15;
              if ( String >= 0 )
                continue;
            }
            if ( String < 0 )
              goto LABEL_28;
            break;
          }
          v25 = 0LL;
          String = CMarshalInterfaceOnce<ITypeAheadProviderEventSink>::Unmarshal((char *)this + 72, &v25);
          if ( String >= 0 )
          {
            ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v27, (__int64)v26);
            (*(void (__fastcall **)(char *, _QWORD, _QWORD, unsigned __int64, __int128 *))(*(_QWORD *)v25 + 24LL))(
              v25,
              *((_QWORD *)this + 14),
              *((_QWORD *)this + 15),
              v27,
              &TOID_SearchHistoryResults);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              QueryId = GetQueryId(*((const unsigned __int16 **)this + 14));
              McTemplateU0q_EtwEventWriteTransfer(v17, &TypeAhead_SearchHistoryResults_Stop, QueryId);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
        }
LABEL_28:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
      }
      v18 = (__int64 *)v21;
      if ( v21 )
      {
        for ( i = 0LL; i < v22; v18 = (__int64 *)v21 )
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18[3 * i++]);
        CoTaskMemFree(v18);
      }
    }
  }
  else
  {
    String = -2147024882;
  }
  CAutoArrayMemPtr<CSearchHistoryString>::~CAutoArrayMemPtr<CSearchHistoryString>(&v28);
  return (unsigned int)String;
}
