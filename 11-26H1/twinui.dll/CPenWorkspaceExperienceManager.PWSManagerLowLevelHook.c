/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(__int64 code, WPARAM wParam, int *lParam)
{
  int v3; // esi
  char v6; // r9
  int v7; // edx
  int v8; // r8d

  v3 = code;
  v6 = 0;
  LOBYTE(code) = 0;
  if ( lParam )
  {
    v7 = *lParam;
    if ( *lParam == 91 || v7 == 92 )
    {
      if ( ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        byte_1804DF360 = 0;
        if ( !byte_1804DF362 )
        {
          v6 = 1;
        }
      }
      else
      {
        byte_1804DF360 = 1;
      }
      LOBYTE(code) = v6;
    }
    else if ( (unsigned int)(v7 - 164) <= 1 )
    {
      byte_1804DF361 = ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    }
    if ( ((wParam - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( byte_1804DF361 && v7 == 9 || (v6 = 0, v7 == 27) )
      {
        v6 = 1;
      }
      if ( byte_1804DF360 )
      {
        if ( (unsigned int)(v7 - 67) <= 0x15 )
        {
          v8 = 2179073;
          if ( _bittest(&v8, v7 - 67) )
          {
            goto LABEL_22;
          }
        }
        if ( (unsigned int)(v7 - 91) > 1 )
        {
          byte_1804DF362 = 1;
        }
      }
    }
    if ( v6 )
    {
LABEL_22:
      CPenWorkspaceExperienceManager::CloseNotesAndExperience(code, v7);
    }
  }
  return CallNextHookEx(qword_1804DF350, v3, wParam, (LPARAM)lParam);
}
