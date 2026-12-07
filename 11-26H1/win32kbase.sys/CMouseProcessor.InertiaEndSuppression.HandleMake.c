/*
 * XREFs of ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 */

__int64 __fastcall CMouseProcessor::InertiaEndSuppression::HandleMake(_BYTE *a1, unsigned __int64 a2)
{
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax

  v4 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 17960);
  UserSessionState = W32GetUserSessionState(v6, v5);
  if ( !CInertiaManager::QueryInertia((__int64)v4, *(_QWORD *)(UserSessionState + 20352), 15) && a2 > *v4 )
  {
    return 1LL;
  }
  *a1 = 1;
  return 0LL;
}
