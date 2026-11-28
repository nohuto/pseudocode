/*
 * XREFs of ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ED940
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801E77D8 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EADD0 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(CPenWorkspaceExperienceManager *this)
{
  if ( qword_1804DF350 )
  {
    UnhookWindowsHookEx(qword_1804DF350);
    byte_1804DF360 = 0;
    byte_1804DF361 = 0;
    byte_1804DF362 = 0;
    qword_1804DF350 = 0LL;
  }
  if ( hhk )
  {
    UnhookWindowsHookEx(hhk);
    hhk = 0LL;
  }
  return 0LL;
}
