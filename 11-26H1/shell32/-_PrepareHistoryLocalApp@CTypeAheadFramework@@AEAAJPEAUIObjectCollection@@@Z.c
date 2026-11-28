/*
 * XREFs of ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D664
 * Callers:
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18052DE18 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18052E000 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18009BFCC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z @ 0x18052CF04 (-_GetMaxAllowedResults@CTypeAheadFramework@@AEAAII@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18052EBC0 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryLocalApp(
        CTypeAheadFramework *this,
        struct IObjectCollection *a2)
{
  int v4; // ebx
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int MaxAllowedResults; // eax
  int v10; // r10d
  unsigned int v11; // r14d
  unsigned int v12; // r14d
  void *v14; // [rsp+50h] [rbp-10h] BYREF
  void *v15; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v17; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v18; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    *((_DWORD *)this + 94) = 1;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
      || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v16 = 0;
      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, 0LL);
      if ( v4 >= 0 && *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
      {
        *((_DWORD *)this + 106) = 1;
        v14 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v6, v5, &v14);
        if ( v4 >= 0 )
        {
          v17 = 0;
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v14, 1LL, a2);
          if ( v4 >= 0 )
          {
            if ( v17 >= 0xB || v16 != 2 || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, v14), v4 >= 0) )
            {
              v15 = 0LL;
              if ( !*((_DWORD *)this + 117) || *((_DWORD *)this + 118) )
                goto LABEL_27;
              *((_DWORD *)this + 118) = 1;
              v4 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v15);
              if ( v4 >= 0 )
              {
                v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                       a2,
                       &v16);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v17);
                  if ( v4 >= 0 )
                  {
                    v18 = 0;
                    v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v15, 0LL, a2);
                    if ( v4 >= 0 )
                    {
                      if ( v18 >= 0xC || v16 < 2 && v17 < 0xB )
                        goto LABEL_27;
                      MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v18);
                      v11 = MaxAllowedResults - v10 - v17 - v16;
                      v18 = 0;
                      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, v14);
                      if ( v4 >= 0 )
                      {
                        v12 = v11 - v18;
                        v18 = 0;
                        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(v14, 1LL, a2);
                        if ( v4 >= 0 )
                        {
                          if ( v18 >= v12
                            || (v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, v14), v4 >= 0) )
                          {
LABEL_27:
                            v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                   a2,
                                   v14);
                            v18 = 0;
                            if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, &v18) >= 0
                              && !v18 )
                            {
                              *((_DWORD *)this + 106) = 0;
                            }
                            if ( v4 >= 0 && *((_DWORD *)this + 117) )
                              v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(
                                     a2,
                                     v15);
                          }
                        }
                      }
                    }
                  }
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
