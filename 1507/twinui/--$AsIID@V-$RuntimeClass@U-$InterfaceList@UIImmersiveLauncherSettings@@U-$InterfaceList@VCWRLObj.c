/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSettings@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWpnSettingCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSettings@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWpnSettingCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180451FBC
 * Callers:
 *     ?CLauncherSettingsUI_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180452360 (-CLauncherSettingsUI_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherSettings@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIWpnSettingCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804527A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherSettings@@U-$Int_ea_1804527A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSettings,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IWpnSettingCallback,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  int CanCastTo; // esi
  const GUID *v9; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_0c163617_3b9e_40a9_8c06_377e06a70f5d) )
    {
      *v6 = a1;
LABEL_4:
      CanCastTo = 0;
      goto LABEL_10;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  a1 + 8,
                  v7,
                  v6);
    if ( CanCastTo < 0 )
    {
      if ( InlineIsEqualGUID(v9, &GUID_71538e01_5877_4d2d_ac1a_ff42b6da910d) )
      {
        *v6 = a1 + 24;
        goto LABEL_4;
      }
      CanCastTo = -2147467262;
    }
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
