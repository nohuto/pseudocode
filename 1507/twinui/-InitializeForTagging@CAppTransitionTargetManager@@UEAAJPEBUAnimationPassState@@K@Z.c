/*
 * XREFs of ?InitializeForTagging@CAppTransitionTargetManager@@UEAAJPEBUAnimationPassState@@K@Z @ 0x1801DCA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionTargetManager::InitializeForTagging(
        CAppTransitionTargetManager *this,
        const struct AnimationPassState *a2,
        int a3)
{
  __int64 result; // rax
  __int128 v4; // xmm1
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 96) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6D,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    result = 0LL;
    *((_OWORD *)this + 4) = *(_OWORD *)a2;
    v4 = *((_OWORD *)a2 + 1);
    *((_DWORD *)this + 25) = a3;
    *((_BYTE *)this + 96) = 1;
    *((_OWORD *)this + 5) = v4;
  }
  return result;
}
