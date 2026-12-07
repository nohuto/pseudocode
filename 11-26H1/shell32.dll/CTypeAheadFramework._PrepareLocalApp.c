/*
 * XREFs of ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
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
__int64 __fastcall CTypeAheadFramework::_PrepareLocalApp(CTypeAheadFramework *this, struct IObjectCollection *a2)
{
  int v4; // edi
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // eax
  int MaxAllowedResults; // eax
  int v9; // r10d
  unsigned int v11; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v12; // [rsp+A0h] [rbp+50h] BYREF
  void *v13; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 105) )
  {
    if ( !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31) )
      {
        v11 = 0;
        v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
               a2,
               1,
               0LL,
               0LL,
               0LL,
               (_QWORD *)this + 48,
               0,
               0xCu,
               (_DWORD *)this + 104,
               &v11);
        if ( v4 >= 0 && *((_DWORD *)this + 117) && !*((_DWORD *)this + 118) )
        {
          *((_DWORD *)this + 118) = 1;
          v13 = 0LL;
          v4 = CEnumerableObjectCollection::CreateInstance(v6, v5, &v13);
          if ( v4 >= 0 )
          {
            if ( v11 >= 0xC )
            {
              v7 = 13;
            }
            else
            {
              v7 = 25 - v11;
            }
            v12 = 0;
            v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                   (struct IObjectCollection *)v13,
                   0,
                   a2,
                   0LL,
                   0LL,
                   (_QWORD *)this + 54,
                   0,
                   v7,
                   0LL,
                   &v12);
            if ( v4 >= 0 )
            {
              if ( v12 >= 0xD
                || v11 != 12
                || (MaxAllowedResults = CTypeAheadFramework::_GetMaxAllowedResults(this, v12),
                    v4 = CTypeAheadFramework::s_CopyResultsWODuplicates(
                           a2,
                           1,
                           (struct IObjectCollection *)v13,
                           0LL,
                           0LL,
                           (_QWORD *)this + 48,
                           *((_DWORD *)this + 104),
                           MaxAllowedResults - v9 - 12,
                           0LL,
                           0LL),
                    v4 >= 0) )
              {
                v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))a2->lpVtbl->AddFromArray)(a2, v13);
              }
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
        }
      }
    }
  }
  return (unsigned int)v4;
}
