/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceManagerFactory@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180250710
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceManagerFactory@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180150B70 (-GetRuntimeClassName@CShellExperienceManagerFactory@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceManagerFactory::GetRuntimeClassName(
        CShellExperienceManagerFactory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceManagerFactory", 0x3Fu, a2);
}
