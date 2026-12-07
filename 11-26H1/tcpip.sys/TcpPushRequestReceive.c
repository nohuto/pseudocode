/*
 * XREFs of TcpPushRequestReceive
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplFreeToLookasideList
 *     PplFreeToLookasideListProcessor
 *     TcpCompleteClientReceiveRequest
 *     TcpLeaveTcbDelivery
 *     TcpSetTcbDelivery
 */

char __fastcall TcpPushRequestReceive(LARGE_INTEGER *SpinLock)
{
  char result; // al
  bool v2; // zf
  __int64 QuadPart; // rdi
  PKSPIN_LOCK p_QuadPart; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // [rsp+30h] [rbp-78h]
  int v8; // [rsp+38h] [rbp-70h]
  __int64 v9; // [rsp+40h] [rbp-68h]
  int v10; // [rsp+48h] [rbp-60h]
  int v11; // [rsp+50h] [rbp-58h]
  int v12; // [rsp+58h] [rbp-50h]
  int v13; // [rsp+60h] [rbp-48h]
  __int128 v14; // [rsp+70h] [rbp-38h] BYREF
  char v15; // [rsp+80h] [rbp-28h]
  GUID v16; // [rsp+88h] [rbp-20h] BYREF

  result = 0;
  v2 = (SpinLock[15].LowPart & 0x100000) == 0;
  v14 = 0LL;
  v15 = 0;
  if ( v2 )
  {
    QuadPart = SpinLock[70].QuadPart;
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
    SpinLock[70] = *(LARGE_INTEGER *)(QuadPart + 64);
    TcpSetTcbDelivery((__int64)SpinLock, (__int64)&SpinLock[69], 1u);
    *p_QuadPart = (KSPIN_LOCK)&v14;
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, 2u);
    if ( dword_14022C424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_140236823 & 8) != 0 )
    {
      v13 = 0;
      v12 = 0;
      v11 = 0;
      v10 = 0;
      v9 = *(_QWORD *)(QuadPart + 40);
      v8 = 0;
      v7 = *(_QWORD *)(QuadPart + 48);
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_PUSH,
        &v16,
        SpinLock,
        p_QuadPart,
        0LL,
        v7,
        v8,
        v9,
        v10,
        v11,
        v12,
        v13);
    }
    TcpCompleteClientReceiveRequest(QuadPart, 0LL, (__int64)SpinLock);
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)QuadPart, *(unsigned __int16 *)(QuadPart + 32));
    }
    else
    {
      PplFreeToLookasideList(TcpReceiveRequestPool, (void *)QuadPart);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    return TcpLeaveTcbDelivery(SpinLock, p_QuadPart, 0);
  }
  return result;
}
