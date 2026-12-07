/*
 * XREFs of TcpFlushTcbDelivery
 * Callers:
 *     TcpDeliverFinToClient
 *     TcpFlushRequestReceive
 *     TcpIoControlTcb
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     PplFreeToLookasideList
 *     PplFreeToLookasideListProcessor
 *     TcpCompleteClientReceiveRequest
 *     TcpLeaveTcbDelivery
 *     TcpStopTimerTcbInternal
 */

char __fastcall TcpFlushTcbDelivery(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2, unsigned int a3)
{
  _BYTE *v3; // rax
  PKSPIN_LOCK v4; // r12
  int v8; // ecx
  bool v9; // zf
  _QWORD *v10; // rsi
  _QWORD *v11; // r15
  unsigned int v12; // ebp
  void *v13; // r14
  __int64 v14; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // [rsp+38h] [rbp-A0h]
  __int64 v18; // [rsp+40h] [rbp-98h]
  __int64 v19; // [rsp+48h] [rbp-90h]
  __int64 v20; // [rsp+50h] [rbp-88h]
  __int64 v21; // [rsp+58h] [rbp-80h]
  __int64 v22; // [rsp+60h] [rbp-78h]
  char v23; // [rsp+70h] [rbp-68h] BYREF
  __int128 v24; // [rsp+71h] [rbp-67h]
  GUID v25; // [rsp+88h] [rbp-50h] BYREF

  LODWORD(v3) = *((_DWORD *)SpinLock + 30);
  v4 = SpinLock + 69;
  v8 = 0x100000;
  v24 = 0LL;
  if ( a2 == v4 )
  {
    v9 = ((unsigned int)v3 & 0x100000) == 0;
  }
  else
  {
    v9 = ((unsigned int)v3 & 0x200000) == 0;
  }
  if ( v9 )
  {
    if ( a2[1] )
    {
      v23 = 0;
      if ( a2 != v4 )
      {
        v8 = 0x200000;
      }
      *((_DWORD *)SpinLock + 30) = v8 | (unsigned int)v3;
      *a2 = (KSPIN_LOCK)&v23;
      do
      {
        v10 = (_QWORD *)a2[1];
        a2[1] = 0LL;
        a2[2] = 0LL;
        if ( a2 == v4 )
        {
          TcpStopTimerTcbInternal((__int64)SpinLock, 3, 3);
        }
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        do
        {
          v11 = v10;
          v12 = a3;
          v13 = v10;
          v10 = (_QWORD *)v10[8];
          v14 = v11[6];
          if ( v14 )
          {
            v12 = 0;
          }
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
          {
            v25 = 0LL;
            if ( (unk_140236823 & 8) != 0 )
            {
              LODWORD(v22) = 0;
              LODWORD(v21) = 0;
              LODWORD(v20) = 0;
              LODWORD(v19) = v12;
              v18 = v11[5];
              LODWORD(v17) = 0;
              *(_QWORD *)&v25.Data1 = SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_DELIVERY_FLUSH,
                &v25,
                SpinLock,
                a2,
                v13,
                v14,
                v17,
                v18,
                v19,
                v20,
                v21,
                v22);
            }
          }
          TcpCompleteClientReceiveRequest((__int64)v13, v12, (__int64)SpinLock);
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
            PplFreeToLookasideListProcessor(TcpReceiveRequestPool, v13, *((unsigned __int16 *)v11 + 16));
          }
          else
          {
            PplFreeToLookasideList(TcpReceiveRequestPool, v13);
          }
        }
        while ( v10 );
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      while ( a2[1] );
      LOBYTE(v3) = TcpLeaveTcbDelivery(SpinLock);
    }
  }
  else
  {
    LOBYTE(v3) = *(_BYTE *)*a2;
    if ( ((unsigned __int8)v3 & 4) == 0 )
    {
      *(_BYTE *)*a2 = (unsigned __int8)v3 | 4;
      v3 = (_BYTE *)*a2;
      *(_DWORD *)(*a2 + 12) = a3;
    }
  }
  return (char)v3;
}
