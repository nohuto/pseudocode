/*
 * XREFs of ?xxxHandleVolumeUpDownKey@@YAXE_N@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     ?xxxHandleVolumeUpDownCombo@@YAXXZ
 */

void __fastcall xxxHandleVolumeUpDownKey(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( (_BYTE)a1 != 0xAE )
  {
    if ( (_BYTE)a1 != 0xAF )
    {
      return;
    }
    if ( !(_BYTE)a2 )
    {
      if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 68136) )
      {
        *(_DWORD *)(W32GetUserSessionState(v3, v2) + 68140) = 1;
        return;
      }
      xxxHandleVolumeUpDownCombo();
      goto LABEL_7;
    }
    goto LABEL_10;
  }
  if ( (_BYTE)a2 )
  {
LABEL_7:
    *(_DWORD *)(W32GetUserSessionState(a1, a2) + 68136) = 0;
    return;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 68140) )
  {
    xxxHandleVolumeUpDownCombo();
LABEL_10:
    *(_DWORD *)(W32GetUserSessionState(a1, a2) + 68140) = 0;
    return;
  }
  *(_DWORD *)(W32GetUserSessionState(v5, v4) + 68136) = 1;
}
