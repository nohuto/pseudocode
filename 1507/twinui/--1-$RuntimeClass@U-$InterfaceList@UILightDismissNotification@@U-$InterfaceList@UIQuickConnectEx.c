/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18025619C
 * Callers:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UILightDismissNotification@@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@UEAA@XZ @ 0x1802561BC (--1-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UILightDismissNotification@@UIQuickCon.c)
 *     ??_E?$RuntimeClass@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$CloakedIid@UICachedFileUpdaterInternal@@@67@VNil@Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@V9Details@67@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180256310 (--_E-$RuntimeClass@UICachedFileUpdaterUI@Provider@Storage@Windows@@U-$CloakedIid@UICachedFileUpd.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x180256350 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     ??_ECQuickConnectExperienceManager@@UEAAPEAXI@Z @ 0x18025E1F0 (--_ECQuickConnectExperienceManager@@UEAAPEAXI@Z.c)
 *     ??_ECCachedFileUpdaterUI@@UEAAPEAXI@Z @ 0x1803D9010 (--_ECCachedFileUpdaterUI@@UEAAPEAXI@Z.c)
 *     ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x1803D9290 (--_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z.c)
 *     ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x1803D9430 (--_GCFileSavePickerUIInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IQuickConnectExperienceManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 < 0 )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v2),
             a2);
  return result;
}
