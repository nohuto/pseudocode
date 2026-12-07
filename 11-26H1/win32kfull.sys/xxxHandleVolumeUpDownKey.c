/*
 * XREFs of ?xxxHandleVolumeUpDownKey@@YAXE_N@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 */

void __fastcall xxxHandleVolumeUpDownKey(char a1, char a2, __int64 a3)
{
  char v3; // dl
  char v4; // cl
  __int64 v5; // r8
  char v6; // dl
  char v7; // cl
  __int64 v8; // r8

  if ( a1 != -82 )
  {
    if ( a1 != -81 )
    {
      return;
    }
    if ( !a2 )
    {
      if ( !*(_DWORD *)(W32GetUserSessionState(a1, 0, a3) + 68136) )
      {
        *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 68140) = 1;
        return;
      }
      xxxHandleVolumeUpDownCombo();
      goto LABEL_7;
    }
    goto LABEL_10;
  }
  if ( a2 )
  {
LABEL_7:
    *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 68136) = 0;
    return;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(a1, 0, a3) + 68140) )
  {
    xxxHandleVolumeUpDownCombo();
LABEL_10:
    *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 68140) = 0;
    return;
  }
  *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 68136) = 1;
}
