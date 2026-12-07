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

__int64 __fastcall GetRemoteHDEV(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v5; // bx
  __int64 UserSessionState; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx

  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v9 = 65533LL;
  if ( (unsigned __int16)(v5 - 1) > 0xFFFDu )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, 1LL, v7, v8) + 58104) + 40LL);
  }
  v9 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL);
  if ( *(_DWORD *)(v9 + 20) == 1 )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, 1LL, v7, v8) + 58104) + 40LL);
  }
  else
  {
    return DrvFindRemoteDriverhdevInMDEV(v9, 1LL, a2);
  }
}
