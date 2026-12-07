/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z
 *     ??1?$CAutoArrayMemPtr@VCSearchHistoryString@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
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
  void *v11; // rcx
  unsigned int v12; // r15d
  unsigned __int64 v13; // r14
  _QWORD *v14; // rdx
  __int64 v15; // rbx
  unsigned int v16; // eax
  unsigned int QueryId; // eax
  __int64 v18; // rcx
  __int64 *v19; // rcx
  unsigned __int64 i; // rbx
  LPVOID v22; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-20h]
  LPVOID pv[3]; // [rsp+40h] [rbp-18h] BYREF
  char *v25; // [rsp+90h] [rbp+38h] BYREF
  void *v26; // [rsp+98h] [rbp+40h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp+48h] BYREF
  char *v28; // [rsp+A8h] [rbp+50h] BYREF

  v2 = *((_QWORD *)this + 11);
  v3 = 24 * v2;
  if ( !is_mul_ok(v2, 0x18uLL) )
  {
    v3 = -1LL;
  }
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
  {
    v5 = -1LL;
  }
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
      {
        break;
      }
      String = CSearchHistoryString::FromQueryString(
                 (CSearchHistoryString *)&v7[24 * v9],
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v9));
      ++v9;
    }
    while ( String >= 0 );
    if ( String >= 0 )
    {
      v22 = 0LL;
      v23 = 0LL;
      pv[0] = 0LL;
      pv[1] = 0LL;
      String = CSearchHistorySuggestionsTask::_SearchForMruItems(this, &v28, &v22);
      if ( String >= 0 )
      {
        v11 = (void *)v23;
        if ( v23 > 1 )
        {
          pv[0] = 0LL;
          v27 = 0LL;
          if ( (int)ULongLongMult(v23 >> 1, 0x18uLL, &v27) >= 0
            && (int)CTCoAllocPolicy::Realloc(v11, (__int64)v10, 0LL, v27, pv) >= 0 )
          {
            ____MergeSort_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
              (__int64)&v22,
              (__int64)&v25,
              0LL,
              v23);
            CoTaskMemFree(pv[0]);
            pv[0] = 0LL;
          }
        }
        v26 = 0LL;
        String = CEnumerableObjectCollection::CreateInstance((__int64)v11, v10, &v26);
        if ( String >= 0 )
        {
          v12 = 0;
          v13 = 0LL;
          v14 = v22;
          while ( v13 < *((unsigned int *)this + 32) )
          {
            if ( v13 < v23 && v12 < 2 )
            {
              v15 = 3 * v13;
              String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, v14[3 * v13++]);
              v14 = v22;
              v16 = v12 + 1;
              if ( *((int *)v22 + 2 * v15 + 4) <= 0 )
              {
                v16 = v12;
              }
              v12 = v16;
              if ( String >= 0 )
              {
                continue;
              }
            }
            if ( String < 0 )
            {
              goto LABEL_32;
            }
            break;
          }
          v25 = 0LL;
          String = CMarshalInterfaceOnce<ITypeAheadProviderEventSink>::Unmarshal(
                     (CSearchHistorySuggestionsTask *)((char *)this + 72),
                     (void **)&v25);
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
              QueryId = GetQueryId(*((unsigned __int8 **)this + 14));
              McTemplateU0q_EtwEventWriteTransfer(v18, &TypeAhead_SearchHistoryResults_Stop, QueryId);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
        }
LABEL_32:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
      }
      v19 = (__int64 *)v22;
      if ( v22 )
      {
        for ( i = 0LL; i < v23; v19 = (__int64 *)v22 )
        {
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19[3 * i++]);
        }
        CoTaskMemFree(v19);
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
