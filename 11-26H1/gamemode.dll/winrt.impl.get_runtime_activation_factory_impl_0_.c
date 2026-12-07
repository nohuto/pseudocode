/*
 * XREFs of ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callers:
 *     ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z
 * Callees:
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     __std_find_last_trivial_2
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     LoadLibraryExW_0
 *     memcpy_0
 *     RoGetActivationFactory_0
 *     SetErrorInfo_0
 *     WINRT_IMPL_FreeLibrary
 *     WINRT_IMPL_GetProcAddress
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<0>(_DWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  int ActivationFactory_0; // esi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  __int64 v12; // rax
  const void *v13; // r15
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rax
  WCHAR *v16; // rbx
  size_t v17; // rdi
  size_t v18; // rdi
  __int64 *v19; // r15
  const __m128i *v20; // rbx
  const __m128i *v21; // rdi
  const __m128i *last_trivial_2; // rax
  LPCWSTR *v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdi
  LPCWSTR *v26; // rax
  unsigned __int64 v27; // rcx
  _WORD *v28; // rdi
  unsigned __int64 v29; // rcx
  LPCWSTR *v30; // rax
  const WCHAR *v31; // rcx
  HMODULE v32; // rbx
  unsigned __int64 v33; // r8
  unsigned __int64 v34; // rcx
  LPCWSTR *v35; // rax
  LPCWSTR *v36; // rdx
  _WORD *v37; // rdi
  __int64 i; // rcx
  FARPROC v39; // rax
  unsigned int (__fastcall ***v41)(_QWORD, __int64, __int64); // [rsp+30h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v43; // [rsp+40h] [rbp-38h]
  LPCWSTR lpLibFileName[2]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v45; // [rsp+58h] [rbp-20h]
  unsigned __int64 v46; // [rsp+60h] [rbp-18h]

  v43 = a2;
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
    v41 = 0LL;
    ProcAddress(&v41);
    ActivationFactory_0 = RoGetActivationFactory_0(*a2, a3, a4);
  }
  if ( !ActivationFactory_0 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  *(_OWORD *)lpLibFileName = 0LL;
  v12 = *a2;
  if ( *a2 )
  {
    v13 = *(const void **)(v12 + 16);
    v14 = *(unsigned int *)(v12 + 4);
    if ( v14 > 7 )
    {
      v15 = (unsigned int)v14 | 7LL;
      if ( v15 < 0xA )
      {
        v15 = 10LL;
      }
      v41 = (unsigned int (__fastcall ***)(_QWORD, __int64, __int64))v15;
      v16 = (WCHAR *)std::wstring::_Allocate_for_capacity<0>(10LL, (unsigned __int64 *)&v41);
      lpLibFileName[0] = v16;
      v45 = v14;
      v46 = (unsigned __int64)v41;
      v17 = v14;
      memcpy_0(v16, v13, v17 * 2);
      v16[v17] = 0;
      goto LABEL_16;
    }
  }
  else
  {
    v13 = &unk_180015598;
    v14 = 0LL;
  }
  v45 = v14;
  v46 = 7LL;
  v18 = 2 * v14;
  memcpy_0(lpLibFileName, v13, v18);
  *(_WORD *)((char *)lpLibFileName + v18) = 0;
LABEL_16:
  v19 = v43;
  while ( 1 )
  {
    do
    {
      v20 = (const __m128i *)lpLibFileName;
      if ( v46 > 7 )
      {
        v20 = (const __m128i *)lpLibFileName[0];
      }
      if ( !v45
        || (v21 = (const __m128i *)((char *)v20 + 2 * v45),
            last_trivial_2 = _std_find_last_trivial_2(v20, v21, 46),
            last_trivial_2 == v21)
        || (v24 = ((char *)last_trivial_2 - (char *)v20) >> 1, v24 == -1LL) )
      {
        SetErrorInfo_0(0, pperrinfo);
        *a1 = ActivationFactory_0;
        goto LABEL_63;
      }
      v25 = v45;
      if ( v24 > v45 )
      {
        v27 = v24 - v45;
        if ( v24 - v45 > v46 - v45 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
            (void **)lpLibFileName,
            v24 - v45,
            (__int64)v23,
            v24 - v45);
        }
        else
        {
          v45 = ((char *)last_trivial_2 - (char *)v20) >> 1;
          v23 = lpLibFileName;
          if ( v46 > 7 )
          {
            v23 = (LPCWSTR *)lpLibFileName[0];
          }
          v28 = (_WORD *)v23 + v25;
          if ( v27 )
          {
            while ( v27 )
            {
              *v28++ = 0;
              --v27;
            }
          }
          *((_WORD *)v23 + v24) = 0;
        }
      }
      else
      {
        v45 = ((char *)last_trivial_2 - (char *)v20) >> 1;
        v26 = lpLibFileName;
        if ( v46 > 7 )
        {
          v26 = (LPCWSTR *)lpLibFileName[0];
        }
        *((_WORD *)v26 + v24) = 0;
      }
      v29 = v45;
      if ( v46 - v45 < 4 )
      {
        std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
          lpLibFileName,
          4uLL,
          (__int64)v23);
      }
      else
      {
        v45 += 4LL;
        v30 = lpLibFileName;
        if ( v46 > 7 )
        {
          v30 = (LPCWSTR *)lpLibFileName[0];
        }
        *(LPCWSTR *)((char *)v30 + 2 * v29) = (LPCWSTR)0x6C006C0064002ELL;
        *((_WORD *)v30 + v29 + 4) = 0;
      }
      v31 = (const WCHAR *)lpLibFileName;
      if ( v46 > 7 )
      {
        v31 = lpLibFileName[0];
      }
      v32 = LoadLibraryExW_0(v31, 0LL, 0x1000u);
      v33 = v45;
      v34 = v45 - 4;
      if ( v45 < 4 )
      {
        if ( v46 - v45 < 0xFFFFFFFFFFFFFFFCuLL )
        {
          std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
            (void **)lpLibFileName,
            0xFFFFFFFFFFFFFFFCuLL,
            v45,
            -4LL);
        }
        else
        {
          v45 -= 4LL;
          v36 = lpLibFileName;
          if ( v46 > 7 )
          {
            v36 = (LPCWSTR *)lpLibFileName[0];
          }
          v37 = (_WORD *)v36 + v33;
          for ( i = 0x7FFFFFFFFFFFFFFCLL; i; --i )
          {
            *v37++ = 0;
          }
          *((_WORD *)v36 + v33 - 4) = 0;
        }
      }
      else
      {
        v45 -= 4LL;
        v35 = lpLibFileName;
        if ( v46 > 7 )
        {
          v35 = (LPCWSTR *)lpLibFileName[0];
        }
        *((_WORD *)v35 + v34) = 0;
      }
    }
    while ( !v32 );
    v39 = WINRT_IMPL_GetProcAddress(v32, "DllGetActivationFactory");
    if ( v39 )
    {
      break;
    }
LABEL_59:
    WINRT_IMPL_FreeLibrary(v32);
  }
  v41 = 0LL;
  if ( (unsigned int)v39(*v19, &v41) || (**v41)(v41, a3, a4) )
  {
    if ( v41 )
    {
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v41);
    }
    goto LABEL_59;
  }
  *a1 = 0;
  if ( v41 )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v41);
  }
LABEL_63:
  std::wstring::~wstring((__int64)lpLibFileName);
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
