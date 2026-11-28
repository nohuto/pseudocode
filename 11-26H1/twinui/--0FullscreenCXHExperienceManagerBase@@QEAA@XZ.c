/*
 * XREFs of ??0FullscreenCXHExperienceManagerBase@@QEAA@XZ @ 0x1800F8908
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VFullscreenCXHExperienceManagerBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C78BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VFullscreenCXHExperienceManagerBase@@@.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CImmersiveShellComponentWithGITSite@@QEAA@XZ @ 0x180034304 (--0CImmersiveShellComponentWithGITSite@@QEAA@XZ.c)
 */

FullscreenCXHExperienceManagerBase *__fastcall FullscreenCXHExperienceManagerBase::FullscreenCXHExperienceManagerBase(
        FullscreenCXHExperienceManagerBase *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  FullscreenCXHExperienceManagerBase *result; // rax

  CImmersiveShellComponentWithGITSite::CImmersiveShellComponentWithGITSite(this);
  v3 = (_QWORD *)(v2 + 128);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v2 + 128));
  *(_QWORD *)this = &FullscreenCXHExperienceManagerBase::`vftable';
  *((_QWORD *)this + 5) = &FullscreenCXHExperienceManagerBase::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &FullscreenCXHExperienceManagerBase::`vftable'{for `IFullscreenCloudExperienceManager'};
  *((_QWORD *)this + 14) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IFullscreenShellHostManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 15) = &FullscreenCXHExperienceManagerBase::`vftable'{for `IImmersiveLayoutChanges'};
  *v3 = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *(_OWORD *)((char *)this + 264) = 0LL;
  *((_BYTE *)this + 280) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 37) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  result = this;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  return result;
}
