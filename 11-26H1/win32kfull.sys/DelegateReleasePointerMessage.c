/*
 * XREFs of DelegateReleasePointerMessage
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     DelegateCoalescePointerMessage
 */

__int64 __fastcall DelegateReleasePointerMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax

  if ( *(_DWORD *)(a2 + 24) == 583 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    CTouchProcessor::DelegateImplictCaptureAndReleaseIfNeeded(
      *(_QWORD *)(UserSessionState + 3248),
      *(_QWORD *)(a2 + 40));
  }
  return DelegateCoalescePointerMessage(a1, 1LL, a2, a4);
}
