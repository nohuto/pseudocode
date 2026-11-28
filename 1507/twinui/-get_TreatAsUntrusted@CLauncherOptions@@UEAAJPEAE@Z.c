/*
 * XREFs of ?get_TreatAsUntrusted@CLauncherOptions@@UEAAJPEAE@Z @ 0x180063E00
 * Callers:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1800222A0 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_TreatAsUntrusted(CLauncherOptions *this, unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 112);
  return 0LL;
}
