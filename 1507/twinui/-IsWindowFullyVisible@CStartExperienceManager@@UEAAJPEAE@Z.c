/*
 * XREFs of ?IsWindowFullyVisible@CStartExperienceManager@@UEAAJPEAE@Z @ 0x180069520
 * Callers:
 *     ?IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D10 (-IsStartWindowVisible@XamlLauncherState@@UEAA_NXZ.c)
 * Callees:
 *     ?IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ @ 0x180250FFC (-IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ.c)
 */

__int64 __fastcall CStartExperienceManager::IsWindowFullyVisible(CStartExperienceManager *this, bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( *((_DWORD *)this + 76) == 2 )
    v2 = !CSingleViewShellExperience::IsViewCloaked((CStartExperienceManager *)((char *)this + 256));
  *a2 = v2;
  return 0LL;
}
