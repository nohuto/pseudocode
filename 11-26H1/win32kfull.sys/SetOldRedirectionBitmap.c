/*
 * XREFs of SetOldRedirectionBitmap
 * Callers:
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     DeleteOldRedirectionBitmap
 * Callees:
 *     _GetProp
 */

__int64 __fastcall SetOldRedirectionBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  __int64 UserSessionState; // rax
  __int64 v8; // r9
  __int64 Prop; // rax

  v6 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42542), 1LL, v8);
  if ( Prop )
  {
    *(_QWORD *)(Prop + 8) = a2;
    return 1;
  }
  return v6;
}
