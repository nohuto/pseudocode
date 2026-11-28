/*
 * XREFs of ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1800DC2DC
 * Callers:
 *     ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x1800DA350 (-s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C55B4 (-CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicat.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB3C0 (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB904 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F1D24 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_CreateMTVManager(LPSTREAM **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v16; // rdx
  const struct _GUID *v17; // [rsp+58h] [rbp-21h]
  struct IMultitaskingViewVisibilityServiceInternal *v18; // [rsp+70h] [rbp-9h] BYREF
  struct IImmersiveAppCrusher *v19; // [rsp+78h] [rbp-1h] BYREF
  struct IVirtualDesktopNotificationService *v20; // [rsp+80h] [rbp+7h] BYREF
  struct ITabletModeController *v21; // [rsp+88h] [rbp+Fh] BYREF
  struct IVirtualDesktopManagerInternal *v22; // [rsp+90h] [rbp+17h] BYREF
  struct IApplicationViewSwitcher *v23; // [rsp+98h] [rbp+1Fh] BYREF
  struct IApplicationViewVisibilityDebouncedNotificationService *v24; // [rsp+A0h] [rbp+27h] BYREF
  struct IApplicationViewCollection *v25[5]; // [rsp+A8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  struct IMultitaskingViewServiceProvider *v27; // [rsp+E0h] [rbp+67h] BYREF
  void *v28; // [rsp+E8h] [rbp+6Fh] BYREF
  struct IImmersiveSettingsCache *v29; // [rsp+F0h] [rbp+77h] BYREF
  struct IMultitaskingViewGestureState *v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v27 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  v2 = CMarshaledInterface::_Unmarshal(this, &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215, (void **)&v27, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x197,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_25;
  }
  v25[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v25);
  v4 = CMarshaledInterface::_Unmarshal(this + 1, &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc, (void **)v25, 0);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x199,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_24;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  v5 = CMarshaledInterface::_Unmarshal(this + 2, &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3, (void **)&v24, 0);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_23;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  v6 = CMarshaledInterface::_Unmarshal(this + 3, &GUID_e0fe7384_5482_4659_ab2c_4ff038948779, (void **)&v23, 0);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_22;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v22);
  v7 = CMarshaledInterface::_Unmarshal(this + 4, &GUID_af8da486_95bb_4460_b3b7_6e7a6b2962b5, (void **)&v22, 0);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19F,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_21;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  v8 = CMarshaledInterface::_Unmarshal(this + 5, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, (void **)&v21, 0);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A1,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_20;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((__int64 *)&v20);
  v9 = CMarshaledInterface::_Unmarshal(this + 6, &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf, (void **)&v20, 0);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A3,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_19;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
  v10 = CMarshaledInterface::_Unmarshal(this + 7, &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, (void **)&v19, 0);
  v3 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A5,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_18;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  v11 = CMarshaledInterface::_Unmarshal(this + 8, &GUID_88fdfa26_b92e_4138_aec4_368a54458503, (void **)&v18, 0);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_17;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(&v30);
  v12 = CMarshaledInterface::_Unmarshal(this + 9, &GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc, (void **)&v30, 0);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_16;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v13 = CMarshaledInterface::_Unmarshal(this + 10, &GUID_50ac2425_64ce_4a42_9839_1c072e1a7dd3, (void **)&v29, 0);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1AB,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_15;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v28);
  v14 = CMultitaskingViewManager_CreateInstance(v27, v25[0], v24, v23, v22, v21, v20, v19, v18, v30, v29, v17, &v28);
  v3 = v14;
  if ( v14 < 0 )
  {
    v16 = 442LL;
LABEL_39:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_14;
  }
  v14 = (*(__int64 (__fastcall **)(struct IMultitaskingViewServiceProvider *, void *))(*(_QWORD *)v27 + 24LL))(v27, v28);
  v3 = v14;
  if ( v14 < 0 )
  {
    v16 = 445LL;
    goto LABEL_39;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v28);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_16:
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(&v30);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
LABEL_19:
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((__int64 *)&v20);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
LABEL_21:
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v22);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v25);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  return v3;
}
