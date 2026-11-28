/*
 * XREFs of ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180032F80
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180033350 (-InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180032548 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigurat.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800327E0 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800797A8 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A2C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_RestorePosition(
        CDesktopPositioner *a1,
        struct IApplicationView *a2,
        __int64 a3,
        _QWORD *a4)
{
  int RestorePosition; // eax
  unsigned int v6; // ebx
  CCommonApplicationViewOcclusionPositionSnapshot *v7; // r15
  IUnknown *v8; // rcx
  ApplicationViewOperation *v9; // rsi
  int v10; // eax
  ApplicationViewTitlebarConfiguration *v11; // r14
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(ApplicationViewTitlebarConfiguration *); // rdi
  __int64 (__fastcall *v14)(CCommonApplicationViewOcclusionPositionSnapshot *); // rdi
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-30h]
  ApplicationViewTitlebarConfiguration *v18; // [rsp+30h] [rbp-20h] BYREF
  CCommonApplicationViewOcclusionPositionSnapshot *v19; // [rsp+38h] [rbp-18h] BYREF
  ApplicationViewOperation *v20[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v20[1] = (ApplicationViewOperation *)-2LL;
  v19 = 0LL;
  RestorePosition = CDesktopPositioner::_GetRestorePosition(a1, a2, a3, a4, &v19);
  v6 = RestorePosition;
  v7 = v19;
  if ( RestorePosition < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x27D,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)RestorePosition,
      v17);
    goto LABEL_20;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation>(v20);
  v9 = v20[0];
  if ( v20[0] )
  {
    if ( *((CCommonApplicationViewOcclusionPositionSnapshot **)v20[0] + 5) != v7 )
    {
      if ( v7 )
        (*(void (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *))(*(_QWORD *)v7 + 8LL))(v7);
      v18 = (ApplicationViewTitlebarConfiguration *)*((_QWORD *)v9 + 5);
      *((_QWORD *)v9 + 5) = v7;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v18);
    }
    v18 = 0LL;
    v10 = CDesktopPositioner::_CreateTitlebarConfiguration(v8, &v18);
    v6 = v10;
    v11 = v18;
    if ( v10 < 0 )
    {
      v16 = 646LL;
    }
    else
    {
      if ( *((ApplicationViewTitlebarConfiguration **)v9 + 16) != v18 )
      {
        if ( v18 )
          (*(void (__fastcall **)(ApplicationViewTitlebarConfiguration *))(*(_QWORD *)v18 + 8LL))(v18);
        v12 = *((_QWORD *)v9 + 16);
        *((_QWORD *)v9 + 16) = v11;
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, ApplicationViewOperation *))(*(_QWORD *)a2 + 296LL))(
              a2,
              v9);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_15;
      }
      v16 = 649LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v10,
      v17);
LABEL_15:
    if ( v11 )
    {
      v18 = 0LL;
      v13 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *))(*(_QWORD *)v11 + 16LL);
      if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
      else
        v13(v11);
    }
    goto LABEL_18;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x281,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)0x8007000ELL,
    v17);
LABEL_18:
  if ( v9 )
  {
    v20[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  }
LABEL_20:
  if ( v7 )
  {
    v19 = 0LL;
    v14 = *(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *))(*(_QWORD *)v7 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v14(v7);
  }
  return v6;
}
