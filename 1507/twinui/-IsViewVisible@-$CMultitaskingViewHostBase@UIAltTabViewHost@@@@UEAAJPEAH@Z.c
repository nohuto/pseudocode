/*
 * XREFs of ?IsViewVisible@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJPEAH@Z @ 0x180382750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 */

__int64 __fastcall CMultitaskingViewHostBase<IAltTabViewHost>::IsViewVisible(__int64 a1, _DWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  LPCRITICAL_SECTION v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  if ( a1 )
    v4 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v6 = v4;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  *a2 = *(unsigned __int8 *)(a1 + 112);
  CThreadUseDetector::~CThreadUseDetector(&v6);
  return 0LL;
}
