/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D7F0
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DDA0 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801563C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltT_ea_1801563C0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801563D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltT_ea_1801563D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( *v5 == 1079264466
    && v5[1] == *(_DWORD *)&GUID_405444d2_baa5_48ed_abfe_a673f70be863.Data2
    && v5[2] == *(_DWORD *)GUID_405444d2_baa5_48ed_abfe_a673f70be863.Data4
    && v5[3] == *(_DWORD *)&GUID_405444d2_baa5_48ed_abfe_a673f70be863.Data4[4]
    || *v5 == 1229475324
    && v5[1] == *(_DWORD *)&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9.Data2
    && v5[2] == *(_DWORD *)GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9.Data4
    && v5[3] == *(_DWORD *)&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9.Data4[4] )
  {
    *v4 = a1;
LABEL_14:
    v6 = 0;
    goto LABEL_7;
  }
  if ( *v5 == -1811144131
    && v5[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
    && v5[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
    && v5[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
  {
    *v4 = a1 + 8;
    goto LABEL_14;
  }
  if ( *v5 == 597982132
    && v5[1] == *(_DWORD *)&GUID_23a47bb4_c26c_4ecf_a5e8_5fbeefdb55d6.Data2
    && v5[2] == *(_DWORD *)GUID_23a47bb4_c26c_4ecf_a5e8_5fbeefdb55d6.Data4
    && v5[3] == *(_DWORD *)&GUID_23a47bb4_c26c_4ecf_a5e8_5fbeefdb55d6.Data4[4] )
  {
    v6 = 0;
    *v4 = a1 + 120;
    goto LABEL_9;
  }
  v6 = -2147467262;
LABEL_7:
  if ( v6 >= 0 )
LABEL_9:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
