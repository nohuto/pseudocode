/*
 * XREFs of ??1OOBEExperienceManager@@UEAA@XZ @ 0x18027BA88
 * Callers:
 *     ??_EOOBEContinuationExperienceManager@@UEAAPEAXI@Z @ 0x18027C358 (--_EOOBEContinuationExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800128D8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x1800739C0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall OOBEExperienceManager::~OOBEExperienceManager(OOBEExperienceManager *this, void *a2)
{
  Concurrency::details::_RefCounter *v3; // rcx

  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 49);
  if ( v3 )
    Concurrency::details::_RefCounter::_Destroy(v3);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 46,
    a2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>((__int64)this);
}
