/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUProcessLocalData@23@XZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        WCHAR *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // r9
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r10
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  WCHAR *v12; // rax
  const wchar_t *v13; // r8
  __int64 v14; // rcx
  WCHAR *v15; // r9
  WCHAR *v16; // rcx
  HANDLE v17; // rax
  wil::details *v18; // rdi
  int ValueFromSemaphore; // eax
  unsigned int v20; // esi
  __int64 v21; // rax
  WCHAR *v22; // rcx
  const unsigned __int16 *v23; // rdx
  WCHAR *v24; // r8
  WCHAR *v25; // rdx
  HANDLE v26; // rax
  const char *v27; // r9
  wil::details *v28; // rbx
  int v29; // eax
  void *v30; // rdx
  void *v31; // rdx
  void *v32; // rdx
  const char *v34; // r9
  unsigned int LastError; // ebx
  void *v36; // rdx
  int v37; // [rsp+20h] [rbp-258h] BYREF
  int v38; // [rsp+24h] [rbp-254h] BYREF
  void *v39; // [rsp+28h] [rbp-250h] BYREF
  void *v40; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v4 = Name;
  v5 = 2147483646LL;
  *a3 = 0LL;
  v6 = 2147483646LL;
  v7 = 260LL;
  do
  {
    if ( !v6 )
    {
      break;
    }
    if ( !*a1 )
    {
      break;
    }
    *v4++ = *a1++;
    --v6;
    --v7;
  }
  while ( v7 );
  v10 = v4 - 1;
  v11 = 260LL;
  v12 = Name;
  if ( v7 )
  {
    v10 = v4;
  }
  *v10 = 0;
  while ( *v12 )
  {
    ++v12;
    if ( !--v11 )
    {
      goto LABEL_18;
    }
  }
  v13 = L"_p0";
  v14 = 2147483646LL;
  v15 = &Name[260 - v11];
  do
  {
    if ( !v14 )
    {
      break;
    }
    if ( !*v13 )
    {
      break;
    }
    *v15++ = *v13++;
    --v14;
    --v11;
  }
  while ( v11 );
  v16 = v15 - 1;
  if ( v11 )
  {
    v16 = v15;
  }
  *v16 = 0;
LABEL_18:
  v17 = OpenSemaphoreW(0x1F0003u, 0, Name);
  v39 = v17;
  v18 = (wil::details *)v17;
  if ( v17 )
  {
    v38 = 0;
    v37 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v17, &v38);
    v20 = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 211LL, (__int64)"wil", (const char *)(unsigned int)ValueFromSemaphore);
      goto LABEL_34;
    }
    v21 = 260LL;
    v22 = Name;
    while ( *v22 )
    {
      ++v22;
      if ( !--v21 )
      {
        goto LABEL_31;
      }
    }
    v23 = L"h";
    v24 = &Name[260 - v21];
    do
    {
      if ( !v5 )
      {
        break;
      }
      if ( !*v23 )
      {
        break;
      }
      *v24++ = *v23++;
      --v5;
      --v21;
    }
    while ( v21 );
    v25 = v24 - 1;
    if ( v21 )
    {
      v25 = v24;
    }
    *v25 = 0;
LABEL_31:
    v26 = OpenSemaphoreW(0x1F0003u, 0, Name);
    v40 = v26;
    v28 = (wil::details *)v26;
    if ( v26 )
    {
      v29 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v26, &v37);
      v20 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 219LL, (__int64)"wil", (const char *)(unsigned int)v29);
        wil::details::CloseHandle(v28, v31);
LABEL_34:
        wil::details::CloseHandle(v18, v32);
        return v20;
      }
      wil::details::CloseHandle(v28, v30);
      *a3 = v38 | (unsigned __int64)((__int64)v37 << 31);
      wil::details::CloseHandle(v18, v36);
      return 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (__int64)"wil", v27);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&v40);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&v39);
      return LastError;
    }
  }
  else if ( GetLastError() == 2 )
  {
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&v39);
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (__int64)"wil", v34);
  }
}
