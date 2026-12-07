/*
 * XREFs of ?DismissViewAnimated@TaskViewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?AnimateDismissFrames@TaskViewHost@@AEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskViewHost::DismissViewAnimated(TaskViewHost *this)
{
  int v3[2]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v3 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  v4 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(*(__int64 *)v3, 1);
  if ( *((_QWORD *)this + 26) )
  {
    TaskViewHost::AnimateDismissFrames(this);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      379LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)0x8000FFFFLL);
  }
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v3);
  return 0LL;
}
