/*
 * XREFs of ?CreateTitlebarConfiguration@TabletModePositioner@@CAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1804BE3BC
 * Callers:
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x1804BE2DC (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1804BECD0 (-GetChromeConfigurationForView@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIAppl.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?IsPPIEdition@@YAHXZ @ 0x1800627C8 (-IsPPIEdition@@YAHXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x18007B300 (--$Make@VApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicatio.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x180577E84 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 */

__int64 __fastcall TabletModePositioner::CreateTitlebarConfiguration(struct IApplicationViewTitlebarConfiguration **a1)
{
  unsigned int v2; // ebp
  TitlebarOverlayHelpers *v3; // rcx
  ApplicationViewTitlebarConfiguration *v4; // rbx
  int v5; // eax
  const GUID *v6; // rcx
  const GUID *v7; // r9
  const struct _GUID *v8; // rdx
  volatile int *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ApplicationViewTitlebarConfiguration *v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration>(&v12);
  v4 = v12;
  if ( v12 )
  {
    if ( TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(v3) )
    {
      *((_DWORD *)v4 + 10) = 2;
      *((_DWORD *)v4 + 11) = 1;
      *((_DWORD *)v4 + 12) = 1;
    }
    else
    {
      *((_DWORD *)v4 + 10) = 1;
      *(_QWORD *)((char *)v4 + 44) = 1LL;
    }
    v5 = IsPPIEdition();
    *((_DWORD *)v4 + 13) = 55;
    if ( v5 )
    {
      *((_QWORD *)v4 + 7) = 16LL;
    }
    else
    {
      *((_DWORD *)v4 + 14) = 20;
      *((_DWORD *)v4 + 15) = 64;
    }
    *((_DWORD *)v4 + 16) = 1;
    *((_BYTE *)v4 + 68) = 1;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(ApplicationViewTitlebarConfiguration *))(*(_QWORD *)v4 + 8LL))(v4);
      goto LABEL_15;
    }
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *a1 = v4;
    }
    else if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                     (ApplicationViewTitlebarConfiguration *)((char *)v4 + 8),
                     v8,
                     (void **)a1) < 0 )
    {
LABEL_15:
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v9);
      return v2;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_15;
  }
  v2 = -2147024882;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x906,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007000ELL);
  return v2;
}
