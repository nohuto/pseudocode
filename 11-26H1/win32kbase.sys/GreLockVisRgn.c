/*
 * XREFs of GreLockVisRgn
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall GreLockVisRgn(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  SessionState = W32GetSessionState(a1);
  GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v2, v3);
}
