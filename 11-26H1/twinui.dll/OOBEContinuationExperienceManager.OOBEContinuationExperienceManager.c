/*
 * XREFs of ??0OOBEContinuationExperienceManager@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VOOBEContinuationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0OOBEExperienceManager@@QEAA@XZ
 */

OOBEContinuationExperienceManager *__fastcall OOBEContinuationExperienceManager::OOBEContinuationExperienceManager(
        OOBEContinuationExperienceManager *this)
{
  OOBEExperienceManager::OOBEExperienceManager(this);
  *(_QWORD *)this = &CredentialResetExperienceManager::`vftable';
  *((_QWORD *)this + 1) = &OOBEContinuationExperienceManager::`vftable'{for `Microsoft::WRL::Details::Selector<FullscreenCXHExperienceManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>>'};
  *((_QWORD *)this + 6) = &OOBEExperienceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 7) = &OOBEContinuationExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `IFullscreenCloudExperienceManager'};
  *((_QWORD *)this + 15) = &OOBEContinuationExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IFullscreenShellHostManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &CredentialResetExperienceManager::`vftable'{for `IImmersiveLayoutChanges'};
  *((_QWORD *)this + 17) = &OOBEExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 43) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>>'};
  return this;
}
