/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3DC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??$MakeAndInitialize@VVirtualDesktopPersistence@@V1@AEAPEAUIVirtualDesktopRegistryHelpers@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopRegistryHelpers@@@Z @ 0x1800E12B8 (--$MakeAndInitialize@VVirtualDesktopPersistence@@V1@AEAPEAUIVirtualDesktopRegistryHelpers@@@Deta.c)
 *     ?OnHostDestroying@CStartMenuHost@@UEAAXXZ @ 0x180121A50 (-OnHostDestroying@CStartMenuHost@@UEAAXXZ.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 *     ??_GVirtualDesktopPersistence@@UEAAPEAXI@Z @ 0x1804ECAD0 (--_GVirtualDesktopPersistence@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DD7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFeedbackUIController@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(__int64, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFeedbackUIController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFeedbackUIController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v4)(v2);
  }
  return result;
}
