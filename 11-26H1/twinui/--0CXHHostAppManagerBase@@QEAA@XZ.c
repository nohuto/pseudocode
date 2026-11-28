/*
 * XREFs of ??0CXHHostAppManagerBase@@QEAA@XZ @ 0x1803A0D70
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x1803A0744 (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 *     ??0UserOobeHostAppManager@@QEAA@XZ @ 0x1803A0E10 (--0UserOobeHostAppManager@@QEAA@XZ.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VHostAppManagerBase@@UIHostAppManager@@UIFullscreenCloudExperienceManagerNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A0CD8 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VHostAppManagerBase@@UIHostAppManager@@U.c)
 */

CXHHostAppManagerBase *__fastcall CXHHostAppManagerBase::CXHHostAppManagerBase(CXHHostAppManagerBase *this, __int64 a2)
{
  __int64 v2; // r9

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,HostAppManagerBase,IHostAppManager,IFullscreenCloudExperienceManagerNotification>(
    (__int64)this,
    a2);
  *(_QWORD *)(v2 + 40) = &CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  *(_QWORD *)v2 = &CXHHostAppManagerBase::`vftable';
  *(_QWORD *)(v2 + 48) = &CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_BYTE *)(v2 + 112) = 0;
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v2 + 128) = 0LL;
  *(_QWORD *)(v2 + 136) = 0LL;
  *(_QWORD *)(v2 + 144) = 0LL;
  *(_QWORD *)(v2 + 152) = 0LL;
  return (CXHHostAppManagerBase *)v2;
}
