/*
 * XREFs of TcpPushRequestReceive @ 0x1400E07BC
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCompleteClientReceiveRequest @ 0x14002CD00 (TcpCompleteClientReceiveRequest.c)
 *     TcpSetTcbDelivery @ 0x1400E0900 (TcpSetTcbDelivery.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpPushRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  PKSPIN_LOCK v6; // rsi
  __int64 v7; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // [rsp+30h] [rbp-78h]
  int v10; // [rsp+38h] [rbp-70h]
  __int64 v11; // [rsp+40h] [rbp-68h]
  int v12; // [rsp+48h] [rbp-60h]
  int v13; // [rsp+50h] [rbp-58h]
  int v14; // [rsp+58h] [rbp-50h]
  int v15; // [rsp+60h] [rbp-48h]
  __int128 v16; // [rsp+70h] [rbp-38h] BYREF
  char v17; // [rsp+80h] [rbp-28h]
  _QWORD v18[2]; // [rsp+88h] [rbp-20h] BYREF

  v3 = (SpinLock[15] & 0x100000) == 0;
  v16 = 0LL;
  v17 = 0;
  if ( v3 )
  {
    v5 = SpinLock[70];
    v6 = SpinLock + 69;
    LOBYTE(a3) = 1;
    SpinLock[70] = *(_QWORD *)(v5 + 64);
    TcpSetTcbDelivery(SpinLock, SpinLock + 69, a3);
    *v6 = (KSPIN_LOCK)&v16;
    KeReleaseSpinLock(SpinLock, 2u);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 8) != 0 )
    {
      v15 = 0;
      v14 = 0;
      v13 = 0;
      v12 = 0;
      v11 = *(_QWORD *)(v5 + 40);
      v10 = 0;
      v9 = *(_QWORD *)(v5 + 48);
      v18[1] = 0LL;
      v18[0] = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_DELIVERY_PUSH,
        (__int64)v18,
        SpinLock,
        v6,
        0LL,
        v9,
        v10,
        v11,
        v12,
        v13,
        v14,
        v15);
    }
    TcpCompleteClientReceiveRequest(v5, 0LL, (__int64)SpinLock);
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v7);
    if ( IsEnabledDeviceUsageNoInline )
      PplFreeToLookasideListProcessor(TcpReceiveRequestPool, (void *)v5, *(unsigned __int16 *)(v5 + 32));
    else
      PplFreeToLookasideList(TcpReceiveRequestPool, (void *)v5);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    TcpLeaveTcbDelivery(SpinLock, v6);
  }
}
