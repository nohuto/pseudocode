/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 *     ??0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_class_not_registered@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     SysStringLen_0
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 *v4; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, __int64); // rbx
  void (__fastcall ***v11)(_QWORD, void *, BSTR *); // rcx
  IErrorInfo *v12; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *, BSTR *); // rsi
  UINT v14; // eax
  volatile signed __int32 **v15; // rax
  volatile signed __int32 *v16; // rdx
  IErrorInfo *v18; // [rsp+20h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v20[2]; // [rsp+30h] [rbp-10h] BYREF
  BSTR pbstr; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  v4 = (__int64 *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  pbstr = 0LL;
  if ( pperrinfo )
  {
    ((void (__fastcall *)(IErrorInfo *, void *, BSTR *))pperrinfo->lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &pbstr);
  }
  v8 = *winrt::com_ptr<winrt::impl::IWeakReference>::operator=(v4, (__int64 *)&pbstr);
  if ( pbstr )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pbstr);
  }
  if ( v8 )
  {
    v9 = *v4;
    v10 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    v10(v9, a1);
    v11 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v4;
    pbstr = 0LL;
    if ( v11 )
    {
      (**v11)(v11, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &pbstr);
      if ( pbstr )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)pbstr + 40LL))(pbstr, 0LL);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pbstr);
      }
    }
  }
  else
  {
    v12 = pperrinfo;
    pbstr = 0LL;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->lpVtbl->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))GetDescription)(v12, &pbstr);
      v12 = 0LL;
      v18 = 0LL;
      if ( pbstr )
      {
        v14 = SysStringLen_0(pbstr);
        v15 = (volatile signed __int32 **)winrt::impl::trim_hresult_message((winrt::hstring *)v20, pbstr, v14);
        if ( &v18 != (IErrorInfo **)v15 )
        {
          v16 = *v15;
          *v15 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v18, v16);
          v12 = v18;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(v20);
      }
    }
    else
    {
      v18 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v12, a4);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
