/*
 * XREFs of ?RIMDeviceCallback_Closed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall
 *     isRootPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Closed(
        CBaseInput *this,
        struct RawInputManagerDeviceObject *a2,
        __int64 a3)
{
  IVRootDeliver::PnP *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  const struct CONTAINER_ID *v8; // r9
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 157) )
  {
    v10 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1768);
  }
  --*((_QWORD *)this + 157);
  v5 = (IVRootDeliver::PnP *)(((unsigned __int64)a2 + 72) & -(__int64)(a2 != 0LL));
  if ( isRootPartition((__int64)this, (__int64)a2, a3)
    && CIVChannel::ContainerConnected(*((unsigned int *)this + 318), v6, v7) )
  {
    v10 = 0;
    IVRootDeliver::PnP::SendRootPnp(v5, (struct DEVICEINFO *)3, (struct RawInputManagerDeviceObject *)&v10, v8);
  }
  return (*(__int64 (__fastcall **)(CBaseInput *, IVRootDeliver::PnP *))(*(_QWORD *)this + 96LL))(this, v5);
}
