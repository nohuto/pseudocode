/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DBDCC
 * Callers:
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DBA74 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800DBB0C (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Detai.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800DBF6C (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISwitchThumbnailDeviceManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DBEF0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$Inte_ea_1800DBEF0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailDeviceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailDeviceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
