/*
 * XREFs of ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1802425E4
 * Callers:
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x18049EDC8 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV-$CCoSim.c)
 *     ?IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFEC8 (-IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall ApplicationViewHelpers::HasRootSwitchableOwner(
        ApplicationViewHelpers *this,
        struct IApplicationView *a2)
{
  bool v3; // di
  CMultitaskingViewElementBase *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (*(int (__fastcall **)(ApplicationViewHelpers *, CMultitaskingViewElementBase **))(*(_QWORD *)this + 336LL))(
         this,
         &v5) >= 0 )
    v3 = (unsigned int)SHIsSameObject(this, v5) == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v3;
}
