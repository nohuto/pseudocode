/*
 * XREFs of TcpIoControlEndpoint
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine
 * Callees:
 *     InetSetSockAddr
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpQuerySecurityEndpoint
 *     TcpSetSecurityEndpoint
 */

__int64 __fastcall TcpIoControlEndpoint(__int64 SpinLock, __int64 a2)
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
  _QWORD *Pool2; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  KIRQL v16; // bp
  char v17; // r8
  __int16 v18; // r10
  KSPIN_LOCK v19; // rax
  IN6_ADDR *v20; // r9
  int Value; // eax
  unsigned int v22; // esi
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rax
  bool v27; // zf
  __int64 v28; // rax
  _QWORD *v29; // r9
  __int64 v30; // r8

  v2 = *(_DWORD *)(a2 + 24);
  if ( v2 != 8 )
  {
    switch ( v2 )
    {
      case 16:
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        if ( (*(_DWORD *)(SpinLock + 16) & 1) != 0 )
        {
          if ( *(_QWORD *)(a2 + 56) < (unsigned __int64)SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL)) )
          {
            v22 = -1073741789;
          }
          else
          {
            v19 = *(_QWORD *)(SpinLock + 96);
            if ( v19 )
            {
              v26 = *(_QWORD *)(v19 + 16);
              v20 = *(IN6_ADDR **)v26;
              Value = *(_DWORD *)(v26 + 8);
            }
            else
            {
              v20 = (IN6_ADDR *)&in6addr_any;
              if ( v18 != 23 )
              {
                v20 = (IN6_ADDR *)&in4addr_any;
              }
              Value = scopeid_unspecified.Value;
            }
            InetSetSockAddr(v18, (v17 & 8) != 0, *(_QWORD *)(a2 + 48), v20, Value, *(_WORD *)(SpinLock + 114));
            v22 = 0;
            *(_QWORD *)(a2 + 72) = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL));
          }
        }
        else
        {
          v22 = -1073741255;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v16);
        return v22;
      case 32:
        if ( *(_QWORD *)(a2 + 56) >= 8uLL )
        {
          v24 = *(_QWORD *)(a2 + 48);
          v25 = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(a2 + 72) = 0LL;
          return TcpQuerySecurityEndpoint(SpinLock, *(_QWORD *)a2, v25, v24);
        }
        break;
      case 24:
        if ( *(_QWORD *)(a2 + 40) >= 8uLL )
        {
          v29 = *(_QWORD **)(a2 + 32);
          v30 = *(_QWORD *)(a2 + 8);
          *(_QWORD *)(a2 + 72) = 0LL;
          return (unsigned int)TcpSetSecurityEndpoint(SpinLock, *(_QWORD *)a2, v30, v29);
        }
        break;
      case 400:
        if ( *(_QWORD *)(a2 + 56) >= 0x38uLL )
        {
          v28 = *(_QWORD *)(a2 + 48);
          v22 = 0;
          *(_OWORD *)v28 = 0LL;
          *(_OWORD *)(v28 + 16) = 0LL;
          *(_OWORD *)(v28 + 32) = 0LL;
          *(_QWORD *)(v28 + 48) = 0LL;
          *(_QWORD *)(a2 + 72) = 56LL;
          return v22;
        }
        break;
      default:
        return 3221225659LL;
    }
    return (unsigned int)-1073741306;
  }
  v5 = *(_QWORD *)(a2 + 40);
  if ( !v5 )
  {
    return (unsigned int)-1073741306;
  }
  v6 = *(__int16 **)(a2 + 32);
  if ( !v6 )
  {
    return (unsigned int)-1073741306;
  }
  v7 = *v6;
  if ( *v6 != 2 && v7 != 23 )
  {
    return 3221225991LL;
  }
  v8 = 28LL;
  if ( v7 != 23 )
  {
    v8 = 16LL;
  }
  if ( v5 < v8 )
  {
    return 3221225991LL;
  }
  v9 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 32) + 24LL));
  if ( v10 < v9 )
  {
    return (unsigned int)-1073741306;
  }
  v11 = *(_QWORD *)(a2 + 8);
  v12 = *(_QWORD *)a2;
  *(_QWORD *)(a2 + 72) = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEcT');
  v14 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = SpinLock;
  v15 = _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8));
  if ( v15 <= 1 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( EndpointReferenceHistory )
  {
    RhAppendHistory((int *)EndpointReferenceHistory, v15, SpinLock);
  }
  *(_QWORD *)(v14 + 16) = v12;
  *(_QWORD *)(v14 + 24) = v11;
  v27 = *v6 == 2;
  *(_OWORD *)(v14 + 52) = *(_OWORD *)v6;
  if ( !v27 )
  {
    *(_OWORD *)(v14 + 64) = *(_OWORD *)(v6 + 6);
  }
  *(_BYTE *)(v14 + 50) &= ~1u;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpBindEndpointWorkQueue, v14);
  }
  else
  {
    *(_QWORD *)v14 = 0LL;
    TcpBindEndpointWorkQueueRoutine((_QWORD *)v14);
  }
  return 259LL;
}
