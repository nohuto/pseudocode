/*
 * XREFs of ?OnMonitorFrameDismissAnimationCompleted@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlGamingTaskViewHost::OnMonitorFrameDismissAnimationCompleted(XamlGamingTaskViewHost *this)
{
  char *v1; // rbx
  signed __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  v1 = (char *)this - 120;
  v3 = ((unsigned __int64)this - 96) & -(__int64)(this != (XamlGamingTaskViewHost *)120);
  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v3, 1);
  CMultitaskingViewHostBase<IAllUpViewHost>::DismissView((__int64)v1);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v3);
  return 0LL;
}
