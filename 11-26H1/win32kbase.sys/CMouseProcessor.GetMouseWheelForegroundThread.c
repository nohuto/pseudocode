/*
 * XREFs of ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 * Callers:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     PtiKbdFromQ
 *     PtiMouseFromQ
 */

struct tagTHREADINFO *__fastcall CMouseProcessor::GetMouseWheelForegroundThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v3, v2);
  result = (struct tagTHREADINFO *)PtiKbdFromQ(*(_QWORD *)(UserSessionState + 20056));
  if ( !result )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20056);
    if ( *(_QWORD *)(v9 + 136) )
    {
      return *(struct tagTHREADINFO **)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 20056) + 136LL) + 16LL);
    }
    else
    {
      v10 = W32GetUserSessionState(v9, v8);
      return (struct tagTHREADINFO *)PtiMouseFromQ(*(_QWORD *)(v10 + 20056));
    }
  }
  return result;
}
