/*
 * XREFs of TcpCloseTcbWorkQueueRoutine
 * Callers:
 *     TcpCloseTcb
 * Callees:
 *     __security_check_cookie
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetReleasePort
 *     InetReleaseWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpDereferenceTcb
 *     TcpGetAndWriteLockPartition
 *     TcpRemoveTcbTuple
 */

PVOID __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rdi
  _KSPIN_LOCK_QUEUE *v4; // rsi
  _QWORD *v5; // rbp
  int *v6; // rax
  PVOID result; // rax
  int v8; // r14d
  PKSPIN_LOCK v9; // rbp
  volatile signed __int32 *CompartmentUnderLock; // r14
  __int64 *v11; // rcx
  __int64 v12; // r14
  unsigned __int64 v13; // rcx
  __int64 *v14; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  KIRQL v18[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-44h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v3 = a1;
    v4 = (_KSPIN_LOCK_QUEUE *)(a1 - 87);
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = (int *)v3[51];
    if ( !v6 )
    {
      goto LABEL_4;
    }
    if ( *((_BYTE *)v3 - 563) )
    {
      v11 = (__int64 *)*(v3 - 83);
      if ( v11 )
      {
        v12 = *v11;
      }
      else
      {
        v12 = 0LL;
      }
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v6);
      InetReleasePort(*CompartmentContext, *((_WORD *)v3 - 290), v5 + 16, v12);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v3 + 108) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_140236826 & 0x10) != 0 )
        {
          LODWORD(v17) = 0;
          goto LABEL_14;
        }
      }
    }
    else if ( *((_BYTE *)v3 - 566) )
    {
      v8 = *v6;
      v9 = TcpCompartmentSet;
      v18[0] = 0;
      v19 = 0;
      if ( v8 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v19, v18);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v9, v8, 0);
        RtlReleaseScalableReadLock((__int64)v9, v19, v18[0]);
      }
      InetReleaseWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *((_WORD *)v3 - 290));
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)v3 + 108) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_140236826 & 0x10) != 0 )
        {
          LODWORD(v17) = 1;
LABEL_14:
          LOWORD(v16) = __ROR2__(*((_WORD *)v3 - 290), 8);
          LockHandle.LockQueue.Next = v4;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&LockHandle,
            v4,
            v16,
            v17,
            0LL);
        }
      }
    }
LABEL_4:
    if ( *((_BYTE *)v3 - 565) )
    {
      v13 = *(v3 - 79);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = TcpGetAndWriteLockPartition(v13, &LockHandle);
      TcpRemoveTcbTuple((__int64)v4, (__int64)v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    result = TcpDereferenceTcb((__int64)v4, a2);
  }
  while ( a1 );
  return result;
}
