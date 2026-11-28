/*
 * XREFs of ??0CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x1800C4ED4
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800DBB0C (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Detai.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DBF6C (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UISwitchThumbnailDeviceManager@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800CEA44 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIS.c)
 */

CSwitchThumbnailDeviceManager *__fastcall CSwitchThumbnailDeviceManager::CSwitchThumbnailDeviceManager(
        CSwitchThumbnailDeviceManager *this)
{
  CSwitchThumbnailDeviceManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchThumbnailDeviceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchThumbnailDeviceManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &CSwitchThumbnailDeviceManager::`vftable'{for `CImmersiveShellComponentWithSite'};
  *((_QWORD *)this + 2) = &CSwitchThumbnailDeviceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CSwitchThumbnailDeviceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CSwitchThumbnailDeviceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailDeviceManager,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_WORD *)this + 104) = 0;
  *((_BYTE *)this + 210) = 0;
  *((_DWORD *)this + 53) = 0;
  result = this;
  *((GUID *)this + 12) = GUID_NULL;
  return result;
}
