/*
 * XREFs of ??1CredentialResetExperienceManager@@UEAA@XZ @ 0x18027DDE0
 * Callers:
 *     ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z @ 0x18027DF90 (--_GCredentialResetExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall CredentialResetExperienceManager::~CredentialResetExperienceManager(
        CredentialResetExperienceManager *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 47);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 46);
  if ( v3 )
    Concurrency::details::_RefCounter::_Destroy(v3);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>((__int64)this);
}
