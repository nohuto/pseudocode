/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf
 * Callers:
 *     RawSendMessages
 *     TcpAcquireAndInspectWildcardPort
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        SOCKADDR_IN6 *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v8; // rsi
  unsigned int v10; // edi
  SOCKADDR_IN6 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  KIRQL v15; // r14
  __int64 v16; // r8

  v8 = a4;
  if ( !a2 )
  {
    return 3221225488LL;
  }
  v10 = 0;
  if ( !a3 || a5 )
  {
    v11 = a6;
    if ( a6->sin6_family == 23
      && !a6->sin6_addr.u.Word[0]
      && !a6->sin6_addr.u.Word[1]
      && !a6->sin6_addr.u.Word[2]
      && !a6->sin6_addr.u.Word[3]
      && !a6->sin6_addr.u.Word[4]
      && a6->sin6_addr.u.Word[5] == 0xFFFF )
    {
      if ( !a5 )
      {
        v15 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 240));
        v8 = *(_QWORD *)(a1 + 368);
        if ( v8 )
        {
          v16 = *(_QWORD *)(v8 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v16
                                            + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
        KeLowerIrql(v15);
      }
      v13 = 16LL;
      *a7 = v8;
      v12 = 20LL;
      goto LABEL_8;
    }
    if ( a5 || *(_WORD *)(a4 + 24) != a6->sin6_family )
    {
      *a7 = 0LL;
      return 3221225991LL;
    }
    *a7 = a4;
  }
  else
  {
    v11 = a6;
    if ( a3 != a6->sin6_family || a3 == 23 && a6->sin6_family == 23 && IN6_IS_ADDR_V4MAPPED(&a6->sin6_addr) )
    {
      v8 = 0LL;
    }
    *a7 = v8;
  }
  v12 = 8LL;
  v13 = 4LL;
LABEL_8:
  if ( v11->sin6_family != 23 )
  {
    v12 = v13;
  }
  if ( !v8 )
  {
    v10 = -1073741305;
  }
  *a8 = (char *)v11 + v12;
  return v10;
}
