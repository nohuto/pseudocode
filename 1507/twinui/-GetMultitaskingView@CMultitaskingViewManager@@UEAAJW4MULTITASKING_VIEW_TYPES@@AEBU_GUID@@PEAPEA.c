/*
 * XREFs of ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x18009E190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18009D708 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18009DC30 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewManager::GetMultitaskingView(
        _RTL_CRITICAL_SECTION *a1,
        int a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // rbx
  int v8; // eax
  int MTVHost; // ebx
  int v11; // eax
  LPCRITICAL_SECTION v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CAltTabViewHost *v15; // [rsp+50h] [rbp+8h] BYREF

  v7 = (__int64)a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 32);
  v12 = a1;
  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)a1);
  *a4 = 0LL;
  v15 = 0LL;
  v13 = v8;
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&v15);
  MTVHost = CMultitaskingViewManager::_FindMTVHost(v7, a2, 1, &v15, 0LL);
  if ( MTVHost >= 0 )
  {
    v11 = (**(__int64 (__fastcall ***)(CAltTabViewHost *, __int64, _QWORD *))v15)(v15, a3, a4);
    MTVHost = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&v15);
  CThreadUseDetector::~CThreadUseDetector(&v12);
  return (unsigned int)MTVHost;
}
