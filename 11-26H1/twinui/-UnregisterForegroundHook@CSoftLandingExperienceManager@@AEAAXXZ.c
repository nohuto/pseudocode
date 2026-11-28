/*
 * XREFs of ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180206F84
 * Callers:
 *     ?Close@CSoftLandingExperienceManager@@UEAAJXZ @ 0x1800CD020 (-Close@CSoftLandingExperienceManager@@UEAAJXZ.c)
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x1801FEDE8 (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802032F0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18010454C (-InternalRelease@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSoftLandingExperienceManager::UnregisterForegroundHook(CSoftLandingExperienceManager *this)
{
  HWINEVENTHOOK v2; // rcx

  if ( CSoftLandingExperienceManager::s_pActiveInstance == this )
    Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease((__int64 *)&CSoftLandingExperienceManager::s_pActiveInstance);
  v2 = (HWINEVENTHOOK)*((_QWORD *)this + 58);
  if ( v2 )
  {
    UnhookWinEvent(v2);
    *((_QWORD *)this + 58) = 0LL;
  }
}
