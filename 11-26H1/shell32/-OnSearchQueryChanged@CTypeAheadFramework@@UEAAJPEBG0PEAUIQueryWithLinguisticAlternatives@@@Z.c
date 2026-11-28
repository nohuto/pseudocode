/*
 * XREFs of ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x18052C760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x1801D0C30 (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x18052CD80 (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x18052CDDC (-_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18052DCA8 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054636C (-GetQueryId@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::OnSearchQueryChanged(
        CTypeAheadFramework *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  int QueryId; // eax
  const wchar_t *v9; // rcx
  int Error; // ebx
  __int64 v12; // [rsp+90h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    McTemplateU0qz_EtwEventWriteTransfer((__int64)v9, &TypeAhead_OnQuery_Info, QueryId, v9);
  }
  if ( *((_BYTE *)this + 44) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 31);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 248,
              a2,
              0xFFFFFFFFFFFFFFFFuLL);
    if ( Error >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 34);
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)this + 272,
                a3,
                0xFFFFFFFFFFFFFFFFuLL);
      if ( Error >= 0 )
      {
        CTypeAheadFramework::_CleanUpRunningQueries(this);
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31) )
        {
          if ( (*((_BYTE *)this + 60) & 8) == 0 )
          {
            *((_DWORD *)this + 117) = 1;
            if ( (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
              CTypeAheadFramework::_ProcessNewResults(this);
          }
        }
        if ( SetTimer(*((HWND *)this + 37), 1uLL, *((_DWORD *)this + 48), 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        if ( (*((_BYTE *)this + 60) & 1) != 0 )
        {
          v12 = 0LL;
          Error = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, unsigned __int16 *, int, unsigned __int64, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
                    *((_QWORD *)this + 13),
                    a2,
                    a4,
                    a3,
                    25,
                    ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                    &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                    &v12);
          if ( Error >= 0 )
            Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
                      *((_QWORD *)this + 6),
                      v12,
                      &TOID_SearchHistoryResults,
                      -1LL,
                      0x10000000);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
        }
        if ( Error >= 0 && (*((_BYTE *)this + 60) & 2) != 0 )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 14) + 40LL))(
                    *((_QWORD *)this + 14),
                    *((_QWORD *)this + 18),
                    (char *)this + 200);
          if ( Error >= 0 )
          {
            v12 = 0LL;
            Error = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, unsigned __int16 *, int, unsigned __int64, GUID *, __int64 *))(**((_QWORD **)this + 14) + 24LL))(
                      *((_QWORD *)this + 14),
                      a2,
                      a4,
                      a3,
                      25,
                      ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                      &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                      &v12);
            if ( Error >= 0 )
              Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6)
                                                                                           + 24LL))(
                        *((_QWORD *)this + 6),
                        v12,
                        &TOID_LocalResults,
                        -1LL,
                        0x10000000);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}
