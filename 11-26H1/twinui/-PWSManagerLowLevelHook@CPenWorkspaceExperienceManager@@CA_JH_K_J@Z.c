/*
 * XREFs of ?PWSManagerLowLevelHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z @ 0x1801EB300
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1801E73E8 (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelHook(__int64 a1, WPARAM a2, unsigned int *a3)
{
  int v3; // esi
  char v6; // r9
  unsigned int v7; // edx
  int v8; // r8d

  v3 = a1;
  v6 = 0;
  LOBYTE(a1) = 0;
  if ( a3 )
  {
    v7 = *a3;
    if ( *a3 == 91 || v7 == 92 )
    {
      if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
      {
        byte_1804DF360 = 0;
        if ( !byte_1804DF362 )
          v6 = 1;
      }
      else
      {
        byte_1804DF360 = 1;
      }
      LOBYTE(a1) = v6;
    }
    else if ( v7 - 164 <= 1 )
    {
      byte_1804DF361 = ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0;
    }
    if ( ((a2 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( byte_1804DF361 && v7 == 9 || (v6 = 0, v7 == 27) )
        v6 = 1;
      if ( byte_1804DF360 )
      {
        if ( v7 - 67 <= 0x15 )
        {
          v8 = 2179073;
          if ( _bittest(&v8, v7 - 67) )
            goto LABEL_22;
        }
        if ( v7 - 91 > 1 )
          byte_1804DF362 = 1;
      }
    }
    if ( v6 )
LABEL_22:
      CPenWorkspaceExperienceManager::CloseNotesAndExperience(a1, v7);
  }
  return CallNextHookEx(qword_1804DF350, v3, a2, (LPARAM)a3);
}
