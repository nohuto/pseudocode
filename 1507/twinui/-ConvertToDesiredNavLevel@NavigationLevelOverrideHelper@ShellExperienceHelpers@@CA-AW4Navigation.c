/*
 * XREFs of ?ConvertToDesiredNavLevel@NavigationLevelOverrideHelper@ShellExperienceHelpers@@CA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4345678@@Z @ 0x180250F24
 * Callers:
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x1800102CC (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellExperienceHelpers::NavigationLevelOverrideHelper::ConvertToDesiredNavLevel(unsigned int a1)
{
  if ( a1 == 5 )
    return 4;
  return a1;
}
