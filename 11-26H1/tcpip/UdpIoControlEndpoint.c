/*
 * XREFs of UdpIoControlEndpoint @ 0x14009E3C0
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine @ 0x14009E290 (UdpTlProviderIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x140062440 (UdpBindEndpointWorkQueueRoutine.c)
 *     InetValidateIoctlRequestAsAddress @ 0x140084E70 (InetValidateIoctlRequestAsAddress.c)
 *     UdpQuerySecurityEndpoint @ 0x14009E0E8 (UdpQuerySecurityEndpoint.c)
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1400A0360 (IN6ADDR_SETV4MAPPED.c)
 *     UdpSetSecurityEndpoint @ 0x14016CDF0 (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(__int64 SpinLock, _QWORD *a2)
{
  int v2; // eax
  KIRQL v5; // bp
  int v6; // ecx
  KSPIN_LOCK v7; // rdx
  __int64 v8; // r11
  const UCHAR *v9; // rax
  KSPIN_LOCK v10; // r8
  KSPIN_LOCK v11; // rax
  __int64 Value; // r8
  __int128 *v13; // rax
  __int64 v14; // r8
  bool v15; // cl
  unsigned __int16 v16; // dx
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
  __int64 v29; // r15
  __int64 Pool2; // rax
  _QWORD *v31; // rdi
  bool v32; // zf
  unsigned __int64 v33; // r8
  __int16 *v34; // rax
  __int16 v35; // cx
  unsigned __int64 v36; // rax
  UCHAR v37; // al
  unsigned __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // r8
  __int16 *v42; // rdx
  __int64 v43; // r9
  __int64 v44; // r8

  v2 = *((_DWORD *)a2 + 6);
  switch ( v2 )
  {
    case 16:
      v5 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
      v6 = *(_DWORD *)(SpinLock + 24);
      if ( (v6 & 1) != 0 )
      {
        v7 = *(_QWORD *)(SpinLock + 40);
        v8 = *(unsigned __int16 *)(v7 + 24);
        if ( (unsigned int)v8 >= 0x23 )
          v9 = sockaddr_size;
        else
          v9 = &sockaddr_size[v8];
        if ( a2[7] >= (unsigned __int64)*v9 )
        {
          v10 = *(_QWORD *)(SpinLock + 104);
          if ( v10 )
          {
            v14 = *(_QWORD *)(v10 + 16);
            v13 = *(__int128 **)v14;
            Value = *(unsigned int *)(v14 + 8);
          }
          else
          {
            v11 = *(_QWORD *)(SpinLock + 296);
            if ( v11 )
            {
              v15 = v7 != *(_QWORD *)(SpinLock + 312);
              v39 = *(_QWORD *)(*(_QWORD *)v11 + 16LL);
              v13 = *(__int128 **)v39;
              Value = *(unsigned int *)(v39 + 8);
              goto LABEL_13;
            }
            Value = scopeid_unspecified.Value;
            v13 = (__int128 *)&in6addr_any;
            if ( (_DWORD)v8 != 23 )
              v13 = (__int128 *)&in4addr_any;
          }
          v15 = (v6 & 0x20) != 0;
LABEL_13:
          v16 = *(_WORD *)(SpinLock + 168);
          v17 = a2[6];
          if ( (_DWORD)v8 == 23 )
          {
            if ( v15 )
              IN6ADDR_SETV4MAPPED(a2[6], v13, Value, v16);
            else
              INETADDR_SETSOCKADDR(23, v17, v13, Value, v16);
          }
          else
          {
            *(_DWORD *)(v17 + 4) = *(_DWORD *)v13;
            *(_WORD *)v17 = 2;
            *(_WORD *)(v17 + 2) = v16;
            *(_QWORD *)(v17 + 8) = 0LL;
          }
          v18 = *(unsigned __int16 *)(*(_QWORD *)(SpinLock + 40) + 24LL);
          if ( (unsigned int)v18 >= 0x23 )
            v19 = sockaddr_size;
          else
            v19 = &sockaddr_size[v18];
          v20 = 0;
          a2[9] = *v19;
          goto LABEL_18;
        }
        v20 = -1073741789;
      }
      else
      {
        v20 = -1073741255;
      }
LABEL_18:
      _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 8));
      KeLowerIrql(v5);
      return (unsigned int)v20;
    case 8:
      v22 = a2[5];
      if ( !v22 )
        return (unsigned int)-1073741306;
      v23 = (__int16 *)a2[4];
      if ( !v23 )
        return (unsigned int)-1073741306;
      v24 = *v23;
      if ( *v23 == 2 || v24 == 23 )
      {
        v25 = 28LL;
        if ( v24 != 23 )
          v25 = 16LL;
        if ( v22 >= v25 )
        {
          v26 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 40) + 24LL));
          if ( v27 < v26 )
            return (unsigned int)-1073741306;
          v28 = a2[1];
          v29 = *a2;
          a2[9] = 0LL;
          Pool2 = ExAllocatePool2(64LL, 80LL, 1464165461LL);
          v31 = (_QWORD *)Pool2;
          if ( Pool2 )
          {
            *(_QWORD *)(Pool2 + 8) = SpinLock;
            if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 16)) <= 1 )
              __fastfail(0xEu);
            *(_QWORD *)(Pool2 + 16) = v29;
            *(_QWORD *)(Pool2 + 24) = v28;
            v32 = *v23 == 2;
            *(_OWORD *)(Pool2 + 52) = *(_OWORD *)v23;
            if ( !v32 )
              *(_OWORD *)(Pool2 + 64) = *(_OWORD *)(v23 + 6);
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v31);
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
      v33 = a2[5];
      v34 = (__int16 *)a2[4];
      if ( !v33 )
      {
        if ( v34 )
          return (unsigned int)-1073741306;
        goto LABEL_49;
      }
      if ( !v34 )
        return (unsigned int)-1073741306;
      v35 = *v34;
      if ( *v34 == 2 || v35 == 23 )
      {
        v36 = 28LL;
        if ( v35 != 23 )
          v36 = 16LL;
        if ( v33 >= v36 )
        {
          v37 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(SpinLock + 40) + 24LL));
          if ( v38 < v37 )
            return (unsigned int)-1073741306;
LABEL_49:
          a2[9] = 0LL;
          return (unsigned int)UdpConnectRedirect(a2, SpinLock);
        }
      }
      return (unsigned int)-1073741305;
    case 32:
      if ( a2[7] >= 8uLL )
      {
        v40 = a2[6];
        v41 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v41, v40);
      }
      return (unsigned int)-1073741306;
  }
  if ( v2 != 40 )
  {
    if ( v2 != 24 )
      return (unsigned int)-1073741822;
    if ( a2[5] >= 8uLL )
    {
      v43 = a2[4];
      v44 = a2[1];
      a2[9] = 0LL;
      return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v44, v43);
    }
    return (unsigned int)-1073741306;
  }
  v20 = InetValidateIoctlRequestAsAddress(*(_WORD *)(*(_QWORD *)(SpinLock + 40) + 24LL), (__int64)a2, 1);
  if ( v20 >= 0 )
  {
    v42 = (__int16 *)a2[4];
    a2[9] = 0LL;
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)SpinLock, v42, 0);
  }
  return (unsigned int)v20;
}
