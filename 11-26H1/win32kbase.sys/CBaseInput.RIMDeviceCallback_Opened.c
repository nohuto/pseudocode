/*
 * XREFs of ?RIMDeviceCallback_Opened@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall
 *     isRootPartition
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Opened(CBaseInput *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  IVRootDeliver::PnP *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  const struct CONTAINER_ID *v10; // r9
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  ++*((_QWORD *)this + 157);
  v3 = a2 + 72;
  v4 = -a2;
  v6 = (IVRootDeliver::PnP *)(v3 & -(__int64)(v4 != 0));
  if ( isRootPartition((__int64)this, v4, a3) && CIVChannel::ContainerConnected(*((unsigned int *)this + 318), v7, v8) )
  {
    v11 = 0;
    IVRootDeliver::PnP::SendRootPnp(v6, (struct DEVICEINFO *)2, (struct RawInputManagerDeviceObject *)&v11, v10);
  }
  return (*(__int64 (__fastcall **)(CBaseInput *, IVRootDeliver::PnP *))(*(_QWORD *)this + 88LL))(this, v6);
}
