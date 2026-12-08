/*
 * XREFs of ?FindSystemTimer@@YAPEAUtagTIMER@@PEAUtagMSG@@PEAUtagWND@@@Z
 * Callers:
 *     xxxDispatchMessage
 * Callees:
 *     <none>
 */

__int64 **__fastcall FindSystemTimer(struct tagMSG *a1, struct tagWND *a2)
{
  __int64 ***v4; // r9
  __int64 **i; // r8

  v4 = (__int64 ***)(W32GetUserSessionState(a1, a2) + 58672);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    if ( (*(_DWORD *)(i - 3) & 2) != 0 && (__int64 *)a1->wParam == i[5] && a2 == (struct tagWND *)i[4] )
    {
      return i - 9;
    }
  }
  return 0LL;
}
