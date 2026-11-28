/*
 * XREFs of ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18009DB70
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18009D910 (-Run@-$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18009D708 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18009DC30 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x18009DD28 (-_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z.c)
 *     ?s_GetMTVHostType@CMultitaskingViewManager@@CA?AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingViewHost@@@Z @ 0x18009E234 (-s_GetMTVHostType@CMultitaskingViewManager@@CA-AW4MULTITASKING_VIEW_TYPES@@PEAUIMultitaskingView.c)
 */

__int64 __fastcall CMultitaskingViewManager::ViewDismissed(
        CMultitaskingViewManager *this,
        struct IMultitaskingViewHost *a2)
{
  CMultitaskingViewManager *v2; // rdi
  _RTL_CRITICAL_SECTION *v4; // rcx
  unsigned int MTVHostType; // eax
  unsigned int v6; // ebx
  int MTVHost; // eax
  unsigned int v8; // ebx
  LPCRITICAL_SECTION v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CAltTabViewHost *v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = (CMultitaskingViewManager *)((char *)this - 16);
  if ( this == (CMultitaskingViewManager *)16 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v10 = v4;
  v11 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  MTVHostType = CMultitaskingViewManager::s_GetMTVHostType(a2);
  v13 = 0LL;
  v6 = MTVHostType;
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&v13);
  MTVHost = CMultitaskingViewManager::_FindMTVHost(v2, v6, 0LL, &v13, &v14);
  v8 = MTVHost;
  if ( MTVHost < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)MTVHost);
  }
  else
  {
    if ( (unsigned int)SHIsSameObject(v13, a2) )
      CMultitaskingViewManager::_DestroyMTVHost(v2, v14);
    v8 = 0;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&v13);
  CThreadUseDetector::~CThreadUseDetector(&v10);
  return v8;
}
