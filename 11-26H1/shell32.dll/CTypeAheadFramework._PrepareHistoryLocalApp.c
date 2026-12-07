/*
 * XREFs of ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocalApp(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int v4; // ebx
  _QWORD *v5; // r15
  unsigned int *v6; // r12
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // eax
  int MaxAllowedResults; // eax
  int v14; // r10d
  int v15; // r14d
  unsigned int v16; // r14d
  void *v18; // [rsp+50h] [rbp-10h] BYREF
  void *v19; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v22; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    v5 = (_QWORD *)((char *)this + 336);
    *((_DWORD *)this + 94) = 1;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
      || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v20 = 0;
      v6 = (unsigned int *)((char *)this + 368);
      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1, 0LL, 0LL, 0LL, v5, 0, 2u, (_DWORD *)this + 92, &v20);
      if ( v4 >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
      {
        *((_DWORD *)this + 106) = 1;
        v18 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v18);
        if ( v4 >= 0 )
        {
          v9 = v20 >= 2 ? 11 : 13 - v20;
          v21 = 0;
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 (struct IObjectCollection *)v18,
                 1,
                 a2,
                 0LL,
                 0LL,
                 (_QWORD *)this + 48,
                 0,
                 v9,
                 (_DWORD *)this + 104,
                 &v21);
          if ( v4 >= 0 )
          {
            if ( v21 >= 0xB
              || v20 != 2
              || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         a2,
                         1,
                         (struct IObjectCollection *)v18,
                         0LL,
                         0LL,
                         v5,
                         *v6,
                         11 - v21,
                         (_DWORD *)this + 92,
                         0LL),
                  v4 >= 0) )
            {
              v19 = 0LL;
              if ( !*((_DWORD *)this + 117) || *((_DWORD *)this + 118) )
              {
                goto LABEL_33;
              }
              *((_DWORD *)this + 118) = 1;
              v4 = CEnumerableObjectCollection::CreateInstance(v11, v10, &v19);
              if ( v4 >= 0 )
              {
                v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                       a2,
                       &v20);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v21);
                  if ( v4 >= 0 )
                  {
                    v12 = v21 + v20 >= 0xD ? 12 : 25 - v21 - v20;
                    v22 = 0;
                    v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           (struct IObjectCollection *)v19,
                           0,
                           a2,
                           (struct IObjectCollection *)v18,
                           0LL,
                           (_QWORD *)this + 54,
                           0,
                           v12,
                           0LL,
                           &v22);
                    if ( v4 >= 0 )
                    {
                      if ( v22 >= 0xC || v20 < 2 && v21 < 0xB )
                      {
                        goto LABEL_33;
                      }
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v22);
                      v15 = MaxAllowedResults - v14 - v21 - v20;
                      v22 = 0;
                      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                             a2,
                             1,
                             (struct IObjectCollection *)v18,
                             (struct IObjectCollection *)v19,
                             0LL,
                             v5,
                             *v6,
                             (unsigned int)(v15 + 1) >> 1,
                             (_DWORD *)this + 92,
                             &v22);
                      if ( v4 >= 0 )
                      {
                        v16 = v15 - v22;
                        v22 = 0;
                        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                               (struct IObjectCollection *)v18,
                               1,
                               a2,
                               (struct IObjectCollection *)v19,
                               0LL,
                               (_QWORD *)this + 48,
                               *((_DWORD *)this + 104),
                               v16,
                               (_DWORD *)this + 104,
                               &v22);
                        if ( v4 >= 0 )
                        {
                          if ( v22 >= v16
                            || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                                       a2,
                                       1,
                                       (struct IObjectCollection *)v18,
                                       (struct IObjectCollection *)v19,
                                       0LL,
                                       v5,
                                       *v6,
                                       v16 - v22,
                                       0LL,
                                       0LL),
                                v4 >= 0) )
                          {
LABEL_33:
                            v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                   a2,
                                   v18);
                            v22 = 0;
                            if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v22) >= 0
                              && !v22 )
                            {
                              *((_DWORD *)this + 106) = 0;
                            }
                            if ( v4 >= 0 && *((_DWORD *)this + 117) )
                            {
                              v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                     a2,
                                     v19);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1, 0LL, 0LL, 0LL, v5, 0, 3u, 0LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
