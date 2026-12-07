/*
 * XREFs of GetOldRedirectionBitmap
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     DeleteOldRedirectionBitmap
 * Callees:
 *     _GetProp
 */

__int64 __fastcall GetOldRedirectionBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  __int64 Prop; // rax

  v5 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42542), 1LL, v7);
  if ( Prop )
  {
    return *(_QWORD *)(Prop + 8);
  }
  return v5;
}
