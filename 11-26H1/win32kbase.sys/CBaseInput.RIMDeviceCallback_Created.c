/*
 * XREFs of ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     _lambda_143b030d059daf7702a514eda34ef046_::operator()
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall
 *     HMCreateHandleForObject
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     isRootPartition
 *     RawInputManagerDeviceObjectReference
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Created(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  struct RawInputManagerDeviceObject *v2; // rax
  __int64 v3; // r8
  struct RawInputManagerDeviceObject *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  const struct CONTAINER_ID *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = (__int64)a2 + 72;
  v5 = a2;
  v6 = 0;
  LOBYTE(a2) = 19;
  v7 = HMCreateHandleForObject(v3 & -(__int64)(v2 != 0LL), (__int64)a2, v3);
  v8 = v7;
  if ( v7 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CBaseInput *, struct RawInputManagerDeviceObject *, __int64))(*(_QWORD *)this + 80LL))(
           this,
           v5,
           v7) )
    {
      *(_QWORD *)(v8 + 56) = **((_QWORD **)this + 155);
      **((_QWORD **)this + 155) = v8;
      RawInputManagerDeviceObjectReference(v5);
      if ( isRootPartition(v13, v12, v14) && CIVChannel::ContainerConnected(*((unsigned int *)this + 318), v15, v16) )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*((_QWORD *)v5 + 49) + 40LL) )
        {
          v20 = 0;
          IVRootDeliver::PnP::SendRootPnpCreated(v5, (struct RawInputManagerDeviceObject *)&v20, v17);
        }
        else
        {
          *((_DWORD *)v5 + 60) |= 0x80000000;
        }
      }
      return 1;
    }
    else
    {
      HMMarkObjectDestroy((struct _HEAD *)v8, v10, v11);
      HMRemoveHandleForObject((_DWORD *)v8, v18, v19);
    }
  }
  return v6;
}
