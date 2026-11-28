/*
 * XREFs of TcpIoControlEndpoint @ 0x1400649D0
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x140064D10 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1400625C0 (TcpBindEndpointWorkQueueRoutine.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     TcpQuerySecurityEndpoint @ 0x140111010 (TcpQuerySecurityEndpoint.c)
 *     TcpSetSecurityEndpoint @ 0x140167938 (TcpSetSecurityEndpoint.c)
 */

__int64 __fastcall TcpIoControlEndpoint(__int64 SpinLock, _QWORD *a2)
{
  int v2; // eax
  unsigned __int64 v5; // r8
  __int16 *v6; // r14
  __int16 v7; // cx
  unsigned __int64 v8; // rax
  UCHAR v9; // al
  unsigned __int64 v10; // r8
  __int64 v11; // rbp
  __int64 v12; // r15
  __int64 Pool2; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  KIRQL v16; // bp
  UCHAR v17; // al
  char v18; // r8
  unsigned __int16 v19; // r10
  int v20; // edx
  KSPIN_LOCK v21; // rax
  void *v22; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v23; // eax
  unsigned int v24; // esi
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rax
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 v32; // r8

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( (*(_DWORD *)(SpinLock + 16) & 1) != 0 )
        {
          v17 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL));
          v20 = v17;
          if ( a2[7] < (unsigned __int64)v17 )
          {
            v24 = -1073741789;
          }
          else
          {
            v21 = *(_QWORD *)(SpinLock + 96);
            if ( v21 )
            {
              v28 = *(_QWORD *)(v21 + 16);
              v22 = *(void **)v28;
              v23 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v28 + 8);
            }
            else
            {
              v22 = (void *)&in6addr_any;
              if ( v19 != 23 )
                v22 = (void *)&in4addr_any;
              v23 = scopeid_unspecified.0;
            }
            LOBYTE(v20) = (v18 & 8) != 0;
            ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetSetSockAddr)(
              v19,
              v20,
              a2[6],
              (_DWORD)v22,
              v23,
              *(_WORD *)(SpinLock + 114));
            v24 = 0;
            a2[9] = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL));
          }
        }
        else
        {
          v24 = -1073741255;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v16);
        return v24;
      case 32:
        if ( a2[7] >= 8uLL )
        {
          v26 = a2[6];
          v27 = a2[1];
          a2[9] = 0LL;
          return TcpQuerySecurityEndpoint(SpinLock, *a2, v27, v26);
        }
        break;
      case 24:
        if ( a2[5] >= 8uLL )
        {
          v31 = a2[4];
          v32 = a2[1];
          a2[9] = 0LL;
          return (unsigned int)TcpSetSecurityEndpoint(SpinLock, *a2, v32, v31);
        }
        break;
      case 400:
        if ( a2[7] >= 0x38uLL )
        {
          v30 = a2[6];
          v24 = 0;
          *(_OWORD *)v30 = 0LL;
          *(_OWORD *)(v30 + 16) = 0LL;
          *(_OWORD *)(v30 + 32) = 0LL;
          *(_QWORD *)(v30 + 48) = 0LL;
          a2[9] = 56LL;
          return v24;
        }
        break;
      default:
        return 3221225659LL;
    }
    return (unsigned int)-1073741306;
  }
  v5 = a2[5];
  if ( !v5 )
    return (unsigned int)-1073741306;
  v6 = (__int16 *)a2[4];
  if ( !v6 )
    return (unsigned int)-1073741306;
  v7 = *v6;
  if ( *v6 != 2 && v7 != 23 )
    return 3221225991LL;
  v8 = 28LL;
  if ( v7 != 23 )
    v8 = 16LL;
  if ( v5 < v8 )
    return 3221225991LL;
  v9 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL));
  if ( v10 < v9 )
    return (unsigned int)-1073741306;
  v11 = a2[1];
  v12 = *a2;
  a2[9] = 0LL;
  Pool2 = ExAllocatePool2(64LL, 80LL, 1464165204LL);
  v14 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_QWORD *)(Pool2 + 8) = SpinLock;
  v15 = _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8));
  if ( v15 <= 1 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory((int *)EndpointReferenceHistory, v15, SpinLock);
  *(_QWORD *)(v14 + 16) = v12;
  *(_QWORD *)(v14 + 24) = v11;
  v29 = *v6 == 2;
  *(_OWORD *)(v14 + 52) = *(_OWORD *)v6;
  if ( !v29 )
    *(_OWORD *)(v14 + 64) = *(_OWORD *)(v6 + 6);
  *(_BYTE *)(v14 + 50) &= ~1u;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpBindEndpointWorkQueue, v14);
  }
  else
  {
    *(_QWORD *)v14 = 0LL;
    TcpBindEndpointWorkQueueRoutine((_QWORD *)v14);
  }
  return 259LL;
}
