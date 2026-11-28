/*
 * XREFs of ?ShouldShowDownloadUI@CLauncherUIMode@@UEAAJXZ @ 0x1801EAE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLauncherUIMode::ShouldShowDownloadUI(CLauncherUIMode *this)
{
  return (*((_BYTE *)this + 72) & 4) == 0;
}
