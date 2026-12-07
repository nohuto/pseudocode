/*
 * XREFs of ?CSAccountingInProgress@DXGGLOBAL@@QEBAHXZ
 * Callers:
 *     ?AddGPUTimeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@0@Z
 *     ?AddWakeUpCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@@Z
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 *     ?NotifyProcessFreezeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?PowerRuntimeDevicePowerRequiredCallback@DXGADAPTER@@QEAAXE@Z
 *     ?ReportDevicePowerState@DXGGLOBAL@@QEAAXPEAU_DEVICE_OBJECT@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DXGGLOBAL::CSAccountingInProgress(DXGGLOBAL *this)
{
  return *((_DWORD *)this + 526) && *((_BYTE *)this + 304360);
}
