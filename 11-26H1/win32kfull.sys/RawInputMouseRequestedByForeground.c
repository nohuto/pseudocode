/*
 * XREFs of ?RawInputMouseRequestedByForeground@@YAHXZ
 * Callers:
 *     EditionGetMouseWheelRoutingMode
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInputMouseRequestedByForeground(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 UserSessionState; // rax

  v6 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20056);
    if ( *(_QWORD *)(v8 + 120) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 17324) )
      {
        UserSessionState = W32GetUserSessionState(v11, v10, v12);
        return (unsigned int)IsDesktopApp(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20056) + 120LL) + 456LL)) != 0;
      }
    }
  }
  return v6;
}
