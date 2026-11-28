/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0
 * Callers:
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     TcpGetAndWriteLockPartition @ 0x140092578 (TcpGetAndWriteLockPartition.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetReleasePort @ 0x1400C02C8 (InetReleasePort.c)
 *     InetReleaseWeakReferencePort @ 0x1400C16D0 (InetReleaseWeakReferencePort.c)
 *     TcpRemoveTcbTuple @ 0x1401651F8 (TcpRemoveTcbTuple.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

PVOID __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  struct _KSPIN_LOCK_QUEUE *v3; // rsi
  _QWORD *v4; // rbp
  unsigned int *v5; // rax
  PVOID result; // rax
  int v7; // r14d
  PKSPIN_LOCK v8; // rbp
  volatile signed __int32 *CompartmentUnderLock; // r14
  __int64 *v10; // rcx
  __int64 v11; // r14
  unsigned __int64 v12; // rcx
  char *v13; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+28h] [rbp-60h]
  KIRQL v17[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-44h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v2 = a1;
    v3 = (struct _KSPIN_LOCK_QUEUE *)(a1 - 87);
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v5 = (unsigned int *)v2[51];
    if ( !v5 )
      goto LABEL_4;
    if ( *((_BYTE *)v2 - 563) )
    {
      v10 = (__int64 *)*(v2 - 83);
      if ( v10 )
        v11 = *v10;
      else
        LODWORD(v11) = 0;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v5);
      InetReleasePort(*CompartmentContext, *((_WORD *)v2 - 290), (__int64)(v4 + 16), v11);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v2 + 108) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (byte_140236826 & 0x10) != 0 )
        {
          LODWORD(v16) = 0;
          goto LABEL_14;
        }
      }
    }
    else if ( *((_BYTE *)v2 - 566) )
    {
      v7 = *v5;
      v8 = TcpCompartmentSet;
      v17[0] = 0;
      v18 = 0;
      if ( v7 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v18, v17);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v8, v7, 0);
        RtlReleaseScalableReadLock((__int64)v8, v18, v17[0]);
      }
      InetReleaseWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *((unsigned __int16 *)v2 - 290));
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v2 + 108) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (byte_140236826 & 0x10) != 0 )
        {
          LODWORD(v16) = 1;
LABEL_14:
          LOWORD(v15) = __ROR2__(*((_WORD *)v2 - 290), 8);
          LockHandle.LockQueue.Next = v3;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&LockHandle,
            v3,
            v15,
            v16,
            0LL);
        }
      }
    }
LABEL_4:
    if ( *((_BYTE *)v2 - 565) )
    {
      v12 = *(v2 - 79);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v13 = TcpGetAndWriteLockPartition(v12, &LockHandle);
      TcpRemoveTcbTuple(v3, v13);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    result = TcpDereferenceTcb((__int64)v3);
  }
  while ( a1 );
  return result;
}
