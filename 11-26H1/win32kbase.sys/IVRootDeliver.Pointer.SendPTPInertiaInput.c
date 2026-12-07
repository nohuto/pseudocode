/*
 * XREFs of ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?SendPTPInertiaEndToContainer@CPTPProcessor@@AEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?Serialize@CIVSerializer@@IEAAJAEAU_UNICODE_STRING@@AEBU2@_N@Z
 *     RawInputManagerDeviceObjectResolveHandle
 */

__int64 __fastcall IVRootDeliver::Pointer::SendPTPInertiaInput(
        IVRootDeliver::Pointer *this,
        void *a2,
        int a3,
        const struct CONTAINER_ID *a4)
{
  void *v4; // rdi
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  struct _UNICODE_STRING v13; // xmm6
  int v14; // ebx
  struct _UNICODE_STRING *v15; // rsi
  struct _UNICODE_STRING v16; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-40h] BYREF
  struct _UNICODE_STRING *v18; // [rsp+40h] [rbp-30h]

  v4 = 0LL;
  *(_QWORD *)&v16.Length = 0LL;
  UserSessionState = W32GetUserSessionState(this, a2);
  if ( !CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 17880) + 1272LL), v10, v11) )
  {
    return 0LL;
  }
  v13 = 0LL;
  if ( this )
  {
    result = RawInputManagerDeviceObjectResolveHandle((char *)this, 3u, a3 == 0, (PVOID *)&v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = *(void **)&v16.Length;
    v13 = *(struct _UNICODE_STRING *)(*(_QWORD *)&v16.Length + 264LL);
  }
  CIVSerializer::CIVSerializer((__int64)v17, 8);
  v17[0] = &CIVGenericSerializer::`vftable';
  if ( v18 )
  {
    v16 = v13;
    v14 = CIVSerializer::Serialize((CIVSerializer *)v17, v18, &v16, 1);
    if ( v14 >= 0 )
    {
      v14 = CIVSerializer::ExtendByMeasuredExtra((CIVSerializer *)v17);
      if ( v14 >= 0 )
      {
        v15 = v18;
        v16 = v13;
        v14 = CIVSerializer::Serialize((CIVSerializer *)v17, v18, &v16, 0);
        if ( v14 >= 0 )
        {
          *(_QWORD *)&v15[1].Length = a2;
          v14 = ivrIVSend((const struct CIVSerializer *)v17, 2LL, a4);
        }
      }
    }
  }
  else
  {
    v14 = -1073741801;
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  v17[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v17);
  return (unsigned int)v14;
}
