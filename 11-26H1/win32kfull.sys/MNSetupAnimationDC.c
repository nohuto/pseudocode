/*
 * XREFs of MNSetupAnimationDC
 * Callers:
 *     FinalUserInit
 *     MNAllocMenuState
 * Callees:
 *     GetDpiMetricsForCurrentThread
 *     GreSelectFont
 */

__int64 __fastcall MNSetupAnimationDC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 result; // rax
  struct tagDpiKMMetricsCacheNode *DpiMetricsForCurrentThread; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  result = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
  *(_QWORD *)(a1 + 136) = result;
  if ( result )
  {
    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
    GreSelectFont(*(Gre::Base **)(a1 + 136), *((_QWORD *)DpiMetricsForCurrentThread + 1));
    GreSetDCOwnerEx(*(_QWORD *)(a1 + 136), 2147483666LL, 0LL, 0LL);
    return 1LL;
  }
  return result;
}
