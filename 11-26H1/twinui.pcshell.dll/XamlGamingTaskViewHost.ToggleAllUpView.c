/*
 * XREFs of ?ToggleAllUpView@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlGamingTaskViewHost::ToggleAllUpView(XamlGamingTaskViewHost *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v6 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(*(__int64 *)v6, 1);
  if ( *((_BYTE *)this + 1928) )
  {
    goto LABEL_8;
  }
  if ( !*((_BYTE *)this + 112) )
  {
    v2 = XamlGamingTaskViewHost::Show(
           (__int64)this,
           *((IUnknown **)this + 24),
           *((__int64 **)this + 25),
           *((unsigned int *)this + 52));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 633LL;
      goto LABEL_7;
    }
LABEL_8:
    v3 = 0;
    goto LABEL_9;
  }
  v2 = XamlGamingTaskViewHost::DismissViewAnimated(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    goto LABEL_8;
  }
  v4 = 629LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
    (const char *)(unsigned int)v2);
LABEL_9:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v6);
  return v3;
}
