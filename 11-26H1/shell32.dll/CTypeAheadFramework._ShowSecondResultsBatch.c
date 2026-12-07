/*
 * XREFs of ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
 * Callees:
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTypeAheadFramework::_ShowSecondResultsBatch(CTypeAheadFramework *this)
{
  CTypeAheadFramework *v1; // rbx
  int v2; // edx
  int v3; // eax
  int v4; // eax
  char v5; // dl
  const struct _GUID *v6; // rdx
  int v7; // edi
  unsigned int v8; // eax
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ecx
  int MaxAllowedResults; // eax
  int v13; // r10d
  unsigned int v14; // edi
  unsigned int v15; // edi
  __int64 *v16; // rcx
  char v17; // dl
  const struct _GUID *v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ecx
  int v21; // eax
  int v22; // r11d
  unsigned int *v23; // r10
  _DWORD *v24; // rsi
  const struct _GUID *v25; // rdx
  unsigned int v26; // ecx
  _DWORD *v27; // rsi
  char v28; // dl
  const struct _GUID *v29; // rdx
  unsigned int v30; // ecx
  int v31; // eax
  int v32; // r10d
  _DWORD *v33; // rsi
  char v34; // dl
  const struct _GUID *v35; // rdx
  unsigned int v36; // ecx
  int v37; // eax
  int v38; // r10d
  char *v39; // rax
  int v40; // edx
  struct IObjectCollection *v41; // rcx
  char v42; // dl
  unsigned int QueryId; // eax
  __int64 v44; // rcx
  void *v46; // [rsp+50h] [rbp-18h] BYREF
  void *v47[2]; // [rsp+58h] [rbp-10h] BYREF
  unsigned int v48; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v49; // [rsp+B8h] [rbp+50h] BYREF
  void *v50; // [rsp+C0h] [rbp+58h] BYREF
  int v51; // [rsp+C8h] [rbp+60h] BYREF

  v1 = this;
  v2 = *((_DWORD *)this + 15);
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v3 = *((_DWORD *)this + 106);
    if ( !*((_DWORD *)this + 94) )
    {
      if ( !v3 && !*((_DWORD *)this + 118) )
      {
        v4 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 39));
LABEL_129:
        v7 = v4;
LABEL_130:
        if ( v7 < 0 )
        {
          goto LABEL_132;
        }
        goto LABEL_131;
      }
      goto LABEL_131;
    }
    this = (CTypeAheadFramework *)*((unsigned int *)this + 118);
    if ( !v3 )
    {
      if ( (_DWORD)this
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)v1 + 31)
        && (v5 & 8) == 0 )
      {
        goto LABEL_131;
      }
      v48 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
             *((_QWORD *)v1 + 38),
             &v48);
      if ( v7 < 0 )
      {
        goto LABEL_132;
      }
      if ( !*((_DWORD *)v1 + 105) || !*((_DWORD *)v1 + 117) )
      {
        goto LABEL_131;
      }
      *((_DWORD *)v1 + 106) = 1;
      *((_DWORD *)v1 + 118) = 1;
      v46 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v6, &v46);
      if ( v7 >= 0 )
      {
        v8 = v48 >= 2 ? 11 : 13 - v48;
        v49 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v46,
               1,
               *((struct IObjectCollection **)v1 + 39),
               0LL,
               *((struct IObjectCollection **)v1 + 38),
               (_QWORD *)v1 + 48,
               0,
               v8,
               (_DWORD *)v1 + 104,
               &v49);
        if ( v7 >= 0 )
        {
          if ( v49 >= 0xB
            || v48 != 2
            || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)v1 + 39),
                       1,
                       (struct IObjectCollection *)v46,
                       0LL,
                       *((struct IObjectCollection **)v1 + 38),
                       (_QWORD *)v1 + 42,
                       *((_DWORD *)v1 + 92),
                       11 - v49,
                       (_DWORD *)v1 + 92,
                       0LL),
                v7 >= 0) )
          {
            v47[0] = 0LL;
            if ( (int)CEnumerableObjectCollection::CreateInstance(v10, v9, v47) >= 0
              && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
                   *((_QWORD *)v1 + 38),
                   &v48) >= 0 )
            {
              v51 = 0;
              if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)v1 + 39) + 24LL))(*((_QWORD *)v1 + 39), &v51) >= 0 )
              {
                v48 += v51;
                if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v46 + 24LL))(v46, &v49) >= 0 )
                {
                  v11 = v49 + v48 >= 0xD ? 12 : 25 - v49 - v48;
                  LODWORD(v50) = 0;
                  if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                              (struct IObjectCollection *)v47[0],
                              0,
                              *((struct IObjectCollection **)v1 + 39),
                              (struct IObjectCollection *)v46,
                              *((struct IObjectCollection **)v1 + 38),
                              (_QWORD *)v1 + 54,
                              0,
                              v11,
                              0LL,
                              (unsigned int *)&v50) >= 0
                    && (unsigned int)v50 < 0xC
                    && (v48 >= 2 || v49 >= 0xB) )
                  {
                    MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(v1, (int)v50);
                    v14 = MaxAllowedResults - v13 - v49 - v48;
                    LODWORD(v50) = 0;
                    if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                *((struct IObjectCollection **)v1 + 39),
                                1,
                                (struct IObjectCollection *)v46,
                                (struct IObjectCollection *)v47[0],
                                *((struct IObjectCollection **)v1 + 38),
                                (_QWORD *)v1 + 42,
                                *((_DWORD *)v1 + 92),
                                (v14 + 1) >> 1,
                                (_DWORD *)v1 + 92,
                                (unsigned int *)&v50) >= 0 )
                    {
                      v15 = v14 - (_DWORD)v50;
                      LODWORD(v50) = 0;
                      if ( (int)CTypeAheadFramework::s_CopyResultsWODuplicates(
                                  (struct IObjectCollection *)v46,
                                  1,
                                  *((struct IObjectCollection **)v1 + 39),
                                  (struct IObjectCollection *)v47[0],
                                  *((struct IObjectCollection **)v1 + 38),
                                  (_QWORD *)v1 + 48,
                                  *((_DWORD *)v1 + 104),
                                  v15,
                                  (_DWORD *)v1 + 104,
                                  (unsigned int *)&v50) >= 0
                        && (unsigned int)v50 < v15 )
                      {
                        CTypeAheadFramework::s_CopyResultsWODuplicates(
                          *((struct IObjectCollection **)v1 + 39),
                          1,
                          (struct IObjectCollection *)v46,
                          (struct IObjectCollection *)v47[0],
                          *((struct IObjectCollection **)v1 + 38),
                          (_QWORD *)v1 + 42,
                          *((_DWORD *)v1 + 92),
                          v15 - (_DWORD)v50,
                          0LL,
                          0LL);
                      }
                    }
                  }
                }
              }
            }
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v46);
            if ( v7 >= 0 && *((_DWORD *)v1 + 117) )
            {
              v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(
                     *((_QWORD *)v1 + 39),
                     v47[0]);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v47);
          }
        }
      }
      v16 = (__int64 *)&v46;
LABEL_112:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v16);
      goto LABEL_130;
    }
    if ( (_DWORD)this
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)v1 + 31)
      && (v17 & 8) == 0 )
    {
      goto LABEL_131;
    }
    v48 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(*((_QWORD *)v1 + 38), &v48);
    if ( v7 < 0 )
    {
      goto LABEL_132;
    }
    v50 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance(v19, v18, &v50);
    if ( v7 >= 0 )
    {
      v20 = v48 >= 0xD ? 12 : 25 - v48;
      v49 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             (struct IObjectCollection *)v50,
             0,
             *((struct IObjectCollection **)v1 + 39),
             0LL,
             *((struct IObjectCollection **)v1 + 38),
             (_QWORD *)v1 + 54,
             0,
             v20,
             0LL,
             &v49);
      if ( v7 >= 0 )
      {
        if ( v49 >= 0xC
          || v48 < 0xD
          || (v21 = CTypeAheadFramework::_GetMaxAllowedResults(v1, v49),
              v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)v1 + 39),
                     1,
                     0LL,
                     (struct IObjectCollection *)v50,
                     *((struct IObjectCollection **)v1 + 38),
                     (_QWORD *)v1 + 48,
                     *v23,
                     v21 - v22 - v48,
                     v23,
                     &v49),
              v7 >= 0) )
        {
          if ( *((_DWORD *)v1 + 117) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v50);
          }
        }
      }
    }
LABEL_111:
    v16 = (__int64 *)&v50;
    goto LABEL_112;
  }
  if ( (v2 & 3) != 3 )
  {
    if ( (v2 & 5) == 5 )
    {
      v27 = (_DWORD *)((char *)this + 472);
      if ( !*((_DWORD *)this + 94) )
      {
        if ( !*v27 )
        {
          v4 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_129;
        }
        goto LABEL_131;
      }
      if ( *v27
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
        && (v28 & 8) == 0 )
      {
        goto LABEL_131;
      }
      v48 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
             *((_QWORD *)v1 + 38),
             &v48);
      if ( v7 < 0 )
      {
        goto LABEL_132;
      }
      if ( !*((_DWORD *)v1 + 117) )
      {
        goto LABEL_131;
      }
      *v27 = 1;
      v50 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v29, &v50);
      if ( v7 >= 0 )
      {
        v30 = v48 >= 2 ? 23 : 25 - v48;
        v49 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v50,
               0,
               *((struct IObjectCollection **)v1 + 39),
               0LL,
               *((struct IObjectCollection **)v1 + 38),
               (_QWORD *)v1 + 54,
               0,
               v30,
               0LL,
               &v49);
        if ( v7 >= 0 )
        {
          if ( v49 >= 0x17
            || v48 != 2
            || (v31 = CTypeAheadFramework::_GetMaxAllowedResults(v1, v49),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)v1 + 39),
                       1,
                       (struct IObjectCollection *)v50,
                       0LL,
                       *((struct IObjectCollection **)v1 + 38),
                       (_QWORD *)v1 + 42,
                       *((_DWORD *)v1 + 92),
                       v31 - v32 - 2,
                       0LL,
                       0LL),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v50);
          }
        }
      }
      goto LABEL_111;
    }
    if ( (v2 & 6) == 6 )
    {
      v33 = (_DWORD *)((char *)this + 472);
      if ( !*((_DWORD *)this + 106) )
      {
        if ( !*v33 )
        {
          v4 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 39));
          goto LABEL_129;
        }
        goto LABEL_131;
      }
      if ( *v33
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
        && (v34 & 8) == 0 )
      {
        goto LABEL_131;
      }
      v48 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(
             *((_QWORD *)v1 + 38),
             &v48);
      if ( !*((_DWORD *)v1 + 117) )
      {
        goto LABEL_130;
      }
      *v33 = 1;
      v50 = 0LL;
      v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v35, &v50);
      if ( v7 >= 0 )
      {
        v36 = v48 >= 0xC ? 13 : 25 - v48;
        v49 = 0;
        v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               (struct IObjectCollection *)v50,
               0,
               *((struct IObjectCollection **)v1 + 39),
               0LL,
               *((struct IObjectCollection **)v1 + 38),
               (_QWORD *)v1 + 54,
               0,
               v36,
               0LL,
               &v49);
        if ( v7 >= 0 )
        {
          if ( v49 >= 0xD
            || v48 != 12
            || (v37 = CTypeAheadFramework::_GetMaxAllowedResults(v1, v49),
                v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                       *((struct IObjectCollection **)v1 + 39),
                       1,
                       (struct IObjectCollection *)v50,
                       0LL,
                       *((struct IObjectCollection **)v1 + 38),
                       (_QWORD *)v1 + 48,
                       *((_DWORD *)v1 + 104),
                       v37 - v38 - 12,
                       0LL,
                       0LL),
                v7 >= 0) )
          {
            v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v50);
          }
        }
      }
      goto LABEL_111;
    }
    if ( (v2 & 1) != 0 )
    {
      if ( !*((_DWORD *)this + 93) || *((_DWORD *)this + 94) )
      {
        goto LABEL_131;
      }
      *((_DWORD *)this + 94) = 1;
      v39 = (char *)this + 336;
    }
    else
    {
      if ( (v2 & 2) == 0 )
      {
        if ( (v2 & 4) == 0
          || !*((_DWORD *)this + 117)
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
          && (v42 & 8) == 0
          || *((_DWORD *)v1 + 118) )
        {
          goto LABEL_131;
        }
        *((_DWORD *)v1 + 118) = 1;
        v39 = (char *)v1 + 432;
        v40 = 0;
        v41 = (struct IObjectCollection *)*((_QWORD *)v1 + 39);
LABEL_128:
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v41, v40, 0LL, 0LL, 0LL, v39, 0, 0x19u, 0LL, 0LL);
        goto LABEL_129;
      }
      if ( !*((_DWORD *)this + 105) || *((_DWORD *)this + 106) )
      {
        goto LABEL_131;
      }
      *((_DWORD *)this + 106) = 1;
      v39 = (char *)this + 384;
    }
    v40 = 1;
    v41 = (struct IObjectCollection *)*((_QWORD *)this + 39);
    goto LABEL_128;
  }
  v24 = (_DWORD *)((char *)this + 424);
  if ( *((_DWORD *)this + 94) )
  {
    if ( *v24
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
      || !*((_DWORD *)v1 + 105) )
    {
      goto LABEL_131;
    }
    v48 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 38) + 24LL))(*((_QWORD *)v1 + 38), &v48);
    if ( v7 < 0 )
    {
      goto LABEL_132;
    }
    if ( !*((_DWORD *)v1 + 105) )
    {
      goto LABEL_131;
    }
    *v24 = 1;
    v50 = 0LL;
    v7 = CEnumerableObjectCollection::CreateInstance((__int64)this, v25, &v50);
    if ( v7 >= 0 )
    {
      v26 = v48 >= 2 ? 23 : 25 - v48;
      v49 = 0;
      v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             (struct IObjectCollection *)v50,
             1,
             *((struct IObjectCollection **)v1 + 39),
             0LL,
             *((struct IObjectCollection **)v1 + 38),
             (_QWORD *)v1 + 48,
             0,
             v26,
             0LL,
             &v49);
      if ( v7 >= 0 )
      {
        if ( v49 >= 0x17
          || v48 != 2
          || (v7 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                     *((struct IObjectCollection **)v1 + 39),
                     1,
                     (struct IObjectCollection *)v50,
                     0LL,
                     *((struct IObjectCollection **)v1 + 38),
                     (_QWORD *)v1 + 42,
                     *((_DWORD *)v1 + 92),
                     23 - v49,
                     0LL,
                     0LL),
              v7 >= 0) )
        {
          v7 = (*(__int64 (__fastcall **)(_QWORD, void *))(**((_QWORD **)v1 + 39) + 48LL))(*((_QWORD *)v1 + 39), v50);
        }
      }
    }
    goto LABEL_111;
  }
  if ( !*v24 )
  {
    v4 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 39));
    goto LABEL_129;
  }
LABEL_131:
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(this, *((struct IObjectCollection **)v1 + 39));
LABEL_132:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((unsigned __int8 **)v1 + 31));
    McTemplateU0q_EtwEventWriteTransfer(v44, &TypeAhead_ResultsSecondary_Info, QueryId);
  }
  if ( v7 >= 0 )
  {
    v48 = 0;
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v1 + 39) + 24LL))(*((_QWORD *)v1 + 39), &v48);
    if ( v7 >= 0 )
    {
      if ( v48 )
      {
        CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
          (__int64 *)v1 + 8,
          (void (__fastcall *)(__int64, __int64))_CallSetSecondSuggestionsBatch,
          *((_QWORD *)v1 + 39));
      }
    }
  }
  return (unsigned int)v7;
}
