/*
 * XREFs of CommonRestart @ 0x180234548
 * Callers:
 *     ?ShutdownThreadProc@@YAKPEAX@Z @ 0x1802342A0 (-ShutdownThreadProc@@YAKPEAX@Z.c)
 *     RestartDialogEx @ 0x1802346F0 (RestartDialogEx.c)
 * Callees:
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x180557004 (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 */

__int64 __fastcall CommonRestart(__int64 a1, DWORD a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  BOOLEAN v5; // al
  unsigned int v6; // ebp
  BOOL v7; // eax
  const unsigned __int16 *v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r8
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1;
  v4 = 0;
  if ( (_DWORD)a1 == 1 )
  {
    v5 = IsPwrShutdownAllowed();
    a1 = 8LL;
    if ( v5 )
      v4 = 8;
  }
  v6 = SetPrivilegeAttribute((const unsigned __int16 *)a1, 2u, &v13);
  if ( v3 != 1 )
  {
LABEL_8:
    if ( v3 > 2 )
      goto LABEL_11;
    goto LABEL_9;
  }
  if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 )
  {
    v4 |= 0x400000u;
    NtPowerInformation(SetShutdownSelectedTime, 0LL, 0, 0LL, 0);
    goto LABEL_8;
  }
LABEL_9:
  if ( GetKeyState(17) < 0 )
    v4 |= 4u;
LABEL_11:
  v7 = ExitWindowsEx(v3 | v4, a2);
  v9 = v7;
  if ( v6 )
  {
    if ( !v7 )
    {
      if ( v3 == 1 )
      {
        v10 = 33280LL;
        v11 = 33282LL;
      }
      else
      {
        v10 = 33281LL;
        v11 = 33283LL;
      }
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)v11, (LPCWSTR)v10, 0x10u);
    }
  }
  else
  {
    SetPrivilegeAttribute(v8, v13, 0LL);
  }
  return v9;
}
