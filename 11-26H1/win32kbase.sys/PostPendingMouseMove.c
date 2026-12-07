/*
 * XREFs of PostPendingMouseMove
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall PostPendingMouseMove(struct tagQ *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  CMouseProcessor *v5; // rax

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3128);
  if ( v4 )
  {
    v5 = (CMouseProcessor *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    if ( v5 )
    {
      CMouseProcessor::PostPendingMouseMove(v5, a1);
    }
  }
}
