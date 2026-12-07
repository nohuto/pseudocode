/*
 * XREFs of ??1CredentialResetExperienceManager@@UEAA@XZ
 * Callers:
 *     ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 */

void __fastcall CredentialResetExperienceManager::~CredentialResetExperienceManager(
        CredentialResetExperienceManager *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 47);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 46);
  if ( v3 )
  {
    Concurrency::details::_RefCounter::_Destroy(v3);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>((__int64)this);
}
