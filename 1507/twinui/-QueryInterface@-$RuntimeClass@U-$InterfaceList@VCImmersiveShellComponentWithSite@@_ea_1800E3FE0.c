/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E3FE0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCMultitaskingViewServiceProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E3E70 (-CreateInstance@-$SimpleClassFactory@VCMultitaskingViewServiceProvider@@$0A@@WRL@Microsoft@@UEAA.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156150 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180156150.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156160 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180156160.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156170 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180156170.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIMultitaskingViewServiceProvider@@U?$InterfaceList@UIMultitaskingViewTaskScheduler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156180 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180156180.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180056FB0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180056FB0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewServiceProvider,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskScheduler,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r11
  int CanCastTo; // esi
  __int64 v9; // rdi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *v6 = a1;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  a1 + 16,
                  v7,
                  v6);
  }
  if ( CanCastTo >= 0 )
    goto LABEL_14;
  v9 = a1 + 64;
  if ( *v7 == -1867662663
    && v7[1] == *(_DWORD *)&GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215.Data2
    && v7[2] == *(_DWORD *)GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215.Data4
    && v7[3] == *(_DWORD *)&GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215.Data4[4] )
  {
    *v6 = v9;
    CanCastTo = 0;
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  if ( *v7 == -1203480974
    && v7[1] == *(_DWORD *)&GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2.Data2
    && v7[2] == *(_DWORD *)GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2.Data4
    && v7[3] == *(_DWORD *)&GUID_b8445672_ee65_4e59_b5ef_fd73ca6b61e2.Data4[4] )
  {
    CanCastTo = 0;
    *v6 = v9 + 8;
  }
  else
  {
    CanCastTo = -2147467262;
  }
  if ( CanCastTo >= 0 )
    goto LABEL_14;
  return (unsigned int)CanCastTo;
}
