/*
 * XREFs of ?PwndFromHDC@@YAPEBUtagWND@@QEAUHDC__@@@Z
 * Callers:
 *     UserGetHwnd
 * Callees:
 *     <none>
 */

const struct tagWND *__fastcall PwndFromHDC(HDC a1, int a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  __int64 *i; // rbx
  __int64 v7; // r8

  for ( i = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 58104) + 24LL); ; i = (__int64 *)*i )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v7) + 58104) + 24LL;
    if ( i == (__int64 *)v4 )
    {
      break;
    }
    if ( (HDC)i[2] == a1 )
    {
      if ( (i[6] & 0x80C01000) == 0x1000 )
      {
        return (const struct tagWND *)i[10];
      }
      return 0LL;
    }
  }
  return 0LL;
}
