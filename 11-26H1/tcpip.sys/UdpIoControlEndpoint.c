/*
 * XREFs of UdpIoControlEndpoint
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine
 * Callees:
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetValidateIoctlRequestAsAddress
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     UdpBindEndpointWorkQueueRoutine
 *     UdpConnectRedirect
 *     UdpQuerySecurityEndpoint
 *     UdpSetDestinationEndpoint
 *     UdpSetSecurityEndpoint
 */

__int64 __fastcall UdpIoControlEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  int v2; // eax
  KIRQL v5; // bp
  int v6; // ecx
  KSPIN_LOCK v7; // rdx
  __int64 v8; // r11
  const UCHAR *v9; // rax
  KSPIN_LOCK v10; // r8
  KSPIN_LOCK v11; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v12; // r8d
  const IN_ADDR *v13; // rax
  __int64 v14; // r8
  bool v15; // cl
  USHORT port; // dx
  __int64 v17; // r10
  __int64 v18; // rcx
  const UCHAR *v19; // rax
  int v20; // esi
  unsigned __int64 v22; // r8
  __int16 *v23; // r14
  __int16 v24; // cx
  unsigned __int64 v25; // rax
  UCHAR v26; // al
  unsigned __int64 v27; // r8
  __int64 v28; // rbp
  void *v29; // r15
  char *Pool2; // rax
  _QWORD *v31; // rdi
  bool v32; // zf
  unsigned __int64 v33; // r8
  __int16 *v34; // rax
  __int16 v35; // cx
  unsigned __int64 v36; // rax
  UCHAR v37; // al
  unsigned __int64 v38; // r8
  __int64 v39; // r8
  void *v40; // r9
  void *v41; // r8
  SOCKADDR *v42; // rdx
  PVOID *v43; // r9
  void *v44; // r8

  v2 = *(_DWORD *)(a2 + 24);
  switch ( v2 )
  {
    case 16:
      v5 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
      v6 = *((_DWORD *)SpinLock + 6);
      if ( (v6 & 1) != 0 )
      {
        v7 = SpinLock[5];
        v8 = *(unsigned __int16 *)(v7 + 24);
        if ( (unsigned int)v8 >= 0x23 )
        {
          v9 = sockaddr_size;
        }
        else
        {
          v9 = &sockaddr_size[v8];
        }
        if ( *(_QWORD *)(a2 + 56) >= (unsigned __int64)*v9 )
        {
          v10 = SpinLock[13];
          if ( v10 )
          {
            v14 = *(_QWORD *)(v10 + 16);
            v13 = *(const IN_ADDR **)v14;
            v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v14 + 8);
          }
          else
          {
            v11 = SpinLock[37];
            if ( v11 )
            {
              v15 = v7 != SpinLock[39];
              v39 = *(_QWORD *)(*(_QWORD *)v11 + 16LL);
              v13 = *(const IN_ADDR **)v39;
              v12 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v39 + 8);
              goto LABEL_13;
            }
            v12 = scopeid_unspecified.0;
            v13 = (const IN_ADDR *)&in6addr_any;
            if ( (_DWORD)v8 != 23 )
            {
              v13 = &in4addr_any;
            }
          }
          v15 = (v6 & 0x20) != 0;
LABEL_13:
          port = *((_WORD *)SpinLock + 84);
          v17 = *(_QWORD *)(a2 + 48);
          if ( (_DWORD)v8 == 23 )
          {
            if ( v15 )
            {
              IN6ADDR_SETV4MAPPED(*(PSOCKADDR_IN6 *)(a2 + 48), v13, (SCOPE_ID)v12, port);
            }
            else
            {
              INETADDR_SETSOCKADDR(0x17u, (PSOCKADDR)v17, v13, (SCOPE_ID)v12, port);
            }
          }
          else
          {
            *(IN_ADDR *)(v17 + 4) = *v13;
            *(_WORD *)v17 = 2;
            *(_WORD *)(v17 + 2) = port;
            *(_QWORD *)(v17 + 8) = 0LL;
          }
          v18 = *(unsigned __int16 *)(SpinLock[5] + 24);
          if ( (unsigned int)v18 >= 0x23 )
          {
            v19 = sockaddr_size;
          }
          else
          {
            v19 = &sockaddr_size[v18];
          }
          v20 = 0;
          *(_QWORD *)(a2 + 72) = *v19;
          goto LABEL_18;
        }
        v20 = -1073741789;
      }
      else
      {
        v20 = -1073741255;
      }
LABEL_18:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v5);
      return (unsigned int)v20;
    case 8:
      v22 = *(_QWORD *)(a2 + 40);
      if ( !v22 )
      {
        return (unsigned int)-1073741306;
      }
      v23 = *(__int16 **)(a2 + 32);
      if ( !v23 )
      {
        return (unsigned int)-1073741306;
      }
      v24 = *v23;
      if ( *v23 == 2 || v24 == 23 )
      {
        v25 = 28LL;
        if ( v24 != 23 )
        {
          v25 = 16LL;
        }
        if ( v22 >= v25 )
        {
          v26 = SOCKADDR_SIZE(*(_WORD *)(SpinLock[5] + 24));
          if ( v27 < v26 )
          {
            return (unsigned int)-1073741306;
          }
          v28 = *(_QWORD *)(a2 + 8);
          v29 = *(void **)a2;
          *(_QWORD *)(a2 + 72) = 0LL;
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
          v31 = Pool2;
          if ( Pool2 )
          {
            *((_QWORD *)Pool2 + 1) = SpinLock;
            if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
            {
              __fastfail(0xEu);
            }
            *((_QWORD *)Pool2 + 2) = v29;
            *((_QWORD *)Pool2 + 3) = v28;
            v32 = *v23 == 2;
            *(_OWORD *)(Pool2 + 52) = *(_OWORD *)v23;
            if ( !v32 )
            {
              *((_OWORD *)Pool2 + 4) = *(_OWORD *)(v23 + 6);
            }
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&UdpBindEndpointWorkQueue, (__int64)v31);
            }
            else
            {
              *v31 = 0LL;
              UdpBindEndpointWorkQueueRoutine(v31);
            }
            return 259;
          }
          else
          {
            return (unsigned int)-1073741801;
          }
        }
      }
      return (unsigned int)-1073741305;
    case 28:
      v33 = *(_QWORD *)(a2 + 40);
      v34 = *(__int16 **)(a2 + 32);
      if ( !v33 )
      {
        if ( v34 )
        {
          return (unsigned int)-1073741306;
        }
        goto LABEL_49;
      }
      if ( !v34 )
      {
        return (unsigned int)-1073741306;
      }
      v35 = *v34;
      if ( *v34 == 2 || v35 == 23 )
      {
        v36 = 28LL;
        if ( v35 != 23 )
        {
          v36 = 16LL;
        }
        if ( v33 >= v36 )
        {
          v37 = SOCKADDR_SIZE(*(_WORD *)(SpinLock[5] + 24));
          if ( v38 < v37 )
          {
            return (unsigned int)-1073741306;
          }
LABEL_49:
          *(_QWORD *)(a2 + 72) = 0LL;
          return (unsigned int)UdpConnectRedirect(a2, SpinLock);
        }
      }
      return (unsigned int)-1073741305;
    case 32:
      if ( *(_QWORD *)(a2 + 56) >= 8uLL )
      {
        v40 = *(void **)(a2 + 48);
        v41 = *(void **)(a2 + 8);
        *(_QWORD *)(a2 + 72) = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint((volatile signed __int64 *)SpinLock, *(void **)a2, v41, v40);
      }
      return (unsigned int)-1073741306;
  }
  if ( v2 != 40 )
  {
    if ( v2 != 24 )
    {
      return (unsigned int)-1073741822;
    }
    if ( *(_QWORD *)(a2 + 40) >= 8uLL )
    {
      v43 = *(PVOID **)(a2 + 32);
      v44 = *(void **)(a2 + 8);
      *(_QWORD *)(a2 + 72) = 0LL;
      return (unsigned int)UdpSetSecurityEndpoint((volatile signed __int64 *)SpinLock, *(void **)a2, v44, v43);
    }
    return (unsigned int)-1073741306;
  }
  v20 = InetValidateIoctlRequestAsAddress(*(_WORD *)(SpinLock[5] + 24), a2, 1);
  if ( v20 >= 0 )
  {
    v42 = *(SOCKADDR **)(a2 + 32);
    *(_QWORD *)(a2 + 72) = 0LL;
    return (unsigned int)UdpSetDestinationEndpoint(SpinLock, v42, 0);
  }
  return (unsigned int)v20;
}
