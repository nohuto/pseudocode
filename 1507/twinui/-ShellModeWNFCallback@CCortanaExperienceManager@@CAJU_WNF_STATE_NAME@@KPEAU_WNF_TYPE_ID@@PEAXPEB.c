/*
 * XREFs of ?ShellModeWNFCallback@CCortanaExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800B50C0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJ_N@Z @ 0x1800B5398 (-NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::ShellModeWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        CCortanaExperienceManager *a4,
        _DWORD *a5,
        ULONG a6)
{
  if ( a5 && a6 == 4 )
    CCortanaExperienceManager::NotifyShellModeChanged(a4, *a5 != 0);
  return 0LL;
}
