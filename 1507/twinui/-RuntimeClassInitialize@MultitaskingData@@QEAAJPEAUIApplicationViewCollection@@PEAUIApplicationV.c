/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@@Z @ 0x1800ADDF8
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@@Z @ 0x1800ABCE8 (--$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicatio.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ABDC0 (-SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABF44 (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800ABF8C (--$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationVie.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x1800ACB84 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ADF18 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF030 (-InternalRelease@-$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF16C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UIApplication.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 */

__int64 __fastcall MultitaskingData::RuntimeClassInitialize(
        VirtualDesktopThumbnailWindowFilter **this,
        struct IApplicationViewCollection *a2,
        struct IApplicationViewVisibilityDebouncedNotificationService *a3,
        struct IVirtualDesktopThumbnailWindowFilter *a4,
        struct IVirtualDesktopManagerInternal *a5,
        struct IVirtualDesktopNotificationService *a6,
        struct IImmersiveSettingsCache *a7)
{
  volatile int *v10; // rdx
  const struct _GUID *v11; // rcx
  int v12; // eax
  int v13; // ebx
  struct ISwitchItemFactory *v14; // rax
  int v15; // eax
  volatile int *v16; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  void *v21; // [rsp+20h] [rbp-20h] BYREF
  struct IApplicationViewVisibilityDebouncedNotificationService *v22; // [rsp+28h] [rbp-18h] BYREF
  struct IApplicationViewCollection *v23; // [rsp+30h] [rbp-10h] BYREF
  struct ISwitchItemFactory *v24; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  SwitchItemCollection *v26; // [rsp+60h] [rbp+20h] BYREF

  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::operator=(this + 6, a4);
  v21 = 0LL;
  Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease((_DWORD **)&v21, v10);
  v12 = SwitchItemFactory_CreateInstance(v11, &v21);
  v13 = v12;
  if ( v12 < 0 )
  {
    v18 = 63LL;
LABEL_14:
    v20 = (unsigned int)v12;
    goto LABEL_15;
  }
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(this + 2);
  v14 = (struct ISwitchItemFactory *)v21;
  this[2] = 0LL;
  v26 = 0LL;
  v24 = v14;
  v22 = a3;
  v23 = a2;
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&v26);
  v15 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItemCollection,SwitchItemCollection,ISwitchItemFactory * &,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &>(
          &v26,
          &v24,
          &v23,
          &v22);
  v13 = v15;
  if ( v15 < 0 )
  {
    v19 = 224LL;
  }
  else
  {
    v15 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
            v26,
            &GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd,
            this + 2);
    v13 = v15;
    if ( v15 >= 0 )
      goto LABEL_4;
    v19 = 225LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
    (const char *)(unsigned int)v15);
LABEL_4:
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&v26);
  if ( v13 < 0 )
  {
    v20 = (unsigned int)v13;
    v18 = 64LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      (const char *)v20);
    goto LABEL_7;
  }
  v12 = MultitaskingData::_InitializeVirtualDesktopComponents((MultitaskingData *)this, a5, a6);
  v13 = v12;
  if ( v12 < 0 )
  {
    v18 = 66LL;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(this + 7, a7);
  v13 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease((_DWORD **)&v21, v16);
  return (unsigned int)v13;
}
