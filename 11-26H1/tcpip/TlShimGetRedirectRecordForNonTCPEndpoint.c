/*
 * XREFs of TlShimGetRedirectRecordForNonTCPEndpoint @ 0x14012C4CC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     ProcessConnectedUdpRedirect @ 0x140141860 (ProcessConnectedUdpRedirect.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TlShimGetRedirectRecordForNonTCPEndpoint(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        __int128 *a3,
        int a4,
        __int16 a5,
        _QWORD *a6)
{
  __int64 result; // rax
  unsigned int v8; // esi
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  _LIST_ENTRY *v10; // r15
  _LIST_ENTRY *v11; // r12
  int v12; // r13d
  int v13; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  __int16 Signature; // cx
  bool v16; // zf
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+30h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v19[2]; // [rsp+78h] [rbp-11h] BYREF

  result = 0LL;
  memset(v19, 0, 28);
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a6 )
    *a6 = 0LL;
  if ( SpinLock[86] )
  {
    v8 = 0;
    INETADDR_SETSOCKADDR(a2, (__int64)v19, a3, a4, a5);
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"TlShimGetRedirectRecordForNonTCPEndpoint");
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)SpinLock[86];
    RtlInitEnumerationHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    v10 = *(_LIST_ENTRY **)&v19[1];
    v11 = (_LIST_ENTRY *)*((_QWORD *)&v19[0] + 1);
    v12 = DWORD1(v19[0]);
    Enumerator[0] = v9;
    v13 = DWORD2(v19[1]);
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = RtlEnumerateEntryHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
        if ( !v14 )
        {
LABEL_6:
          RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
          AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
          return v8;
        }
        Signature = v14[7].Signature;
        if ( LOWORD(v19[0]) == 23 )
          break;
        if ( Signature == 2 )
        {
          v16 = v12 == HIDWORD(v14[7].Signature);
LABEL_11:
          if ( v16 )
          {
            v8 = 1;
            if ( a6 )
            {
              _InterlockedAdd((volatile signed __int32 *)&v14[20], 1u);
              *a6 = (char *)v14 - 16;
            }
            goto LABEL_6;
          }
        }
      }
      if ( Signature == 23 && v13 == LODWORD(v14[8].Signature) && v10 == v14[8].Linkage.Blink )
      {
        v16 = v11 == v14[8].Linkage.Flink;
        goto LABEL_11;
      }
    }
  }
  return result;
}
