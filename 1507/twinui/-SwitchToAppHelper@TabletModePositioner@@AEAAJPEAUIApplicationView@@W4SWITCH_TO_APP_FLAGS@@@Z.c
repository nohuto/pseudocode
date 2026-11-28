/*
 * XREFs of ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C2DB8
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804BDC00 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BDE40 (-ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1804BE630 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1804BFB00 (-InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1804C36FC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804BF6F0 (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModePositioner::SwitchToAppHelper(IUnknown *a1, __int64 a2, unsigned int a3)
{
  int v6; // eax
  int inited; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IUnknown *v12; // [rsp+58h] [rbp+38h] BYREF

  v6 = IsPPIEdition();
  v12 = 0LL;
  if ( v6 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    inited = TabletModePositioner::InitLayoutOperationHelper(
               a1,
               &CLSID_PPILayoutOperation,
               &GUID_141b6895_4eed_471c_aae8_9c6d5773dafa,
               (void **)&v12);
    v8 = inited;
    if ( inited < 0 )
    {
      v9 = 2026LL;
      goto LABEL_8;
    }
    inited = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD))v12->__vftable[1].Release)(v12, a2, a3);
    v8 = inited;
    if ( inited < 0 )
    {
      v9 = 2027LL;
      goto LABEL_8;
    }
    inited = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)a1, v12);
    v8 = inited;
    if ( inited < 0 )
    {
      v9 = 2028LL;
      goto LABEL_8;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    inited = TabletModePositioner::InitLayoutOperationHelper(
               a1,
               &CLSID_AppSwitchOperation,
               &GUID_a2f706fd_2ec5_47fe_ac04_98c7a336b599,
               (void **)&v12);
    v8 = inited;
    if ( inited < 0 )
    {
      v9 = 2017LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)inited);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      return v8;
    }
    inited = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD))v12->__vftable[1].Release)(v12, a2, a3);
    v8 = inited;
    if ( inited < 0 )
    {
      v9 = 2018LL;
      goto LABEL_8;
    }
    inited = TabletModePositioner::ApplyLayoutOperationHelper((TabletModePositioner *)a1, v12);
    v8 = inited;
    if ( inited < 0 )
    {
      v9 = 2019LL;
      goto LABEL_8;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return 0LL;
}
