/*
 * XREFs of ?ViewLoaded@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?DisplayGamingTaskView@XamlGamingTaskViewHost@@AEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlGamingTaskViewHost::ViewLoaded(XamlGamingTaskViewHost *this)
{
  XamlGamingTaskViewHost *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rcx
  __int64 v3; // rdx
  const char *v4; // r9
  __int64 result; // rax
  LPCRITICAL_SECTION v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (XamlGamingTaskViewHost *)((char *)this - 120);
  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this - 96) & -(__int64)(this != (XamlGamingTaskViewHost *)120));
  v6 = v2;
  try
  {
    v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2, 1);
    XamlGamingTaskViewHost::DisplayGamingTaskView(v1, v3);
    CThreadUseDetector::~CThreadUseDetector(&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2DB,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
                           v4);
  }
  return result;
}
