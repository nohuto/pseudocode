/*
 * XREFs of CommonRestart
 * Callers:
 *     ?ShutdownThreadProc@@YAKPEAX@Z
 *     RestartDialogEx
 * Callees:
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z
 *     MessageBoxHelper::ShellMessageBoxTextScaled___0
 */

__int64 __fastcall CommonRestart(__int64 a1, DWORD a2)
{
  int v3; // edi
  int v4; // ebx
  BOOLEAN v5; // al
  int v6; // esi
  HMODULE v7; // rdx
  const unsigned __int16 *v8; // rcx
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1;
  v4 = 0;
  if ( (_DWORD)a1 == 1 )
  {
    v5 = IsPwrShutdownAllowed();
    a1 = 8LL;
    if ( v5 )
    {
      v4 = 8;
    }
  }
  v11 = 0;
  v6 = SetPrivilegeAttribute((const unsigned __int16 *)a1, 2u, &v11);
  if ( v3 == 1 )
  {
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 )
    {
      v4 |= 0x400000u;
      NtPowerInformation(SetShutdownSelectedTime, 0LL, 0, 0LL, 0);
    }
  }
  else if ( v3 && (unsigned int)(v3 - 1) > 1 )
  {
    goto LABEL_12;
  }
  if ( GetKeyState(17) < 0 )
  {
    v4 |= 4u;
  }
LABEL_12:
  v9 = ExitWindowsEx(v3 | v4, a2);
  if ( v6 )
  {
    if ( !v9 )
    {
      MessageBoxHelper::ShellMessageBoxTextScaled___0(
        (__int64)v8,
        v7,
        (const WCHAR *)((v3 != 1) + 33282LL),
        (const WCHAR *)((v3 != 1) + 33280LL));
    }
  }
  else
  {
    SetPrivilegeAttribute(v8, v11, 0LL);
  }
  return v9;
}
