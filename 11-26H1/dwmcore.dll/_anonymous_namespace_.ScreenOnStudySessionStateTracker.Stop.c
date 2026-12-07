/*
 * XREFs of _anonymous_namespace_::ScreenOnStudySessionStateTracker::Stop
 * Callers:
 *     _anonymous_namespace_::ScreenOnStudySessionStateTracker::Start
 *     _anonymous_namespace_::State::_State
 * Callees:
 *     ModuleFailFastForHRESULT
 */

void __fastcall anonymous_namespace_::ScreenOnStudySessionStateTracker::Stop(__int64 a1)
{
  WNF_USER_SUBSCRIPTION *v2; // rcx
  NTSTATUS v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 0;
    v2 = *(WNF_USER_SUBSCRIPTION **)(a1 + 16);
    if ( v2 )
    {
      v3 = RtlUnsubscribeWnfStateChangeNotification(v2) | 0x10000000;
      if ( v3 < 0 )
      {
        ModuleFailFastForHRESULT(v3, retaddr);
      }
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
}
