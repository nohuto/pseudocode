/*
 * XREFs of ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUProcessLocalData@23@XZ
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::GetShared()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rdi
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  __int64 v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  wil::details *v10; // rbp
  signed int LastErrorFailHr; // esi
  void *v12; // rdx
  _DWORD *v13; // rdi
  DWORD v14; // eax
  __int64 v15; // rdx
  char *v16; // r9
  wil::details *v17; // r14
  int ValueInternal; // eax
  void *v19; // rdx
  unsigned int v20; // edi
  void *v21; // rdx
  unsigned __int64 v22; // rax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  HANDLE ProcessHeap; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28[2]; // [rsp+30h] [rbp-268h] BYREF
  void *v29[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v0 = wil::details_abi::g_pProcessLocalData;
  if ( *(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    goto LABEL_2;
  }
  v3 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104uLL, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 120, v3);
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v29[0] = Mutex;
  v10 = (wil::details *)Mutex;
  if ( !Mutex )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v8, v9);
    goto LABEL_11;
  }
  v14 = WaitForSingleObjectEx(Mutex, 0xFFFFFFFF, 0);
  if ( v14 == 258 )
  {
    v17 = 0LL;
  }
  else
  {
    if ( (v14 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3562LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
        v16);
    }
    v17 = v10;
  }
  v28[0] = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v15, v28, (bool *)v16);
  v20 = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    v13 = (_DWORD *)(4 * v28[0]);
    if ( 4 * v28[0] )
    {
      ++*v13;
    }
    else
    {
      v22 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78uLL);
      v13 = (_DWORD *)v22;
      if ( !v22 )
      {
        LastErrorFailHr = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, 328LL, (__int64)"wil", (const char *)0x8007000ELL);
LABEL_8:
        wil::details::in1diag3::Return_Hr(retaddr, 308LL, (__int64)"wil", (const char *)(unsigned int)LastErrorFailHr);
        if ( v17 )
        {
          wil::details::ReleaseMutex(v17, v12);
        }
        wil::details::CloseHandle(v10, v12);
LABEL_11:
        v13 = 0LL;
        if ( LastErrorFailHr < 0 )
        {
          goto LABEL_2;
        }
        goto LABEL_12;
      }
      *(_OWORD *)v28 = 0LL;
      if ( (v22 & 3) != 0 )
      {
        wil::details::in1diag3::_FailFastImmediate_Unexpected(v23);
      }
      v25 = wil::details_abi::SemaphoreValue::CreateFromValueInternal((wil::details **)v28, Name, v24, v22 >> 2);
      LastErrorFailHr = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 331LL, (__int64)"wil", (const char *)(unsigned int)v25);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)&v28[1]);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)v28);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v13);
        goto LABEL_8;
      }
      v27 = v28[0];
      *v13 = 1;
      *((_QWORD *)v13 + 1) = v10;
      *((_QWORD *)v13 + 2) = v27;
      *((_QWORD *)v13 + 3) = v28[1];
      v29[0] = 0LL;
      v28[0] = 0LL;
      v28[1] = 0LL;
      memset_0((char *)v13 + 34, 0, 0x56uLL);
      *((_WORD *)v13 + 16) = 88;
      v13[9] = 1;
      memset_0(v13 + 10, 0, 0x50uLL);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)&v28[1]);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)v28);
    }
    if ( v17 )
    {
      wil::details::ReleaseMutex(v17, v19);
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(v29);
LABEL_12:
    if ( !*(_QWORD *)(v0 + 8) )
    {
      *(_QWORD *)(v0 + 8) = v13;
    }
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 100LL, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
  wil::details::in1diag3::Return_Hr(retaddr, 109LL, (__int64)"wil", (const char *)v20);
  wil::details::in1diag3::Return_Hr(retaddr, 299LL, (__int64)"wil", (const char *)v20);
  if ( v17 )
  {
    wil::details::ReleaseMutex(v17, v21);
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(v29);
LABEL_2:
  v1 = *(_QWORD *)(v0 + 8);
  result = v1 + 32;
  if ( !v1 )
  {
    return 0LL;
  }
  return result;
}
