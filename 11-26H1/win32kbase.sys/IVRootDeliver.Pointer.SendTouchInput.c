/*
 * XREFs of ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?IVMeasureRimCompleteFrame@@YAJPEAURIMCOMPLETEFRAME@@PEAUCPointerInputFrame@@U_UNICODE_STRING@@AEAVCIVTouchSerializer@@@Z
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?IVSerializeRimCompleteFrameForTouchInputPacket@@YAJPEAURIMCOMPLETEFRAME@@PEAUCPointerInputFrame@@U_UNICODE_STRING@@HAEAVCIVTouchSerializer@@@Z
 *     ?SendFrameToContainer@Pointer@InputTraceLogging@@SAXQEAURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     RawInputManagerDeviceObjectResolveHandle
 */

__int64 __fastcall IVRootDeliver::Pointer::SendTouchInput(
        IVRootDeliver::Pointer *this,
        struct CContainerPointerInput *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  PVOID v4; // rdi
  __int64 v5; // r14
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 result; // rax
  char *v11; // rcx
  int v12; // r12d
  struct _UNICODE_STRING v13; // xmm6
  int v14; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  struct _UNICODE_STRING v16; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v17[6]; // [rsp+40h] [rbp-40h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+30h] BYREF

  v3 = *(_QWORD *)this;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 1);
  Object = 0LL;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  if ( !CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 17880) + 1272LL), v8, v9) )
  {
    return 0LL;
  }
  v11 = *(char **)(v3 + 32);
  v12 = 0;
  v13 = 0LL;
  if ( v11 )
  {
    result = RawInputManagerDeviceObjectResolveHandle(v11, 3u, *(_DWORD *)(v3 + 192) == 0, &Object);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = Object;
    v13 = *(struct _UNICODE_STRING *)((char *)Object + 264);
  }
  else
  {
    v12 = 1;
  }
  CIVSerializer::CIVSerializer((__int64)v17, 3);
  v17[0] = &CIVGenericSerializer::`vftable';
  if ( v17[2] )
  {
    v16 = v13;
    v14 = IVMeasureRimCompleteFrame(
            (struct RIMCOMPLETEFRAME *)v3,
            (const struct CPointerRawData **)v5,
            &v16,
            (struct CIVTouchSerializer *)v17);
    if ( v14 >= 0 )
    {
      v14 = CIVSerializer::ExtendByMeasuredExtra((CIVSerializer *)v17);
      if ( v14 >= 0 )
      {
        *(LARGE_INTEGER *)(v3 + 184) = gliQpcFreq;
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v16 = v13;
        *(LARGE_INTEGER *)(v3 + 112) = PerformanceCounter;
        v14 = IVSerializeRimCompleteFrameForTouchInputPacket(
                (struct RIMCOMPLETEFRAME *)v3,
                (struct CPointerInputFrame *)v5,
                &v16,
                v12,
                (struct CIVTouchSerializer *)v17);
        if ( v14 >= 0 )
        {
          InputTraceLogging::Pointer::SendFrameToContainer(
            *(struct RIMDEV *const *)(*(_QWORD *)(v5 + 256) + 16LL),
            (const struct CPointerInputFrame *)v5);
          v14 = ivrIVSend((const struct CIVSerializer *)v17, 2LL, (IVRootDeliver::Pointer *)((char *)this + 16));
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
