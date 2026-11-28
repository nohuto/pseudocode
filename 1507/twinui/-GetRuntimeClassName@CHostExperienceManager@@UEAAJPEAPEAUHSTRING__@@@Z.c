/*
 * XREFs of ?GetRuntimeClassName@CHostExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802519E0
 * Callers:
 *     ?GetRuntimeClassName@CHostExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180150CB0 (-GetRuntimeClassName@CHostExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostExperienceManager::GetRuntimeClassName(CHostExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.HostExperienceManager", 0x37u, a2);
}
