/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18004BFF0
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18004BD8C (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18004CE90 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004ACB4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18004C2CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18004C2FC (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        WCHAR *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // rdx
  WCHAR *v8; // rax
  WCHAR v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  WCHAR *v12; // rax
  __int64 v13; // rcx
  const unsigned __int16 *v14; // r9
  WCHAR *v15; // r8
  unsigned __int16 v16; // ax
  WCHAR *v17; // rcx
  wil::details *v18; // rax
  wil::details *v19; // rdi
  void *v20; // rdx
  const char *v21; // r9
  int ValueFromSemaphore; // eax
  unsigned int v24; // ebx
  __int64 v25; // rax
  WCHAR *v26; // rcx
  const unsigned __int16 *v27; // rcx
  WCHAR *v28; // r8
  unsigned __int16 v29; // dx
  WCHAR *v30; // rdx
  wil::details *v31; // rax
  const char *v32; // r9
  wil::details *v33; // rbx
  int v34; // eax
  void *v35; // rdx
  unsigned int LastError; // esi
  void *v37; // rdx
  void *v38; // rdx
  void *v39; // rdx
  int v40; // [rsp+20h] [rbp-E0h] BYREF
  int v41; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v42[3]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a3 = 0LL;
  v5 = 2147483646LL;
  v6 = 2147483646LL;
  v7 = 260LL;
  v8 = Name;
  do
  {
    if ( !v6 )
      break;
    v9 = *a1;
    if ( !*a1 )
      break;
    ++a1;
    *v8++ = v9;
    --v6;
    --v7;
  }
  while ( v7 );
  v10 = v8 - 1;
  if ( v7 )
    v10 = v8;
  *v10 = 0;
  v11 = 260LL;
  v12 = Name;
  while ( *v12 )
  {
    ++v12;
    if ( !--v11 )
      goto LABEL_18;
  }
  v13 = 2147483646LL;
  v14 = L"_p0";
  v15 = &Name[260 - v11];
  do
  {
    if ( !v13 )
      break;
    v16 = *v14;
    if ( !*v14 )
      break;
    ++v14;
    *v15++ = v16;
    --v13;
    --v11;
  }
  while ( v11 );
  v17 = v15 - 1;
  if ( v11 )
    v17 = v15;
  *v17 = 0;
LABEL_18:
  v18 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v19 = v18;
  v42[0] = v18;
  if ( !v18 )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v21);
    v24 = 0;
    goto LABEL_41;
  }
  v41 = 0;
  v40 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v18, &v41);
  v24 = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, (int)"wil", (const char *)(unsigned int)ValueFromSemaphore);
LABEL_41:
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      v42,
      v20);
    return v24;
  }
  v25 = 260LL;
  v26 = Name;
  while ( *v26 )
  {
    ++v26;
    if ( !--v25 )
      goto LABEL_33;
  }
  v27 = L"h";
  v28 = &Name[260 - v25];
  do
  {
    if ( !v5 )
      break;
    v29 = *v27;
    if ( !*v27 )
      break;
    ++v27;
    *v28++ = v29;
    --v5;
    --v25;
  }
  while ( v25 );
  v30 = v28 - 1;
  if ( v25 )
    v30 = v28;
  *v30 = 0;
LABEL_33:
  v31 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v33 = v31;
  v42[1] = v31;
  if ( v31 )
  {
    v34 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v31, &v40);
    LastError = v34;
    if ( v34 >= 0 )
    {
      wil::details::CloseHandle(v33, v35);
      *a3 = ((__int64)v40 << 31) | v41;
      wil::details::CloseHandle(v19, v37);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (int)"wil", (const char *)(unsigned int)v34);
    wil::details::CloseHandle(v33, v39);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v32);
  }
  wil::details::CloseHandle(v19, v38);
  return LastError;
}
