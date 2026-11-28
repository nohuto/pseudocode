/*
 * XREFs of TcpFlushTcbDelivery @ 0x1400C318C
 * Callers:
 *     TcpFlushRequestReceive @ 0x1400C2BB4 (TcpFlushRequestReceive.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpCompleteClientReceiveRequest @ 0x14002CD00 (TcpCompleteClientReceiveRequest.c)
 *     TcpStopTimerTcbInternal @ 0x1400476D0 (TcpStopTimerTcbInternal.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpFlushTcbDelivery(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  int v3; // eax
  PKSPIN_LOCK v4; // r12
  int v8; // ecx
  bool v9; // zf
  _QWORD *v10; // rsi
  _QWORD *v11; // r15
  unsigned int v12; // ebp
  void *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  char v17; // al
  __int64 v18; // [rsp+38h] [rbp-A0h]
  __int64 v19; // [rsp+40h] [rbp-98h]
  __int64 v20; // [rsp+48h] [rbp-90h]
  __int64 v21; // [rsp+50h] [rbp-88h]
  __int64 v22; // [rsp+58h] [rbp-80h]
  __int64 v23; // [rsp+60h] [rbp-78h]
  char v24; // [rsp+70h] [rbp-68h] BYREF
  __int128 v25; // [rsp+71h] [rbp-67h]
  __int128 v26; // [rsp+88h] [rbp-50h] BYREF

  v3 = *((_DWORD *)SpinLock + 30);
  v4 = SpinLock + 69;
  v8 = 0x100000;
  v25 = 0LL;
  if ( a2 == v4 )
    v9 = (v3 & 0x100000) == 0;
  else
    v9 = (v3 & 0x200000) == 0;
  if ( v9 )
  {
    if ( a2[1] )
    {
      v24 = 0;
      if ( a2 != v4 )
        v8 = 0x200000;
      *((_DWORD *)SpinLock + 30) = v8 | v3;
      *a2 = (KSPIN_LOCK)&v24;
      do
      {
        v10 = (_QWORD *)a2[1];
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v4 )
          TcpStopTimerTcbInternal((__int64)SpinLock, 3, 3);
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        do
        {
          v11 = v10;
          v12 = a3;
          v13 = v10;
          v10 = (_QWORD *)v10[8];
          v14 = v11[6];
          if ( v14 )
            v12 = 0;
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
          {
            v26 = 0LL;
            if ( (byte_140236823 & 8) != 0 )
            {
              LODWORD(v23) = 0;
              LODWORD(v22) = 0;
              LODWORD(v21) = 0;
              LODWORD(v20) = v12;
              v19 = v11[5];
              LODWORD(v18) = 0;
              *(_QWORD *)&v26 = SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&TCP_DELIVERY_FLUSH,
                (__int64)&v26,
                SpinLock,
                a2,
                v13,
                v14,
                v18,
                v19,
                v20,
                v21,
                v22,
                v23);
            }
          }
          TcpCompleteClientReceiveRequest((__int64)v13, v12, (__int64)SpinLock);
          if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
            IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
          else
            IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v15);
          if ( IsEnabledDeviceUsageNoInline )
            PplFreeToLookasideListProcessor(TcpReceiveRequestPool, v13, *((unsigned __int16 *)v11 + 16));
          else
            PplFreeToLookasideList(TcpReceiveRequestPool, v13);
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      while ( a2[1] );
      TcpLeaveTcbDelivery(SpinLock, a2);
    }
  }
  else
  {
    v17 = *(_BYTE *)*a2;
    if ( (v17 & 4) == 0 )
    {
      *(_BYTE *)*a2 = v17 | 4;
      *(_DWORD *)(*a2 + 12) = a3;
    }
  }
}
