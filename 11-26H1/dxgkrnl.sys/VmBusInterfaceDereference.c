/*
 * XREFs of ?VmBusInterfaceDereference@@YAXXZ
 * Callers:
 *     ?Cleanup@DXGVMBUSCHANNEL@@QEAAXXZ
 *     ?CreateClientVmBusChannel@@YAJPEAXPEAU_DEVICE_OBJECT@@U_GUID@@2PEBU_UNICODE_STRING@@PEAU_VMB_CHANNEL_STATE_CHANGE_CALLBACKS@@P6AXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@0II@ZP6AX5I@ZPEAPEAU5@@Z
 *     ?CreateServerVmBusChannel@@YAJPEAX0PEAU_DEVICE_OBJECT@@U_GUID@@2PEBU_UNICODE_STRING@@PEAU_VMB_CHANNEL_STATE_CHANGE_CALLBACKS@@P6AXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@0II@ZP6AX5I@ZIPEAPEAU5@@Z
 *     ?DestroyVmBusChannel@@YAXPEAUVMBCHANNEL__@@@Z
 *     ?Initialize@DXGVMBUSCHANNEL@@IEAAJPEAXAEBU_GUID@@1PEBU_UNICODE_STRING@@E@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     memset
 */

void VmBusInterfaceDereference(void)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v1; // rax

  Global = DXGGLOBAL::GetGlobal();
  DXGPUSHLOCK::AcquireExclusive((struct DXGGLOBAL *)((char *)Global + 936));
  if ( g_VgpuVmBusInterfaceRefCount )
  {
    --g_VgpuVmBusInterfaceRefCount;
    ((void (__fastcall *)(__int64))qword_14016A508)(qword_14016A4F8);
    if ( !g_VgpuVmBusInterfaceRefCount )
    {
      memset(&g_VgpuVmBusInterface, 0, 0x318uLL);
    }
  }
  v1 = DXGGLOBAL::GetGlobal();
  *((_QWORD *)v1 + 118) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v1 + 117, 0);
  KeLeaveCriticalRegion();
}
