/*
 * XREFs of TlShimGetRedirectRecordForNonTCPEndpoint
 * Callers:
 *     ProcessConnectedUdpRedirect
 *     WfpAleFastUdpInspection
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     INETADDR_SETSOCKADDR
 */

__int64 __fastcall TlShimGetRedirectRecordForNonTCPEndpoint(
        PKSPIN_LOCK SpinLock,
        ADDRESS_FAMILY a2,
        const void *a3,
        SCOPE_ID a4,
        USHORT port,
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
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  sockaddr a[2]; // [rsp+78h] [rbp-11h] BYREF

  result = 0LL;
  memset(a, 0, 28);
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( SpinLock[86] )
  {
    v8 = 0;
    INETADDR_SETSOCKADDR(a2, a, a3, a4, port);
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, "TlShimGetRedirectRecordForNonTCPEndpoint");
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)SpinLock[86];
    RtlInitEnumerationHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    v10 = *(_LIST_ENTRY **)&a[1].sa_family;
    v11 = *(_LIST_ENTRY **)&a[0].sa_data[6];
    v12 = *(_DWORD *)&a[0].sa_data[2];
    Enumerator[0] = v9;
    v13 = *(_DWORD *)&a[1].sa_data[6];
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
        if ( a[0].sa_family == 23 )
        {
          break;
        }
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
