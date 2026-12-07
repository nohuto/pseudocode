/*
 * XREFs of ?IsLegacyNexusEnabled@NexusPolicyManager@@QEBA_NXZ
 * Callers:
 *     ?UpdateNexusShellExclusiveValue@NexusPolicyManager@@AEAAX_N@Z
 *     GamingOverlayExperienceManager::GameBarFseWarmLaunch$_ResumeCoro$1
 *     GamingOverlayExperienceManager::SendGamepadCommand$_ResumeCoro$1
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

char __fastcall NexusPolicyManager::IsLegacyNexusEnabled(NexusPolicyManager *this)
{
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"LegacyGamepadXboxGuideButtonEnabled", &v3) >= 0
    && v3 )
  {
    return 1;
  }
  else
  {
    return *((_BYTE *)this + 24);
  }
}
