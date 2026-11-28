/*
 * XREFs of ?CLauncherSettingsUI_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180452360
 * Callers:
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINowPlayingSessionInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2F60 (-Release@-$RuntimeClass@U-$InterfaceList@UINowPlayingSessionInfo@@U-$InterfaceList@VFtmBase@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSettings@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWpnSettingCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSettings@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWpnSettingCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180451FBC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherSettings@@U-$InterfaceList@VCWRLObj.c)
 *     ??0CLauncherSettingsUI@@QEAA@XZ @ 0x18045216C (--0CLauncherSettingsUI@@QEAA@XZ.c)
 */

__int64 __fastcall CLauncherSettingsUI_CreateInstance(const struct _GUID *a1, void **a2)
{
  CLauncherSettingsUI *v4; // rbx
  CLauncherSettingsUI *v5; // rax
  volatile int *v6; // rdx
  CLauncherSettingsUI *v7; // rax
  unsigned int v8; // edi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CLauncherSettingsUI *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v7 = CLauncherSettingsUI::CLauncherSettingsUI(v5), (v4 = v7) != 0LL) )
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSettings,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWpnSettingCallback,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           (__int64)v7 + 8,
           a1,
           a2);
  else
    v8 = -2147024882;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v4 + 8,
      v6);
  return v8;
}
