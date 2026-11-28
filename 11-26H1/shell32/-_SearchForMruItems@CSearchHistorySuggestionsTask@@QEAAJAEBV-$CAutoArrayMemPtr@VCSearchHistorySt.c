/*
 * XREFs of ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052FEDC
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18052FAE0 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A4B70 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x1803B9B2C (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x18052B378 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x18052F300 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ??1CSearchHistoryString@@QEAA@XZ @ 0x18052F7E0 (--1CSearchHistoryString@@QEAA@XZ.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x18052FDE0 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSear.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805327D0 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSearchHistorySuggestionsTask::_SearchForMruItems(
        const unsigned __int16 **this,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r14
  bool v5; // r13
  int MruList; // ebx
  unsigned int v7; // r12d
  unsigned int v8; // ecx
  bool v9; // al
  __int64 v10; // r8
  unsigned __int64 i; // rdi
  int v12; // r15d
  __int64 v13; // r12
  unsigned int v14; // r14d
  __int64 v15; // rdx
  const WCHAR *v16; // rdi
  const WCHAR *v17; // r8
  __int64 cchCount2; // r9
  char v19; // r14
  unsigned __int64 v20; // r8
  _QWORD *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  WCHAR *lpString2; // [rsp+20h] [rbp-69h]
  unsigned int v27; // [rsp+50h] [rbp-39h]
  int v28[2]; // [rsp+58h] [rbp-31h] BYREF
  struct IMruDataList *v29; // [rsp+60h] [rbp-29h] BYREF
  void *Buf1[2]; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v31; // [rsp+78h] [rbp-11h]
  __int64 v32; // [rsp+80h] [rbp-9h] BYREF
  bool v33; // [rsp+88h] [rbp-1h]
  char v34; // [rsp+89h] [rbp+0h]
  __int16 v35; // [rsp+8Ah] [rbp+1h]
  unsigned int v36; // [rsp+8Ch] [rbp+3h]
  int v37; // [rsp+90h] [rbp+7h]
  int v38; // [rsp+94h] [rbp+Bh]
  __int64 v39; // [rsp+98h] [rbp+Fh]
  bool v40; // [rsp+F0h] [rbp+67h] BYREF
  _QWORD *v41; // [rsp+F8h] [rbp+6Fh]
  _QWORD *v42; // [rsp+100h] [rbp+77h]
  unsigned int v43; // [rsp+108h] [rbp+7Fh]

  v42 = a3;
  v41 = a2;
  v3 = a2;
  v5 = 0;
  v29 = 0LL;
  MruList = CreateMruList(this[15], this[17], this[18], this[19], (HKEY)lpString2, (void **)&v29);
  if ( MruList < 0 )
  {
    if ( MruList == -2147024846 )
      MruList = 0;
  }
  else
  {
    v7 = 0;
    v43 = 0;
    v8 = 0;
    v27 = 0;
    v9 = 1;
    v40 = 1;
    do
    {
      if ( !v9 || v8 >= *((_DWORD *)this + 32) )
        break;
      *(_OWORD *)Buf1 = 0LL;
      v31 = 0;
      MruList = CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
                  this,
                  v29,
                  v7,
                  (struct CSearchHistoryString *)Buf1,
                  &v40);
      if ( MruList >= 0 && v40 )
      {
        for ( i = 0LL; ; ++i )
        {
          if ( i >= (unsigned __int64)this[11] )
          {
            v7 = v43;
            goto LABEL_41;
          }
          v12 = 0;
          v28[0] = 0;
          v39 = 3 * i;
          v13 = *v3 + 24 * i;
          if ( **(_WORD **)v13 )
          {
            v14 = *(_DWORD *)(v13 + 16);
            if ( v14 > 1 && v31 >= v14 && !memcmp_0(Buf1[1], *(const void **)(v13 + 8), v14 - 1) )
            {
              v5 = v31 == v14;
              goto LABEL_20;
            }
            v3 = v41;
          }
          else
          {
            if ( *(_WORD *)Buf1[0] )
              goto LABEL_20;
            v5 = 0;
          }
          if ( CSearchHistoryString::IsCompletedWithEditDistance(
                 (CSearchHistoryString *)v13,
                 this[15],
                 (const struct CSearchHistoryString *)Buf1,
                 v28) )
          {
            break;
          }
          v5 = 0;
        }
        v12 = v28[0];
LABEL_20:
        *(_QWORD *)v28 = 0LL;
        v15 = 2LL;
        if ( v12 > 0 )
          v15 = 10LL;
        v16 = (const WCHAR *)Buf1[0];
        MruList = CProviderTypeAheadResult::CreateInstance(Buf1[0], v15, v10, v28);
        if ( MruList < 0 )
        {
          v7 = v43;
        }
        else
        {
          MruList = 0;
          if ( v12 )
            goto LABEL_29;
          v17 = *(const WCHAR **)(*v41 + 8 * v39);
          if ( !*v17 )
            goto LABEL_28;
          cchCount2 = -1LL;
          do
            ++cchCount2;
          while ( v17[cchCount2] );
          if ( CompareStringEx(this[15], 0x20010u, v17, cchCount2, v16, cchCount2, 0LL, 0LL, 0LL) != 2 )
LABEL_29:
            v19 = 0;
          else
LABEL_28:
            v19 = 1;
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v32, (__int64 *)v28);
          v33 = v5;
          v34 = v19;
          v35 = 0;
          v7 = v43;
          v36 = v43;
          v37 = v12;
          v38 = 0;
          if ( v19 && !v12 )
            ++v27;
          v21 = v42;
          v22 = v42[1];
          if ( v22 != v42[3]
            || (MruList = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                            v42,
                            v22 + 1,
                            v20),
                MruList >= 0) )
          {
            v23 = v21[1];
            v21[1] = v23 + 1;
            v24 = *v21 + 24 * v23;
            if ( v24 )
            {
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)v24, &v32);
              *(_BYTE *)(v24 + 8) = v5;
              *(_BYTE *)(v24 + 9) = v19;
              *(_DWORD *)(v24 + 12) = v7;
              *(_DWORD *)(v24 + 16) = v12;
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v28);
        v3 = v41;
        v5 = 0;
      }
LABEL_41:
      v43 = ++v7;
      CSearchHistoryString::~CSearchHistoryString(Buf1);
      v9 = v40;
      v8 = v27;
    }
    while ( MruList >= 0 );
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
  return (unsigned int)MruList;
}
