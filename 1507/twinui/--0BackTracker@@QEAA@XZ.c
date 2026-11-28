/*
 * XREFs of ??0BackTracker@@QEAA@XZ @ 0x1800CA86C
 * Callers:
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EED7C (--$MakeAndInitialize@VBackTracker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800BDFC8 (--0HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800F2DA4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@UIB.c)
 */

BackTracker *__fastcall BackTracker::BackTracker(BackTracker *this)
{
  BackTracker *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &BackTracker::`vftable';
  *((_QWORD *)this + 2) = &BackTracker::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &BackTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &BackTracker::`vftable'{for `IBackComponentService'};
  *((_QWORD *)this + 9) = &BackTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 10) = &BackTracker::`vftable'{for `ITabletModeChangeListener'};
  *((_QWORD *)this + 11) = &BackTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 12) = &BackTracker::`vftable'{for `IShellTargetingChangeNotification'};
  *((_QWORD *)this + 13) = &BackTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 0;
  BackTelemetry::HandlingInvocation::HandlingInvocation((BackTracker *)((char *)this + 160));
  *((_QWORD *)this + 60) = 0LL;
  result = this;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_BYTE *)this + 564) = 0;
  *((_QWORD *)this + 71) = 0LL;
  *((_DWORD *)this + 144) = 0;
  *((_QWORD *)this + 73) = 0LL;
  return result;
}
