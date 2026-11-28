/*
 * XREFs of ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180381740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DDA0 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 */

__int64 __fastcall CMultitaskingViewManager::CreateMultitaskingViewWithFilter(
        _RTL_CRITICAL_SECTION *a1,
        unsigned int a2,
        struct IApplicationViewCollection *a3,
        const GUID *a4,
        _QWORD *a5)
{
  __int64 v8; // rbx
  int MTVHost; // eax
  unsigned int v10; // ebx
  LPCRITICAL_SECTION v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = (__int64)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 32);
  v12 = a1;
  v13 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)a1);
  MTVHost = CMultitaskingViewManager::_CreateMTVHost(v8, a2, a3, a4, a5);
  v10 = MTVHost;
  if ( MTVHost < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)MTVHost);
  CThreadUseDetector::~CThreadUseDetector(&v12);
  return v10;
}
