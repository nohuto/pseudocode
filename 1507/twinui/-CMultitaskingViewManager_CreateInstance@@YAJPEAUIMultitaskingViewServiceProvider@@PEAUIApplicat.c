/*
 * XREFs of ?CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C55B4
 * Callers:
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1800DC2DC (-s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5590 (-InternalRelease@-$ComPtr@VCMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewManager@@$$QEAUMultitaskingViewManagerInitializeArgs@3@@Z @ 0x1800DA7F4 (--$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Det.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewManager_CreateInstance(
        struct IMultitaskingViewServiceProvider *a1,
        struct IApplicationViewCollection *a2,
        struct IApplicationViewVisibilityDebouncedNotificationService *a3,
        struct IApplicationViewSwitcher *a4,
        struct IVirtualDesktopManagerInternal *a5,
        struct ITabletModeController *a6,
        struct IVirtualDesktopNotificationService *a7,
        struct IImmersiveAppCrusher *a8,
        struct IMultitaskingViewVisibilityServiceInternal *a9,
        struct IMultitaskingViewGestureState *a10,
        struct IImmersiveSettingsCache *a11,
        const struct _GUID *a12,
        void **a13)
{
  void **v13; // rdi
  int v14; // eax
  int v15; // esi
  const GUID *v16; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rcx
  void *v19; // r8
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  void **v24; // rbx
  _QWORD v25[12]; // [rsp+20h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13 = a13;
  a13 = 0LL;
  v25[4] = a5;
  *v13 = 0LL;
  v25[5] = a6;
  v25[6] = a7;
  v25[7] = a8;
  v25[8] = a9;
  v25[9] = a10;
  v25[0] = a1;
  v25[10] = a11;
  v25[1] = a2;
  v25[2] = a3;
  v25[3] = a4;
  Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease((CMultitaskingViewManager **)&a13);
  v14 = Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewManager,CMultitaskingViewManager,CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs>(
          &a13,
          v25);
  v15 = v14;
  if ( v14 < 0 )
  {
    v21 = (unsigned int)v14;
    v22 = 410LL;
    goto LABEL_16;
  }
  *v13 = 0LL;
  if ( InlineIsEqualGUID(&GUID_537b455d_1240_433b_82af_10929138b8be, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v24 = a13;
    *v13 = a13;
    (*((void (__fastcall **)(void **))*v24 + 1))(v24);
    v15 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v16, v16) )
  {
    *v13 = a13;
    goto LABEL_6;
  }
  if ( !InlineIsEqualGUID(v17, &GUID_4026878b_100e_4920_8bc7_baeed683a086) )
  {
    if ( InlineIsEqualGUID(v18, &GUID_4e7080bf_84fe_49e3_931e_27e99275ff08) )
    {
      v15 = 0;
      *v13 = (void *)(v23 + 8);
    }
    else
    {
      v15 = -2147467262;
    }
    if ( v15 >= 0 )
      goto LABEL_7;
    v21 = (unsigned int)v15;
    v22 = 411LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)v21);
    goto LABEL_8;
  }
  *v13 = v19;
LABEL_6:
  v15 = 0;
LABEL_7:
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v13 + 8LL))(*v13);
LABEL_8:
  Microsoft::WRL::ComPtr<CMultitaskingViewManager>::InternalRelease((CMultitaskingViewManager **)&a13);
  return (unsigned int)v15;
}
