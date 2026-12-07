/*
 * XREFs of GetRedirectionFlags
 * Callers:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     _GetLayeredWindowAttributes
 *     _SetLayeredWindowAttributes
 *     RecreateRedirectionBitmap
 *     xxxPrintWindow
 *     zzzUpdateLayeredWindow
 *     zzzUpdateShadowAlpha
 * Callees:
 *     _GetProp
 */

__int64 __fastcall GetRedirectionFlags(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // edi
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  __int64 Prop; // rax

  v5 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42542), 1LL, v7);
  if ( Prop )
  {
    return *(unsigned int *)(Prop + 32);
  }
  return v5;
}
