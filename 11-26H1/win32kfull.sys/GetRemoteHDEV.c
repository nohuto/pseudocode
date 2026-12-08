/*
 * XREFs of GetRemoteHDEV
 * Callers:
 *     CtxDisplayIOCtl
 *     RemotePassthruDisable
 *     RemoteShadowCleanup
 *     RemoteShadowStart
 * Callees:
 *     DrvFindRemoteDriverhdevInMDEV
 */

__int64 __fastcall GetRemoteHDEV(__int64 a1, __int64 a2)
{
  __int16 v3; // bx
  __int64 UserSessionState; // rax
  __int64 v5; // rcx

  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = 65533LL;
  if ( (unsigned __int16)(v3 - 1) > 0xFFFDu )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, 1LL) + 58104) + 40LL);
  }
  v5 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL);
  if ( *(_DWORD *)(v5 + 20) == 1 )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, 1LL) + 58104) + 40LL);
  }
  else
  {
    return DrvFindRemoteDriverhdevInMDEV(v5, 1LL, a2);
  }
}
