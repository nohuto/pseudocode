/*
 * XREFs of ?DisableInfoBar@CInfoBarManager@@UEAAJPEBG@Z @ 0x18044C520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoBarManager::DisableInfoBar(CInfoBarManager *this, const unsigned __int16 *a2)
{
  return SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
           a2,
           1);
}
