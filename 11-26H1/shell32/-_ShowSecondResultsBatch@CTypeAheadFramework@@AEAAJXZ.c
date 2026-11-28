/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18052E000
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18052DCA8 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x18052C11C (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x18052CF04 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D278 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D480 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D664 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052DADC (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052DD30 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18052EBC0 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054636C (-GetQueryId@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(struct IObjectCollection **this)
{
  CTypeAheadFramework *v1; // rbx
  int v2; // edx
  int v3; // eax
  int v4; // eax
  char v5; // dl
  const struct _GUID *v6; // rdx
  int v7; // edi
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int MaxAllowedResults; // eax
  int v11; // r10d
  unsigned int v12; // edi
  unsigned int v13; // edi
  __int64 *v14; // rcx
  char v15; // dl
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  _DWORD *v18; // rsi
  const struct _GUID *v19; // rdx
  _DWORD *v20; // rsi
  char v21; // dl
  const struct _GUID *v22; // rdx
  _DWORD *v23; // rsi
  char v24; // dl
  const struct _GUID *v25; // rdx
  __int64 v26; // rdx
  struct IObjectCollection *v27; // rcx
  char v28; // dl
  unsigned int QueryId; // eax
  __int64 v30; // rcx
  void *v32; // [rsp+50h] [rbp-18h] BYREF
  void *v33[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v34; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v35; // [rsp+B8h] [rbp+50h] BYREF
  void *v36; // [rsp+C0h] [rbp+58h] BYREF
  int v37; // [rsp+C8h] [rbp+60h] BYREF

  v1 = (CTypeAheadFramework *)this;
  v2 = *((_DWORD *)this + 15);
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 106);
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !v3 && !*((_DWORD *)this + 118) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp((CTypeAheadFramework *)this, this[39]);
LABEL_111:
        v7 = v4;
LABEL_112:
        if ( v7 < 0 )
          goto LABEL_114;
        goto LABEL_113;
      }
      goto LABEL_113;
    }
    this = (struct IObjectCollection **)*((unsigned int *)this + 118);
    if ( !v3 )
    {
      if ( (_DWORD)this
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)v1 + 31)
        && (v5 & 8) == 0 )
      {
        goto LABEL_113;
      }
      v34 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
             *((_QWORD *)v1 + 38),
             &v34);
      if ( v7 < 0 )
        goto LABEL_114;
      if ( !*((_DWORD *)v1 + 105) || !*((_DWORD *)v1 + 117) )
        goto LABEL_113;
      *((_DWORD *)v1 + 106) = 1;
      *((_DWORD *)v1 + 118) = 1;
      v32 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v6, &v32);
      if ( v7 >= 0 )
      {
        v35 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v32, 1LL, *((_QWORD *)v1 + 39));
        if ( v7 >= 0 )
        {
          if ( v35 >= 0xB
            || v34 != 2
            || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)v1 + 39), 1LL, v32), v7 >= 0) )
          {
            v33[0] = 0LL;
            if ( (int)CEnumerableObjectCollection::CreateInstance(v9, v8, v33) >= 0
              && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
                   *((_QWORD *)v1 + 38),
                   &v34) >= 0 )
            {
              v37 = 0;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v1 + 39) + 24LL))(*((_QWORD *)v1 + 39), &v37) >= 0 )
              {
                v34 += v37;
                if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v32 + 24LL))(v32, &v35) >= 0 )
                {
                  LODWORD(v36) = 0;
                  if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(v33[0], 0LL, *((_QWORD *)v1 + 39)) >= 0
                    && (unsigned int)v36 < 0xC
                    && (v34 >= 2 || v35 >= 0xB) )
                  {
                    MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(v1, (int)v36);
                    v12 = MaxAllowedResults - v11 - v35 - v34;
                    LODWORD(v36) = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)v1 + 39), 1LL, v32) >= 0 )
                    {
                      v13 = v12 - (_DWORD)v36;
                      LODWORD(v36) = 0;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(v32, 1LL, *((_QWORD *)v1 + 39)) >= 0
                        && (unsigned int)v36 < v13 )
                      {
                        CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)v1 + 39), 1LL, v32);
                      }
                    }
                  }
                }
              }
            }
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v32);
            if ( v7 >= 0 && *((_DWORD *)v1 + 117) )
              v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(
                     *((_QWORD *)v1 + 39),
                     v33[0]);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v33);
          }
        }
      }
      v14 = (__int64 *)&v32;
LABEL_94:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v14);
      goto LABEL_112;
    }
    if ( (_DWORD)this
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)v1 + 31)
      && (v15 & 8) == 0 )
    {
      goto LABEL_113;
    }
    v34 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(*((_QWORD *)v1 + 38), &v34);
    if ( v7 < 0 )
      goto LABEL_114;
    v36 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v17, v16, &v36);
    if ( v7 >= 0 )
    {
      v35 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v36, 0LL, *((_QWORD *)v1 + 39));
      if ( v7 >= 0 )
      {
        if ( v35 >= 0xC
          || v34 < 0xD
          || (CTypeAheadFramework::_GetMaxAllowedResults(v1, v35),
              v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)v1 + 39), 1LL, 0LL),
              v7 >= 0) )
        {
          if ( *((_DWORD *)v1 + 117) )
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v36);
        }
      }
    }
LABEL_93:
    v14 = (__int64 *)&v36;
    goto LABEL_94;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) == 5 )
    {
      v20 = this + 59;
      if ( !*((_DWORD *)this + 94) )
      {
        if ( !*v20 )
        {
          v4 = CTypeAheadFramework::_PrepareHistoryApp((CTypeAheadFramework *)this, this[39]);
          goto LABEL_111;
        }
        goto LABEL_113;
      }
      if ( *v20
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 31)
        && (v21 & 8) == 0 )
      {
        goto LABEL_113;
      }
      v34 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
             *((_QWORD *)v1 + 38),
             &v34);
      if ( v7 < 0 )
        goto LABEL_114;
      if ( !*((_DWORD *)v1 + 117) )
        goto LABEL_113;
      *v20 = 1;
      v36 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v22, &v36);
      if ( v7 >= 0 )
      {
        v35 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v36, 0LL, *((_QWORD *)v1 + 39));
        if ( v7 >= 0 )
        {
          if ( v35 >= 0x17
            || v34 != 2
            || (CTypeAheadFramework::_GetMaxAllowedResults(v1, v35),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)v1 + 39), 1LL, v36),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v36);
          }
        }
      }
      goto LABEL_93;
    }
    if ( (v2 & 6) == 6 )
    {
      v23 = this + 59;
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*v23 )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp((CTypeAheadFramework *)this, this[39]);
          goto LABEL_111;
        }
        goto LABEL_113;
      }
      if ( *v23
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 31)
        && (v24 & 8) == 0 )
      {
        goto LABEL_113;
      }
      v34 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
             *((_QWORD *)v1 + 38),
             &v34);
      if ( !*((_DWORD *)v1 + 117) )
        goto LABEL_112;
      *v23 = 1;
      v36 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v25, &v36);
      if ( v7 >= 0 )
      {
        v35 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v36, 0LL, *((_QWORD *)v1 + 39));
        if ( v7 >= 0 )
        {
          if ( v35 >= 0xD
            || v34 != 12
            || (CTypeAheadFramework::_GetMaxAllowedResults(v1, v35),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)v1 + 39), 1LL, v36),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v36);
          }
        }
      }
      goto LABEL_93;
    }
    if ( (v2 & 1) != 0 )
    {
      if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
        goto LABEL_113;
      *((_DWORD *)this + 94) = 1;
    }
    else
    {
      if ( (v2 & 2) == 0 )
      {
        if ( (v2 & 4) == 0
          || !*((_DWORD *)this + 117)
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 31)
          && (v28 & 8) == 0
          || *((_DWORD *)v1 + 118) )
        {
          goto LABEL_113;
        }
        *((_DWORD *)v1 + 118) = 1;
        v26 = 0LL;
        v27 = (struct IObjectCollection *)*((_QWORD *)v1 + 39);
LABEL_110:
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v27, v26, 0LL);
        goto LABEL_111;
      }
      if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
        goto LABEL_113;
      *((_DWORD *)this + 106) = 1;
    }
    v26 = 1LL;
    v27 = this[39];
    goto LABEL_110;
  }
  v18 = this + 53;
  if ( *((_DWORD *)this + 94) )
  {
    if ( *v18
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 31)
      || !*((_DWORD *)v1 + 105) )
    {
      goto LABEL_113;
    }
    v34 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(*((_QWORD *)v1 + 38), &v34);
    if ( v7 < 0 )
      goto LABEL_114;
    if ( !*((_DWORD *)v1 + 105) )
      goto LABEL_113;
    *v18 = 1;
    v36 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v19, &v36);
    if ( v7 >= 0 )
    {
      v35 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(v36, 1LL, *((_QWORD *)v1 + 39));
      if ( v7 >= 0 )
      {
        if ( v35 >= 0x17
          || v34 != 2
          || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(*((_QWORD *)v1 + 39), 1LL, v36), v7 >= 0) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v36);
        }
      }
    }
    goto LABEL_93;
  }
  if ( !*v18 )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal((CTypeAheadFramework *)this, this[39]);
    goto LABEL_111;
  }
LABEL_113:
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(
         (CTypeAheadFramework *)this,
         *((struct IObjectCollection **)v1 + 39));
LABEL_114:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)v1 + 31));
    McTemplateU0q_EtwEventWriteTransfer(v30, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( v7 >= 0 )
  {
    v34 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 39) + 24LL))(*((_QWORD *)v1 + 39), &v34);
    if ( v7 >= 0 )
    {
      if ( v34 )
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (__int64 *)v1 + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)v1 + 39));
    }
  }
  return (unsigned int)v7;
}
