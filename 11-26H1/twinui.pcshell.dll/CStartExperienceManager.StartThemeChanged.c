/*
 * XREFs of ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z
 * Callers:
 *     ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z
 */

__int64 __fastcall CStartExperienceManager::StartThemeChanged(CStartExperienceManager *a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = CStartExperienceManager::ReactivateHelper(a1, L"OnStartThemeChanged", a2);
  v3 = 0;
  if ( v2 < 0 )
  {
    return (unsigned int)v2;
  }
  return v3;
}
