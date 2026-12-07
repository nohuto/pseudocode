/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // r8
  char *v9; // rbx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rax
  int v14[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x130uLL);
  v9 = (char *)v6;
  if ( v6 )
  {
    *(_OWORD *)v14 = 0LL;
    if ( (v6 & 3) != 0 )
    {
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    }
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal((wil::details **)v14, a1, v8, v6 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v9 = 1;
      *((_QWORD *)v9 + 1) = *a2;
      v13 = *(_QWORD *)v14;
      *a2 = 0LL;
      *((_QWORD *)v9 + 2) = v13;
      *((_QWORD *)v9 + 3) = *(_QWORD *)&v14[2];
      memset(v14, 0, sizeof(v14));
      memset_0(v9 + 40, 0, 0x108uLL);
      *((_QWORD *)v9 + 4) = 0LL;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v9 + 40));
      wil::details_abi::SubscriptionList::SubscriptionList((_RTL_CRITICAL_SECTION *)(v9 + 232));
      *a3 = v9;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((void **)v14);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 331LL, (__int64)"wil", (const char *)(unsigned int)v11);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((void **)v14);
      MemoryFree(v9);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 328LL, (__int64)"wil", (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
