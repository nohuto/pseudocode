/*
 * XREFs of ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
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

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::_PrepareHistoryApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int v4; // edi
  _QWORD *v5; // r15
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax
  int MaxAllowedResults; // eax
  int v10; // r10d
  unsigned int v12; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+A0h] [rbp+50h] BYREF
  void *v14; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
  {
    v5 = (_QWORD *)((char *)this + 336);
    *((_DWORD *)this + 94) = 1;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
      || (*((_BYTE *)this + 60) & 8) != 0 )
    {
      v12 = 0;
      v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1, 0LL, 0LL, 0LL, v5, 0, 2u, (_DWORD *)this + 92, &v12);
      if ( v4 >= 0 && *((_DWORD *)this + 117) && !*((_DWORD *)this + 118) )
      {
        *((_DWORD *)this + 118) = 1;
        v14 = 0LL;
        v4 = CEnumerableObjectCollection::CreateInstance(v7, v6, &v14);
        if ( v4 >= 0 )
        {
          if ( v12 >= 2 )
          {
            v8 = 23;
          }
          else
          {
            v8 = 25 - v12;
          }
          v13 = 0;
          v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                 (struct IObjectCollection *)v14,
                 0,
                 a2,
                 0LL,
                 0LL,
                 (_QWORD *)this + 54,
                 0,
                 v8,
                 0LL,
                 &v13);
          if ( v4 >= 0 )
          {
            if ( v13 >= 0x17
              || v12 != 2
              || (MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v13),
                  v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                         a2,
                         1,
                         (struct IObjectCollection *)v14,
                         0LL,
                         0LL,
                         v5,
                         *((_DWORD *)this + 92),
                         MaxAllowedResults - v10 - 2,
                         0LL,
                         0LL),
                  v4 >= 0) )
            {
              v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(a2, v14);
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
    }
    else
    {
      return (unsigned int)CTypeAheadFramework::s_CopyResultsWODuplicates(a2, 1, 0LL, 0LL, 0LL, v5, 0, 3u, 0LL, 0LL);
    }
  }
  return (unsigned int)v4;
}
