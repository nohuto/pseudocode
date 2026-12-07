/*
 * XREFs of ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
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
