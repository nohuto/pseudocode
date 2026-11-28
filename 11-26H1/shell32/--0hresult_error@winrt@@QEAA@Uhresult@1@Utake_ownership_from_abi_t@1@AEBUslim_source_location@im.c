/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x18022A6F4
 * Callers:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z @ 0x1801EBE2C (--$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-AUIA.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18022AA60 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x18022AA8C (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z @ 0x18022AAE8 (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SysStringLen_0 @ 0x1802AC245 (SysStringLen_0.c)
 *     GetErrorInfo_0 @ 0x1802AD174 (GetErrorInfo_0.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1802F9DD8 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, __int64); // rbx
  void (__fastcall ***v11)(_QWORD, void *, BSTR *); // rcx
  void (__fastcall **v12)(_QWORD, void *, BSTR *); // rax
  IErrorInfo *v13; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rsi
  UINT v15; // eax
  void **v16; // rax
  void *v17; // rdx
  IErrorInfo *v19; // [rsp+20h] [rbp-30h] BYREF
  void *v20; // [rsp+28h] [rbp-28h] BYREF
  BSTR pbstr; // [rsp+30h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  v4 = (__int64 *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  pbstr = 0LL;
  if ( pperrinfo )
    ((void (__fastcall *)(IErrorInfo *, void *, BSTR *))pperrinfo->lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &pbstr);
  v8 = *winrt::Windows::Foundation::IUnknown::operator=(v4, (__int64 *)&pbstr);
  if ( pbstr )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&pbstr);
  if ( v8 )
  {
    v9 = *v4;
    v10 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close(a1);
    v10(v9, a1);
    v11 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v4;
    if ( *v4 )
    {
      v12 = *v11;
      pbstr = 0LL;
      (*v12)(v11, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &pbstr);
      if ( pbstr )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)pbstr + 40LL))(pbstr, 0LL);
        winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&pbstr);
      }
    }
  }
  else
  {
    v13 = pperrinfo;
    pbstr = 0LL;
    if ( pperrinfo )
    {
      Release = pperrinfo->lpVtbl[1].Release;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))Release)(v13, &pbstr);
      v13 = 0LL;
      v19 = 0LL;
      if ( pbstr )
      {
        v15 = SysStringLen_0(pbstr);
        v16 = (void **)winrt::impl::trim_hresult_message(&v20, pbstr, v15);
        if ( &v19 != (IErrorInfo **)v16 )
        {
          v17 = *v16;
          *v16 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v19, v17);
          v13 = v19;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
      }
    }
    else
    {
      v19 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, v13, a4);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v19);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&pperrinfo);
  return a1;
}
