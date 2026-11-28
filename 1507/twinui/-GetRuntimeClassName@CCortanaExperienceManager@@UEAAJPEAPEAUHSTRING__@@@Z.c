/*
 * XREFs of ?GetRuntimeClassName@CCortanaExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18024F310
 * Callers:
 *     ?GetRuntimeClassName@CCortanaExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801508C0 (-GetRuntimeClassName@CCortanaExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCortanaExperienceManager::GetRuntimeClassName(CCortanaExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.CortanaExperienceManager", 0x3Au, a2);
}
