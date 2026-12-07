/*
 * XREFs of ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ
 * Callers:
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ
 *     ?Close@CSoftLandingExperienceManager@@UEAAJXZ
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CSoftLandingExperienceManager::UnregisterForegroundHook(CSoftLandingExperienceManager *this)
{
  HWINEVENTHOOK v2; // rcx

  if ( CSoftLandingExperienceManager::s_pActiveInstance == this )
  {
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease((__int64 *)&CSoftLandingExperienceManager::s_pActiveInstance);
  }
  v2 = (HWINEVENTHOOK)*((_QWORD *)this + 58);
  if ( v2 )
  {
    UnhookWinEvent(v2);
    *((_QWORD *)this + 58) = 0LL;
  }
}
