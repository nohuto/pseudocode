/*
 * XREFs of ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     isRootPartition
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Destroyed(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  IVRootDeliver::PnP **v2; // r9
  IVRootDeliver::PnP *v5; // rbx
  IVRootDeliver::PnP *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  const struct CONTAINER_ID *v17; // r9
  char v18; // bl
  char v19; // si
  __int64 UserSessionState; // rax
  unsigned int v21; // [rsp+60h] [rbp+8h] BYREF

  v2 = (IVRootDeliver::PnP **)*((_QWORD *)this + 155);
  v5 = (IVRootDeliver::PnP *)(((unsigned __int64)a2 + 72) & -(__int64)(a2 != 0LL));
  while ( 1 )
  {
    v6 = *v2;
    if ( !*v2 )
    {
      break;
    }
    if ( v6 == v5 )
    {
      *v2 = *(IVRootDeliver::PnP **)((((unsigned __int64)a2 + 72) & -(__int64)(a2 != 0LL)) + 0x38);
      *(_QWORD *)((((unsigned __int64)a2 + 72) & -(__int64)(a2 != 0LL)) + 0x38) = 0LL;
      ObfDereferenceObject(a2);
      if ( isRootPartition(v8, v7, v9) && CIVChannel::ContainerConnected(*((unsigned int *)this + 318), v10, v11) )
      {
        v21 = 0;
        IVRootDeliver::PnP::SendRootPnp(v5, (struct DEVICEINFO *)4, (struct RawInputManagerDeviceObject *)&v21, v17);
      }
      if ( (*(unsigned __int8 (__fastcall **)(CBaseInput *, struct RawInputManagerDeviceObject *, IVRootDeliver::PnP *))(*(_QWORD *)this + 104LL))(
             this,
             a2,
             v5)
        && (unsigned int)HMMarkObjectDestroy(v5, v12, v13) )
      {
        HMRemoveHandleForObject(v5, v14, v15);
      }
      return 0LL;
    }
    v2 = (IVRootDeliver::PnP **)((char *)v6 + 56);
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, (char *)a2 + 72);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(UserSessionState + 70512),
      2u,
      2u,
      0x15u,
      &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
      a2);
  }
  return 0LL;
}
