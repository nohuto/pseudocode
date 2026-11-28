/*
 * XREFs of ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801FD3E4
 * Callers:
 *     ??$call@P6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@4@@Z@?$factory_cache_entry@UIrisService@Iris@Services@WindowsUdk@winrt@@UIIrisServiceStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@2@@Z@Z @ 0x1801FD1FC (--$call@P6A-AU-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows.c)
 *     ??$call@AEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@?$factory_cache_entry@UDisplayMonitorInfoCollectionServer@Shell@UI@WindowsUdk@winrt@@UIDisplayMonitorInfoCollectionServerFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@Z @ 0x1802D1E84 (--$call@AEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@-$factory_cache_entry@UDisplayMonitorInf.c)
 *     ??$call@AEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@?$factory_cache_entry@UJsonObject@Json@Data@Windows@winrt@@UIJsonObjectStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@Z @ 0x180322CC0 (--$call@AEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@-$factory_cache_entry@UJsonObject@Json@D.c)
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z @ 0x180322F54 (--$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@-$factory_cache_entry@UAppExtension@AppE.c)
 *     ??$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@Z @ 0x1803230B4 (--$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@-$factory_cache_entry@UIrisCreative@Iris.c)
 *     ??$call@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@?$factory_cache_entry@UGuidHelper@Foundation@Windows@winrt@@UIGuidHelperStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUguid@2@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@Z @ 0x180323598 (--$call@P6A-AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@-$factory_cache_entry@U.c)
 *     ??$get_activation_factory@UIJsonValueStatics@Json@Data@Windows@winrt@@@winrt@@YA?AUIJsonValueStatics@Json@Data@Windows@0@AEBUhstring@param@0@@Z @ 0x180323954 (--$get_activation_factory@UIJsonValueStatics@Json@Data@Windows@winrt@@@winrt@@YA-AUIJsonValueSta.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     WINRT_IMPL_GetProcAddress @ 0x180107692 (WINRT_IMPL_GetProcAddress.c)
 *     LoadLibraryExW_0 @ 0x1801076CE (LoadLibraryExW_0.c)
 *     RoGetActivationFactory_0 @ 0x180107928 (RoGetActivationFactory_0.c)
 *     WINRT_IMPL_FreeLibrary @ 0x180108BFB (WINRT_IMPL_FreeLibrary.c)
 *     GetErrorInfo_0 @ 0x1801108E4 (GetErrorInfo_0.c)
 *     SetErrorInfo_0 @ 0x1801109D9 (SetErrorInfo_0.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1801DD5D0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x1801FC1F4 (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18020744C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x180207D30 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x180207FB0 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KG_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180208434 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<0>(_DWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  int ActivationFactory_0; // ebx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  const WCHAR *v12; // rcx
  HMODULE v13; // rdi
  FARPROC v14; // rax
  __int64 v15; // rax
  unsigned int (__fastcall ***v17)(_QWORD, __int64, __int64); // [rsp+20h] [rbp-40h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-38h] BYREF
  LPCWSTR lpLibFileName[4]; // [rsp+30h] [rbp-30h] BYREF

  v8 = *a2;
  if ( winrt_activation_handler )
  {
    *a1 = ((__int64 (__fastcall *)(__int64, __int64, __int64))winrt_activation_handler)(v8, a3, a4);
    return a1;
  }
  ActivationFactory_0 = RoGetActivationFactory_0(v8, a3, a4);
  if ( ActivationFactory_0 == -2147221008 )
  {
    Library = LoadLibraryExW_0(L"combase.dll", 0LL, 0x1000u);
    ProcAddress = WINRT_IMPL_GetProcAddress(Library, "CoIncrementMTAUsage");
    if ( !ProcAddress )
    {
      *a1 = -2147221008;
      return a1;
    }
    v17 = 0LL;
    ((void (__fastcall *)(unsigned int (__fastcall ****)(_QWORD, __int64, __int64)))ProcAddress)(&v17);
    ActivationFactory_0 = RoGetActivationFactory_0(*a2, a3, a4);
  }
  if ( !ActivationFactory_0 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  std::wstring::wstring((__int64)lpLibFileName, (__int64)a2);
  while ( 1 )
  {
    do
    {
      v15 = std::wstring::rfind(lpLibFileName);
      if ( v15 == -1 )
      {
        SetErrorInfo_0(0, pperrinfo);
        *a1 = ActivationFactory_0;
        goto LABEL_21;
      }
      std::wstring::resize(lpLibFileName, v15);
      std::wstring::append(lpLibFileName);
      v12 = (const WCHAR *)lpLibFileName;
      if ( lpLibFileName[3] > (LPCWSTR)7 )
        v12 = lpLibFileName[0];
      v13 = LoadLibraryExW_0(v12, 0LL, 0x1000u);
      std::wstring::resize(lpLibFileName, lpLibFileName[2] - 2);
    }
    while ( !v13 );
    v14 = WINRT_IMPL_GetProcAddress(v13, "DllGetActivationFactory");
    if ( v14 )
      break;
LABEL_18:
    WINRT_IMPL_FreeLibrary(v13);
  }
  v17 = 0LL;
  if ( ((unsigned int (__fastcall *)(__int64, unsigned int (__fastcall ****)(_QWORD, __int64, __int64)))v14)(*a2, &v17)
    || (**v17)(v17, a3, a4) )
  {
    if ( v17 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v17);
    goto LABEL_18;
  }
  *a1 = 0;
  if ( v17 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v17);
LABEL_21:
  std::wstring::_Tidy_deallocate((__int64)lpLibFileName);
  if ( pperrinfo )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&pperrinfo);
  return a1;
}
