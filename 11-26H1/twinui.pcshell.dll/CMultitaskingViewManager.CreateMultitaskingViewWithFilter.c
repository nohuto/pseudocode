/*
 * XREFs of ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMultitaskingViewManager::CreateMultitaskingViewWithFilter(
        __int64 a1,
        int a2,
        void *a3,
        const char *a4,
        struct IMultitaskingViewManagerInternal *a5)
{
  _RTL_CRITICAL_SECTION *v9; // r14
  int v10; // r15d
  int MTVHost; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = (_RTL_CRITICAL_SECTION *)((a1 + 40) & -(__int64)(a1 != 0));
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v9, 1);
  MTVHost = CMultitaskingViewManager::_CreateMTVHost(a1, a2, a3, a4, a5);
  v12 = MTVHost;
  if ( MTVHost < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      461LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)MTVHost);
  }
  if ( v10 >= 0 )
  {
    LeaveCriticalSection(v9);
  }
  return v12;
}
