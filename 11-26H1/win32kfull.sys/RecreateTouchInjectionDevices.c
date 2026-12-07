/*
 * XREFs of RecreateTouchInjectionDevices
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RecreateTouchInjectionDevices(int a1, int a2, __int64 a3)
{
  *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20440) = 1;
  return 1LL;
}
