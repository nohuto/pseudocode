/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18002630C
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180025D88 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@UEAA@XZ @ 0x1801E667C (--1-$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@V.c)
 *     ??_E?$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18055D6E0 (--_E-$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B7050 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 */

void **__fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
        _QWORD *a1)
{
  __int64 v2; // rcx
  void **result; // rax

  v2 = a1[3];
  if ( v2 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v2));
  result = &SystemSettings::Environment::SettingsEnvironment::`vftable';
  *a1 = &SystemSettings::Environment::SettingsEnvironment::`vftable';
  return result;
}
