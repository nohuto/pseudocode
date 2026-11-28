/*
 * XREFs of ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DDA0
 * Callers:
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x18009E110 (-CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEA.c)
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180381740 (-CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18009D708 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D7F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltTabViewHost@@@.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x18009DC30 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@V?$CSimpleArrayStandardCompareHelper@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@V?$CSimpleArrayStandardMergeHelper@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@@@QEAAJ_K0@Z @ 0x18009E8D4 (-_EnsureCapacity@-$CTSimpleArray@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@$0PPPPPPPO@V-.c)
 *     ??1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ @ 0x18009E998 (--1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ??1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800A02D0 (--1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800A02FC (-StartActivity@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TY.c)
 *     ?CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A80C0 (-CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@.c)
 *     ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ABC08 (-MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibil.c)
 *     ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC170 (-VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIVir.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACB3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ADB6C (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUIMultitaskingViewVisibilityServiceInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180384314 (-CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@.c)
 *     ?CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x180387EC8 (-CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInter.c)
 *     ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180389788 (-CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInterna.c)
 */

__int64 __fastcall CMultitaskingViewManager::_CreateMTVHost(
        __int64 a1,
        unsigned int a2,
        struct IApplicationViewCollection *a3,
        const GUID *a4,
        _QWORD *a5)
{
  struct MultitaskingViewTelemetry *v9; // rax
  int v10; // eax
  struct IVirtualDesktopThumbnailWindowFilter *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  struct IApplicationViewVisibilityDebouncedNotificationService *v15; // rbx
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rcx
  unsigned int v19; // r14d
  struct IMultitaskingData *v20; // rdi
  _QWORD *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, const GUID *, _QWORD *); // rbx
  int Interface; // eax
  __int64 v27; // rdx
  int Instance; // eax
  __int64 v29; // rdx
  int v30; // eax
  __int64 v31; // rax
  unsigned int v32; // r14d
  unsigned int v33; // r14d
  int v34; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  int v38; // eax
  struct _GUID *v39; // [rsp+20h] [rbp-E0h]
  struct _GUID *v40; // [rsp+20h] [rbp-E0h]
  struct _GUID *v41; // [rsp+28h] [rbp-D8h]
  void **v42; // [rsp+30h] [rbp-D0h]
  void **v43; // [rsp+30h] [rbp-D0h]
  struct IApplicationViewVisibilityDebouncedNotificationService *v44; // [rsp+40h] [rbp-C0h] BYREF
  struct IMultitaskingData *v45[2]; // [rsp+48h] [rbp-B8h] BYREF
  void *v46; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v47[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  *a5 = 0LL;
  v9 = MultitaskingViewTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v47,
    *((_QWORD *)v9 + 1),
    (__int64)"CreateMultitaskingViewHost");
  v47[0] = &MultitaskingViewTelemetry::CreateMultitaskingViewHost::`vftable';
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::StartActivity(v47, a2);
  if ( a2 > 8 || (v10 = 278, !_bittest(&v10, a2)) )
  {
    v13 = -2147024809;
    v27 = 217LL;
    goto LABEL_63;
  }
  if ( (int)CMultitaskingViewManager::_FindMTVHost(a1, a2, 0, 0LL, 0LL) >= 0 )
  {
    v13 = -2147483635;
    v27 = 222LL;
LABEL_63:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)v13);
    goto LABEL_29;
  }
  v11 = 0LL;
  v46 = 0LL;
  if ( *(_QWORD *)(a1 + 112) )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&v46);
    v12 = VirtualDesktopThumbnailWindowFilter_CreateInstance(
            *(struct IApplicationViewCollection **)(a1 + 88),
            *(struct IVirtualDesktopManagerInternal **)(a1 + 112),
            *(struct ITabletModeController **)(a1 + 120),
            *(struct IVirtualDesktopNotificationService **)(a1 + 128),
            v39,
            &v46);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xE9,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_28;
    }
    v11 = (struct IVirtualDesktopThumbnailWindowFilter *)v46;
  }
  *(_OWORD *)v45 = 0LL;
  if ( a3 )
  {
    v44 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
    Instance = (**(__int64 (__fastcall ***)(struct IApplicationViewCollection *, GUID *, struct IApplicationViewVisibilityDebouncedNotificationService **))a3)(
                 a3,
                 &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                 &v44);
    v13 = Instance;
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&v45[1]);
      Instance = MultitaskingData_CreateInstance(
                   a3,
                   v44,
                   v11,
                   *(struct IVirtualDesktopManagerInternal **)(a1 + 112),
                   *(struct IVirtualDesktopNotificationService **)(a1 + 128),
                   *(struct IImmersiveSettingsCache **)(a1 + 160),
                   (const struct _GUID *)v42,
                   (void **)&v45[1]);
      v13 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
        goto LABEL_9;
      }
      v29 = 248LL;
    }
    else
    {
      v29 = 241LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v44);
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&v45[1]);
  v14 = MultitaskingData_CreateInstance(
          *(struct IApplicationViewCollection **)(a1 + 88),
          *(struct IApplicationViewVisibilityDebouncedNotificationService **)(a1 + 96),
          v11,
          *(struct IVirtualDesktopManagerInternal **)(a1 + 112),
          *(struct IVirtualDesktopNotificationService **)(a1 + 128),
          *(struct IImmersiveSettingsCache **)(a1 + 160),
          (const struct _GUID *)v42,
          (void **)&v45[1]);
  v13 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x102,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_27;
  }
LABEL_9:
  v44 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  v15 = 0LL;
  v44 = 0LL;
  if ( InlineIsEqualGUID(&GUID_4026878b_100e_4920_8bc7_baeed683a086, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v31 = *(_QWORD *)a1;
    v15 = (struct IApplicationViewVisibilityDebouncedNotificationService *)a1;
    v44 = (struct IApplicationViewVisibilityDebouncedNotificationService *)a1;
    (*(void (__fastcall **)(__int64))(v31 + 8))(a1);
  }
  else
  {
    if ( InlineIsEqualGUID(v16, &GUID_537b455d_1240_433b_82af_10929138b8be) )
    {
      v15 = (struct IApplicationViewVisibilityDebouncedNotificationService *)a1;
      goto LABEL_13;
    }
    if ( InlineIsEqualGUID(v17, v17) )
    {
      v15 = (struct IApplicationViewVisibilityDebouncedNotificationService *)(a1 + 8);
LABEL_13:
      v44 = v15;
LABEL_14:
      (*(void (__fastcall **)(struct IApplicationViewVisibilityDebouncedNotificationService *))(*(_QWORD *)v15 + 8LL))(v15);
      goto LABEL_15;
    }
    if ( InlineIsEqualGUID(v18, &GUID_4e7080bf_84fe_49e3_931e_27e99275ff08) )
    {
      v15 = (struct IApplicationViewVisibilityDebouncedNotificationService *)(a1 + 16);
      v30 = 0;
      v44 = (struct IApplicationViewVisibilityDebouncedNotificationService *)(a1 + 16);
    }
    else
    {
      v30 = -2147467262;
    }
    if ( v30 >= 0 )
      goto LABEL_14;
  }
LABEL_15:
  v19 = a2 - 1;
  if ( v19 )
  {
    v32 = v19 - 1;
    if ( v32 )
    {
      v33 = v32 - 2;
      if ( v33 )
      {
        if ( v33 != 4 )
          goto LABEL_19;
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(v45);
        v34 = CPPIAllUpViewHost_CreateInstance(
                v45[1],
                v15,
                *(struct IApplicationViewSwitcher **)(a1 + 104),
                *(struct IImmersiveAppCrusher **)(a1 + 136),
                *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 144),
                v41,
                (void **)v45);
        v13 = v34;
        if ( v34 >= 0 )
          goto LABEL_19;
        v35 = (unsigned int)v34;
        v36 = 308LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(v45);
        v37 = CSnapAssistViewHost_CreateInstance(
                v45[1],
                v15,
                *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 144),
                *(struct IImmersiveAppCrusher **)(a1 + 136),
                v40,
                (void **)v45);
        v13 = v37;
        if ( v37 >= 0 )
          goto LABEL_19;
        v35 = (unsigned int)v37;
        v36 = 299LL;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(v45);
      v38 = CAllUpViewHost_CreateInstance(
              v45[1],
              v15,
              *(struct IApplicationViewSwitcher **)(a1 + 104),
              *(struct IImmersiveAppCrusher **)(a1 + 136),
              *(struct ITabletModeController **)(a1 + 120),
              *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 144),
              (const struct _GUID *)v43,
              (void **)v45);
      v13 = v38;
      if ( v38 >= 0 )
        goto LABEL_19;
      v35 = (unsigned int)v38;
      v36 = 290LL;
    }
LABEL_61:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v36,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)v35);
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(v45);
  v13 = CAltTabViewHost_CreateInstance(
          v45[1],
          v15,
          *(struct IApplicationViewSwitcher **)(a1 + 104),
          *(struct IImmersiveAppCrusher **)(a1 + 136),
          *(struct IMultitaskingViewVisibilityServiceInternal **)(a1 + 144),
          *(struct IMultitaskingViewGestureState **)(a1 + 152),
          (const struct _GUID *)v43,
          (void **)v45);
  if ( v13 == -2147019873 )
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v47, 0);
  if ( (v13 & 0x80000000) != 0 )
  {
    v36 = 280LL;
LABEL_60:
    v35 = v13;
    goto LABEL_61;
  }
LABEL_19:
  v20 = v45[0];
  v21 = (_QWORD *)(a1 + 168);
  v22 = v21[1];
  if ( v22 != v21[3]
    || (int)CTSimpleArray<CMultitaskingViewManager::MULTITASKING_HOST_DATA,4294967294,CTPolicyCoTaskMem<CMultitaskingViewManager::MULTITASKING_HOST_DATA>,CSimpleArrayStandardCompareHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA>,CSimpleArrayStandardMergeHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA>>::_EnsureCapacity(
              v21,
              v22 + 1) >= 0 )
  {
    ++v21[1];
    v23 = 16LL * v21[1] + *v21 - 16LL;
    if ( v23 )
    {
      *(_QWORD *)v23 = v20;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v23);
      *(struct IMultitaskingData **)(v23 + 8) = v45[1];
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v23 + 8);
    }
  }
  v24 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v20;
  if ( v24 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v20,
                  a4,
                  a5);
  else
    Interface = v24((__int64)v20, a4, a5);
  v13 = Interface;
  if ( Interface < 0 )
  {
    v36 = 314LL;
    goto LABEL_60;
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v47, 0);
  v13 = 0;
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
LABEL_27:
  CMultitaskingViewManager::MULTITASKING_HOST_DATA::~MULTITASKING_HOST_DATA((CMultitaskingViewManager::MULTITASKING_HOST_DATA *)v45);
LABEL_28:
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&v46);
LABEL_29:
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::~CreateMultitaskingViewHost((MultitaskingViewTelemetry::CreateMultitaskingViewHost *)v47);
  return v13;
}
