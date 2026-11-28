/*
 * XREFs of ?_EndDWMTransitionRequest@CAppTransitionManager@@AEAAJXZ @ 0x1801DA63C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801D98C0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x1801D9BC0 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_EndDWMTransitionRequest(CAppTransitionManager *this)
{
  __int64 v2; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((unsigned int *)this + 69);
  if ( (_DWORD)v2 )
  {
    if ( (_DWORD)v2 == 69 || (v4 = DwmpEndTransitionRequest(v2), v5 = v4, v4 >= 0) )
    {
      *((_DWORD *)this + 69) = 0;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x337,
        (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x332,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
