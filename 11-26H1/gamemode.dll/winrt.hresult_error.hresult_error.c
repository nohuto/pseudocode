/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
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
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     SysStringLen_0
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapFree
 *     WINRT_IMPL_SysFreeString
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 *v4; // rbx
  IErrorInfo *v8; // rcx
  BSTR v9; // r14
  IErrorInfoVtbl *lpVtbl; // rax
  __int64 *v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, __int64); // rdi
  void (__fastcall ***v15)(_QWORD, void *, BSTR *); // rcx
  void (__fastcall **v16)(_QWORD, void *, BSTR *); // rax
  OLECHAR *v17; // rax
  volatile signed __int32 *v18; // rbx
  UINT v19; // eax
  char *v20; // rax
  void *v21; // r14
  int v22; // eax
  HANDLE ProcessHeap; // rax
  int v24; // r15d
  HANDLE v25; // rax
  BSTR v27; // [rsp+20h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-10h] BYREF
  char v30; // [rsp+38h] [rbp-8h] BYREF
  IErrorInfo *pperrinfo; // [rsp+70h] [rbp+30h] BYREF

  *(_DWORD *)(a1 + 8) = -1430532899;
  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  v8 = pperrinfo;
  if ( pperrinfo )
  {
    lpVtbl = pperrinfo->lpVtbl;
    bstrString = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, BSTR *))lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &bstrString);
    v9 = bstrString;
    v8 = pperrinfo;
    v27 = bstrString;
  }
  else
  {
    v27 = 0LL;
    v9 = 0LL;
  }
  if ( v4 == (__int64 *)&v27 )
  {
    v11 = v4;
  }
  else
  {
    if ( *v4 )
    {
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v4);
      v8 = pperrinfo;
    }
    *v4 = (__int64)v9;
    v11 = (__int64 *)(a1 + 16);
    v9 = 0LL;
    v27 = 0LL;
  }
  v12 = *v4;
  if ( v9 )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v27);
    v8 = pperrinfo;
  }
  if ( v12 )
  {
    v13 = *v11;
    v14 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v11 + 32LL);
    if ( *(_QWORD *)a1 )
    {
      WINRT_IMPL_SysFreeString(*(BSTR *)a1);
      *(_QWORD *)a1 = 0LL;
    }
    v14(v13, a1);
    v15 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v11;
    if ( *v11 )
    {
      v16 = *v15;
      bstrString = 0LL;
      (*v16)(v15, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &bstrString);
      if ( bstrString )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)bstrString + 40LL))(bstrString, 0LL);
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&bstrString);
      }
    }
  }
  else
  {
    v17 = 0LL;
    bstrString = 0LL;
    if ( v8 )
    {
      ((void (__fastcall *)(IErrorInfo *, BSTR *))v8->lpVtbl->GetDescription)(v8, &bstrString);
      v17 = bstrString;
    }
    v18 = 0LL;
    if ( v17 )
    {
      v19 = SysStringLen_0(v17);
      v20 = (char *)winrt::impl::trim_hresult_message(&lpMem, (char *)bstrString, v19);
      if ( &v30 != v20 )
      {
        v18 = *(volatile signed __int32 **)v20;
        *(_QWORD *)v20 = 0LL;
      }
      v21 = lpMem;
      if ( lpMem )
      {
        v22 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
        if ( v22 )
        {
          if ( v22 < 0 )
          {
            abort();
          }
        }
        else
        {
          ProcessHeap = WINRT_IMPL_GetProcessHeap();
          WINRT_IMPL_HeapFree(ProcessHeap, 0, v21);
        }
      }
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v18, a4);
    if ( v18 )
    {
      v24 = _InterlockedDecrement(v18 + 6);
      if ( v24 )
      {
        if ( v24 < 0 )
        {
          abort();
        }
      }
      else
      {
        v25 = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(v25, 0, (LPVOID)v18);
      }
    }
    if ( bstrString )
    {
      WINRT_IMPL_SysFreeString(bstrString);
    }
  }
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
