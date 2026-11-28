/*
 * XREFs of ?InternalRelease@?$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A47C8
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180025D88 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x18002633C (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 *     ??1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ @ 0x180026394 (--1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ.c)
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800A46DC (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E84DC (--1-$ComPtr@UIWcmClient@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmClient@Environment@SystemSettings@@U?$InterfaceList@UIWcmListenerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800263D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmClient@Environment@SystemSettings@@U-$InterfaceLis.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::IWcmClient>::InternalRelease(
        SystemSettings::Environment::WcmClient **a1,
        volatile int *a2)
{
  SystemSettings::Environment::WcmClient *v2; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v4)(SystemSettings::Environment::WcmClient *, volatile int *); // rdi

  v2 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (__fastcall **)(SystemSettings::Environment::WcmClient *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::IWcmClient,Microsoft::WRL::Details::InterfaceList<IWcmListenerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::IWcmClient,Microsoft::WRL::Details::InterfaceList<IWcmListenerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(SystemSettings::Environment::WcmClient *))v4)(v2);
  }
  return result;
}
