/*
 * XREFs of ??1?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF270
 * Callers:
 *     _WindowSizeConverter::ConvertForMonitorAndChromeConfiguration_::_1_::dtor$0 @ 0x1801639AD (_WindowSizeConverter--ConvertForMonitorAndChromeConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IImmersiveMonitor_____ptr64_&___ptr64_int_&___ptr64_int_&___ptr64_IApplicationViewTitlebarConfiguration_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801639BF (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IImmer.c)
 *     _WindowSizeConverter::ConvertForMonitorAndView_::_1_::dtor$0 @ 0x180166212 (_WindowSizeConverter--ConvertForMonitorAndView_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64_IImmersiveMonitor_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180166316 (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnkno.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180492534 (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionVi_ea_180492534.c)
 *     _WindowSizeConverter::ConvertForView_::_1_::dtor$0 @ 0x180492B28 (_WindowSizeConverter--ConvertForView_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SizeConversionViewInfo>::~ComPtr<SizeConversionViewInfo>(
        CSwitchUserDataEngine **a1)
{
  return Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(a1);
}
