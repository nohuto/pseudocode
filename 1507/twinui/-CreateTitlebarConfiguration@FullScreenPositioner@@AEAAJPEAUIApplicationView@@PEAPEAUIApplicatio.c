/*
 * XREFs of ?CreateTitlebarConfiguration@FullScreenPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006655C
 * Callers:
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1800663B8 (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180266C04 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180266EE0 (-GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 *     ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1802671A0 (-TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositioner@@CA_NPEAUIApplicationView@@@Z @ 0x180066E48 (-IsFullScreenCompatQuirkedApp@FullScreenPositioner@@CA_NPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x18007B300 (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::CreateTitlebarConfiguration(
        FullScreenPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationViewTitlebarConfiguration **a3)
{
  ApplicationViewTitlebarConfiguration *v6; // rsi
  int v7; // ebx
  int v8; // ecx
  bool IsFullScreenCompatQuirkedApp; // al
  BOOL v10; // ecx
  const GUID *v11; // rcx
  const GUID *v12; // r9
  const struct _GUID *v13; // rdx
  int CanCastTo; // ebp
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ApplicationViewTitlebarConfiguration *v18; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&v18);
  v6 = v18;
  if ( !v18 )
  {
    CanCastTo = -2147024882;
    v16 = 800LL;
    goto LABEL_28;
  }
  *((_DWORD *)v18 + 10) = 2;
  v7 = 1;
  *((_DWORD *)v6 + 11) = 1;
  *((_DWORD *)v6 + 12) = 1;
  if ( (unsigned int)IsPPIEdition() )
  {
    *((_DWORD *)v6 + 13) = 55;
    *((_DWORD *)v6 + 14) = 32;
    *((_DWORD *)v6 + 15) = 0;
  }
  else
  {
    v8 = 37 - (*((_BYTE *)this + 248) != 0);
    *((_DWORD *)v6 + 13) = 55;
    *((_DWORD *)v6 + 14) = v8;
    *((_DWORD *)v6 + 15) = *((_BYTE *)this + 248) != 0 ? 64 : 96;
  }
  IsFullScreenCompatQuirkedApp = FullScreenPositioner::IsFullScreenCompatQuirkedApp(a2);
  v10 = *((_BYTE *)this + 248) && !IsFullScreenCompatQuirkedApp;
  *((_DWORD *)v6 + 16) = v10;
  *((_BYTE *)v6 + 68) = 1;
  if ( IsFullScreenCompatQuirkedApp )
  {
    if ( *((_BYTE *)this + 248) || (unsigned int)IsPPIEdition() )
      v7 = 0;
    *((_DWORD *)v6 + 13) = 51;
    *((_DWORD *)v6 + 14) = v7;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v6;
    (*(void (__fastcall **)(ApplicationViewTitlebarConfiguration *))(*(_QWORD *)v6 + 8LL))(v6);
    CanCastTo = 0;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v11, v12) )
  {
    *a3 = v6;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  (ApplicationViewTitlebarConfiguration *)((char *)v6 + 8),
                  v13,
                  (void **)a3);
    if ( CanCastTo < 0 )
      goto LABEL_11;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_11:
  if ( CanCastTo >= 0 )
  {
    CanCastTo = 0;
    goto LABEL_13;
  }
  v16 = 839LL;
LABEL_28:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)CanCastTo,
    -2);
LABEL_13:
  if ( v6 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  }
  return (unsigned int)CanCastTo;
}
