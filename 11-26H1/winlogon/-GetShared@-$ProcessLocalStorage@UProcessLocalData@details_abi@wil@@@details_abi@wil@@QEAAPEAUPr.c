/*
 * XREFs of ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUProcessLocalData@23@XZ @ 0x14000A7F0
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x14000C544 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 * Callees:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x140005C20 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140006118 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140006150 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140006E24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x140025824 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x14003CEF8 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x140040C58 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x14004DA50 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140059D28 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x14005B360 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::GetShared()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rdi
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v6; // rcx
  wil::details *v7; // rbp
  int LastErrorFailHr; // esi
  void *v9; // rdx
  _DWORD *v10; // rdi
  DWORD v11; // eax
  __int64 v12; // rdx
  char *v13; // r9
  wil::details *v14; // r14
  int ValueInternal; // eax
  void *v16; // rdx
  unsigned __int64 v17; // r8
  unsigned int v18; // edi
  void *v19; // rdx
  unsigned __int64 v20; // rax
  wil::details::in1diag3 *v21; // rcx
  bool v22; // r8
  int v23; // eax
  HANDLE ProcessHeap; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26[2]; // [rsp+30h] [rbp-268h] BYREF
  void *v27[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v0 = wil::details_abi::g_pProcessLocalData;
  if ( *(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    goto LABEL_2;
  v3 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW((unsigned __int16 *)Name, 0x104uLL, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 120, v3);
  Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
  v27[0] = Mutex;
  v7 = (wil::details *)Mutex;
  if ( !Mutex )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v6);
    goto LABEL_11;
  }
  v11 = WaitForSingleObjectEx(Mutex, 0xFFFFFFFF, 0);
  if ( v11 == 258 )
  {
    v14 = 0LL;
  }
  else
  {
    if ( (v11 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDEA,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
        v13);
    v14 = v7;
  }
  v26[0] = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v12, v26, (bool *)v13);
  v18 = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    v10 = (_DWORD *)(4 * v26[0]);
    if ( 4 * v26[0] )
    {
      ++*v10;
    }
    else
    {
      v20 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78uLL, v17);
      v10 = (_DWORD *)v20;
      if ( !v20 )
      {
        LastErrorFailHr = -2147024882;
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (int)"wil", (const char *)0x8007000ELL);
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x134,
          (int)"wil",
          (const char *)(unsigned int)LastErrorFailHr);
        if ( v14 )
          wil::details::ReleaseMutex(v14, v9);
        wil::details::CloseHandle(v7, v9);
LABEL_11:
        v10 = 0LL;
        if ( LastErrorFailHr < 0 )
          goto LABEL_2;
        goto LABEL_12;
      }
      *(_OWORD *)v26 = 0LL;
      if ( (v20 & 3) != 0 )
        wil::details::in1diag3::_FailFastImmediate_Unexpected(v21);
      v23 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
              (wil::details_abi::SemaphoreValue *)v26,
              (const unsigned __int16 *)Name,
              v22,
              v20 >> 2);
      LastErrorFailHr = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (int)"wil", (const char *)(unsigned int)v23);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)&v26[1]);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)v26);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v10);
        goto LABEL_8;
      }
      v25 = v26[0];
      *v10 = 1;
      *((_QWORD *)v10 + 1) = v7;
      *((_QWORD *)v10 + 2) = v25;
      *((_QWORD *)v10 + 3) = v26[1];
      v27[0] = 0LL;
      v26[0] = 0LL;
      v26[1] = 0LL;
      memset_0((char *)v10 + 34, 0, 0x56uLL);
      *((_WORD *)v10 + 16) = 88;
      v10[9] = 1;
      memset_0(v10 + 10, 0, 0x50uLL);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)&v26[1]);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)v26);
    }
    if ( v14 )
      wil::details::ReleaseMutex(v14, v16);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(v27);
LABEL_12:
    if ( !*(_QWORD *)(v0 + 8) )
      *(_QWORD *)(v0 + 8) = v10;
    goto LABEL_2;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (int)"wil", (const char *)(unsigned int)ValueInternal);
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (int)"wil", (const char *)v18);
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (int)"wil", (const char *)v18);
  if ( v14 )
    wil::details::ReleaseMutex(v14, v19);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(v27);
LABEL_2:
  v1 = *(_QWORD *)(v0 + 8);
  result = v1 + 32;
  if ( !v1 )
    return 0LL;
  return result;
}
