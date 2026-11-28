/*
 * XREFs of ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ABC08
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DDA0 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@@Z @ 0x1800ABCE8 (--$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicatio.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ADB48 (-InternalRelease@-$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingData_CreateInstance(
        struct IApplicationViewCollection *a1,
        struct IApplicationViewVisibilityDebouncedNotificationService *a2,
        struct IVirtualDesktopThumbnailWindowFilter *a3,
        struct IVirtualDesktopManagerInternal *a4,
        struct IVirtualDesktopNotificationService *a5,
        struct IImmersiveSettingsCache *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v8; // rdi
  int v9; // eax
  int v10; // esi
  const GUID *v11; // rcx
  void **v12; // rbx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  void **v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  struct IApplicationViewCollection *v18; // [rsp+70h] [rbp+28h] BYREF
  struct IApplicationViewVisibilityDebouncedNotificationService *v19; // [rsp+78h] [rbp+30h] BYREF
  struct IVirtualDesktopThumbnailWindowFilter *v20; // [rsp+80h] [rbp+38h] BYREF
  struct IVirtualDesktopManagerInternal *v21; // [rsp+88h] [rbp+40h] BYREF

  v21 = a4;
  v20 = a3;
  v19 = a2;
  v18 = a1;
  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(&a8);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingData,MultitaskingData,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IVirtualDesktopThumbnailWindowFilter * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopNotificationService * &,IImmersiveSettingsCache * &>(
         (unsigned int)&a8,
         (unsigned int)&v18,
         (unsigned int)&v19,
         (unsigned int)&v20,
         (__int64)&v21,
         (__int64)&a5,
         (__int64)&a6);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = (unsigned int)v9;
    v15 = 134LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      (const char *)v14);
    goto LABEL_6;
  }
  *v8 = 0LL;
  if ( InlineIsEqualGUID(&GUID_992fd7b2_d760_49b8_ad16_359613ec2ae2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v16 = a8;
    *v8 = a8;
    (*((void (__fastcall **)(void **))*v16 + 1))(v16);
    v10 = 0;
  }
  else if ( InlineIsEqualGUID(v11, v11) )
  {
    v12 = a8;
    v10 = 0;
    *v8 = a8;
    (*((void (__fastcall **)(void **))*v12 + 1))(v12);
  }
  else
  {
    v10 = -2147467262;
  }
  if ( v10 < 0 )
  {
    v14 = (unsigned int)v10;
    v15 = 136LL;
    goto LABEL_11;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease(&a8);
  return (unsigned int)v10;
}
