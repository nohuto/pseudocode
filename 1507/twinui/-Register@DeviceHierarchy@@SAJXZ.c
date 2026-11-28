/*
 * XREFs of ?Register@DeviceHierarchy@@SAJXZ @ 0x180488DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804883D8 (-Register@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@@Direc.c)
 */

__int64 __fastcall DeviceHierarchy::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<DeviceHierarchy,FlowUIBase,DirectUI::StandardCreator<DeviceHierarchy>>::Register(
           a1,
           a2,
           a3);
}
