/*
 * XREFs of ??0CXHHostAppManagerBase@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z
 *     ??0UserOobeHostAppManager@@QEAA@XZ
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VHostAppManagerBase@@UIHostAppManager@@UIFullscreenCloudExperienceManagerNotification@@@WRL@Microsoft@@QEAA@XZ
 */

CXHHostAppManagerBase *__fastcall CXHHostAppManagerBase::CXHHostAppManagerBase(CXHHostAppManagerBase *this)
{
  __int64 v1; // r9

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>(this);
  *(_QWORD *)(v1 + 40) = &CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  *(_QWORD *)v1 = &CXHHostAppManagerBase::`vftable';
  *(_QWORD *)(v1 + 48) = &CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  *(_QWORD *)(v1 + 64) = 0LL;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_QWORD *)(v1 + 96) = 0LL;
  *(_QWORD *)(v1 + 104) = 0LL;
  *(_BYTE *)(v1 + 112) = 0;
  *(_QWORD *)(v1 + 120) = 0LL;
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_QWORD *)(v1 + 152) = 0LL;
  return (CXHHostAppManagerBase *)v1;
}
