/*
 * XREFs of FreePointerDeviceClientList
 * Callers:
 *     InitializePointerDevicesPresenceState
 * Callees:
 *     <none>
 */

void __fastcall FreePointerDeviceClientList(int a1, int a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rbp
  _QWORD *v6; // rsi
  _QWORD *v7; // rax

  v3 = (_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17744);
  v4 = (_QWORD *)*v3;
  while ( v4 != v3 )
  {
    v5 = v4 - 2;
    v6 = v4;
    HMAssignmentUnlock((__int64)(v4 - 2));
    v4 = (_QWORD *)*v4;
    if ( (_QWORD *)v4[1] != v6 || (v7 = (_QWORD *)v6[1], (_QWORD *)*v7 != v6) )
    {
      __fastfail(3u);
    }
    *v7 = v4;
    v4[1] = v7;
    Win32FreePool(v5);
  }
}
