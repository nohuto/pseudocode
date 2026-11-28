/*
 * XREFs of UdpIoControlEndpoint @ 0x1C0032884
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0031780 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     AleInspectBindRequest @ 0x1C006EC00 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C006ECB0 (AleInspectConnectRequest.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     UdpSetDestinationEndpoint @ 0x1C00929FC (UdpSetDestinationEndpoint.c)
 *     InetValidateIoctlRequestAsAddress @ 0x1C0094A94 (InetValidateIoctlRequestAsAddress.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0117D38 (IN6ADDR_SETV4MAPPED.c)
 *     UdpQuerySecurityEndpoint @ 0x1C0132C54 (UdpQuerySecurityEndpoint.c)
 *     UdpSetSecurityEndpoint @ 0x1C013317C (UdpSetSecurityEndpoint.c)
 */

__int64 __fastcall UdpIoControlEndpoint(unsigned __int16 *SpinLock, _QWORD *a2)
{
  int v2; // eax
  unsigned __int64 v5; // rbx
  int v6; // r12d
  KIRQL v7; // r13
  int v8; // ecx
  KSPIN_LOCK v9; // r9
  unsigned __int16 v10; // r8
  UCHAR v11; // dl
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rax
  __int128 *v14; // r11
  unsigned int v15; // eax
  bool v16; // cl
  __int64 v17; // r9
  __int64 v18; // r10
  unsigned __int16 v19; // cx
  UCHAR v20; // cl
  int v21; // ebx
  KSPIN_LOCK v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int16 v25; // r8
  _WORD *v26; // rax
  unsigned __int64 v27; // r13
  UCHAR v28; // dl
  __int64 v29; // rcx
  __int128 *v30; // rbx
  __int64 v31; // r13
  __int64 v32; // rax
  _QWORD *v33; // rsi
  __int128 v34; // xmm0
  _QWORD *v35; // r14
  __int64 v36; // rbx
  int v37; // eax
  int v38; // r8d
  _WORD *v39; // rcx
  __int128 v40; // xmm0
  __int128 *v41; // rdx
  __int64 v42; // rax
  KSPIN_LOCK v43; // rax
  unsigned __int64 v44; // rcx
  unsigned __int16 v45; // r9
  _WORD *v46; // rdx
  UCHAR v47; // dl
  __int16 *v48; // rdx
  size_t v49; // r8
  KSPIN_LOCK v50; // r8
  KSPIN_LOCK v51; // r13
  unsigned __int16 v52; // dx
  _QWORD *PoolWithTag; // rax
  _QWORD *v54; // r12
  SIZE_T v55; // rdx
  PVOID v56; // rax
  void *v57; // rcx
  char v58; // al
  _WORD *v59; // r9
  __int64 v61; // r9
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // r8
  __int64 v65; // rcx
  int Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v67[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v68; // [rsp+62h] [rbp-9Eh]
  int v69; // [rsp+64h] [rbp-9Ch]
  unsigned __int64 v70; // [rsp+68h] [rbp-98h]
  __int64 v71; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int128 v74; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v75[16]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v76[64]; // [rsp+140h] [rbp+40h] BYREF

  v2 = *((_DWORD *)a2 + 6);
  if ( v2 != 8 )
  {
    v5 = 16LL;
    if ( v2 == 16 )
    {
      v6 = 2;
      v7 = KfRaiseIrql(2u);
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v72);
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
      }
      v8 = *((_DWORD *)SpinLock + 5);
      if ( (v8 & 1) != 0 )
      {
        v9 = *((_QWORD *)SpinLock + 4);
        v10 = *(_WORD *)(v9 + 24);
        if ( v10 >= 0x23u )
          v11 = 0;
        else
          v11 = sockaddr_size[v10];
        if ( a2[7] >= (unsigned __int64)v11 )
        {
          v12 = *((_QWORD *)SpinLock + 12);
          if ( v12 )
          {
            v42 = *(_QWORD *)(v12 + 16);
            v14 = *(__int128 **)v42;
            v15 = *(_DWORD *)(v42 + 8);
          }
          else
          {
            v13 = *((_QWORD *)SpinLock + 30);
            if ( v13 )
            {
              v65 = *(_QWORD *)(*(_QWORD *)v13 + 16LL);
              v14 = *(__int128 **)v65;
              v15 = *(_DWORD *)(v65 + 8);
              v16 = v9 != *((_QWORD *)SpinLock + 33);
              goto LABEL_15;
            }
            v14 = (__int128 *)&in6addr_any;
            if ( v10 != 23 )
              v14 = (__int128 *)&in4addr_any;
            v15 = 0;
          }
          v16 = (v8 & 0x20) != 0;
LABEL_15:
          v17 = SpinLock[60];
          v18 = a2[6];
          if ( v10 == 23 )
          {
            if ( v16 )
            {
              IN6ADDR_SETV4MAPPED(a2[6], v14, v15, v17);
            }
            else
            {
              *(_WORD *)v18 = 23;
              v39 = (_WORD *)(v18 + 8);
              *(_WORD *)(v18 + 2) = v17;
              *(_DWORD *)(v18 + 4) = 0;
              v40 = *v14;
              *(_DWORD *)(v18 + 24) = v15;
              *(_OWORD *)(v18 + 8) = v40;
              if ( *(_BYTE *)(v18 + 8) == 0xFF )
              {
                v6 = *(_BYTE *)(v18 + 9) & 0xF;
              }
              else
              {
                v41 = (__int128 *)(v18 + 8);
                if ( ((unsigned __int8)v39 & 1) != 0 )
                {
                  v74 = v40;
                  v41 = &v74;
                }
                if ( (*(_BYTE *)v41 != 0xFE || (*((_BYTE *)v41 + 1) & 0xC0) != 0x80)
                  && (*(_WORD *)v41
                   || *((_WORD *)v41 + 1)
                   || *((_WORD *)v41 + 2)
                   || *((_WORD *)v41 + 3)
                   || *((_WORD *)v41 + 4)
                   || *((_WORD *)v41 + 5)
                   || *((_WORD *)v41 + 6)
                   || *((_WORD *)v41 + 7) != 256) )
                {
                  if ( *(_BYTE *)v41 != 0xFE || (v6 = 5, (*((_BYTE *)v41 + 1) & 0xC0) != 0xC0) )
                    v6 = 14;
                }
              }
              if ( !*v39
                && !*(_WORD *)(v18 + 10)
                && !*(_WORD *)(v18 + 12)
                && !*(_WORD *)(v18 + 14)
                && !*(_WORD *)(v18 + 16)
                && !*(_WORD *)(v18 + 18)
                && !*(_WORD *)(v18 + 20)
                && *(_WORD *)(v18 + 22) == 256
                || v6 == 14 )
              {
                *(_DWORD *)(v18 + 24) = 0;
              }
              if ( *(_DWORD *)(v18 + 24) >> 28 == v6 )
                *(_DWORD *)(v18 + 24) &= 0xFFFFFFFu;
            }
          }
          else
          {
            *(_DWORD *)(v18 + 4) = *(_DWORD *)v14;
            *(_WORD *)v18 = 2;
            *(_WORD *)(v18 + 2) = v17;
            *(_QWORD *)(v18 + 8) = 0LL;
          }
          v19 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
          if ( v19 >= 0x23u )
            v20 = 0;
          else
            v20 = sockaddr_size[v19];
          v21 = 0;
          a2[9] = v20;
          goto LABEL_20;
        }
        v21 = -1073741789;
      }
      else
      {
        v21 = -1073741255;
      }
LABEL_20:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v7);
      return (unsigned int)v21;
    }
    if ( v2 == 24 )
    {
      if ( a2[5] >= 8uLL )
      {
        v63 = a2[4];
        v64 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpSetSecurityEndpoint(SpinLock, *a2, v64, v63);
      }
      return (unsigned int)-1073741306;
    }
    if ( v2 != 28 )
    {
      if ( v2 != 32 )
      {
        if ( v2 != 40 )
          return (unsigned int)-1073741822;
        v21 = InetValidateIoctlRequestAsAddress(*(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL), a2, 1LL);
        if ( v21 < 0 )
          return (unsigned int)v21;
        v59 = (_WORD *)a2[4];
        a2[9] = 0LL;
        LOBYTE(Timeout) = 0;
        return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v59, Timeout);
      }
      if ( a2[7] >= 8uLL )
      {
        v61 = a2[6];
        v62 = a2[1];
        a2[9] = 0LL;
        return (unsigned int)UdpQuerySecurityEndpoint(SpinLock, *a2, v62, v61);
      }
      return (unsigned int)-1073741306;
    }
    memset(v76, 0, sizeof(v76));
    v43 = *((_QWORD *)SpinLock + 4);
    v44 = a2[5];
    LOBYTE(v69) = 0;
    v70 = v44;
    v45 = *(_WORD *)(v43 + 24);
    if ( v44 )
    {
      v46 = (_WORD *)a2[4];
      if ( v46 )
      {
        if ( *v46 != 2 )
        {
          if ( *v46 != 23 )
            return (unsigned int)-1073741305;
          v5 = 28LL;
        }
        if ( v44 >= v5 )
        {
          if ( v45 >= 0x23u )
            v47 = 0;
          else
            v47 = sockaddr_size[v45];
          if ( v44 >= v47 )
          {
            v21 = 0;
            goto LABEL_82;
          }
          return (unsigned int)-1073741306;
        }
        return (unsigned int)-1073741305;
      }
    }
    else if ( !a2[4] )
    {
      goto LABEL_83;
    }
    v21 = -1073741306;
LABEL_82:
    if ( v21 < 0 )
      return (unsigned int)v21;
LABEL_83:
    a2[9] = 0LL;
    memset(v75, 0, sizeof(v75));
    v21 = 0;
    v71 = 0LL;
    v67[0] = 0;
    if ( v70 )
    {
      v48 = (__int16 *)a2[4];
      v49 = 16LL;
      v68 = *v48;
      if ( v68 == 23 )
        v49 = 28LL;
      memmove(v76, v48, v49);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v50 = *((_QWORD *)SpinLock + 12);
      v51 = *((_QWORD *)SpinLock + 8);
      if ( v50 )
      {
        if ( v68 == 2 )
        {
          v52 = SpinLock[60];
          HIDWORD(v75[0]) = ***(_DWORD ***)(v50 + 16);
          v75[1] = 0LL;
          LOWORD(v75[0]) = 2;
          WORD1(v75[0]) = v52;
        }
        else
        {
          INETADDR_SETSOCKADDR(
            23,
            (unsigned int)v75,
            **(_QWORD **)(v50 + 16),
            *(_DWORD *)(*(_QWORD *)(v50 + 16) + 8LL),
            SpinLock[60]);
        }
      }
      else
      {
        LOWORD(v75[0]) = v68;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x74727543u);
      v54 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x20uLL);
        v55 = a2[5];
        if ( v55 )
        {
          v56 = ExAllocatePoolWithTag((POOL_TYPE)512, v55, 0x74727543u);
          v54[2] = v56;
          if ( !v56 )
          {
            ExFreePoolWithTag(v54, 0x74727543u);
LABEL_103:
            v59 = (_WORD *)a2[4];
LABEL_104:
            LOBYTE(Timeout) = 1;
            return (unsigned int)UdpSetDestinationEndpoint(*a2, a2[1], SpinLock, v59, Timeout);
          }
          memmove(v56, (const void *)a2[4], a2[5]);
        }
        *v54 = *a2;
        v54[1] = a2[1];
        v54[3] = SpinLock;
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
        v21 = AleInspectConnectRequest(
                v51,
                0,
                0,
                (unsigned int)UDPConnectRedirectCallback,
                (__int64)v54,
                17,
                0LL,
                (__int64)v75,
                (__int64)v76,
                (__int64)&v71,
                (__int64)v67,
                0LL);
        if ( v21 != 259 )
        {
          v57 = (void *)v54[2];
          if ( v57 )
            ExFreePoolWithTag(v57, 0x74727543u);
          ExFreePoolWithTag(v54, 0x74727543u);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 80);
            }
            else
            {
              *((_QWORD *)SpinLock + 20) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine();
            }
          }
          v58 = v69;
          if ( v67[0] )
            v58 = 1;
LABEL_101:
          if ( v21 == 259 )
            return (unsigned int)v21;
          v59 = v76;
          if ( v58 )
            goto LABEL_104;
          goto LABEL_103;
        }
      }
      else
      {
        v21 = -1073741801;
      }
    }
    v58 = v69;
    goto LABEL_101;
  }
  v23 = *((_QWORD *)SpinLock + 4);
  v24 = a2[5];
  v25 = *(_WORD *)(v23 + 24);
  if ( v24 && (v26 = (_WORD *)a2[4]) != 0LL )
  {
    if ( *v26 == 2 )
    {
      v27 = 16LL;
    }
    else
    {
      if ( *v26 != 23 )
        return (unsigned int)-1073741305;
      v27 = 28LL;
    }
    if ( v24 < v27 )
      return (unsigned int)-1073741305;
    if ( v25 >= 0x23u )
      v28 = 0;
    else
      v28 = sockaddr_size[v25];
    if ( v24 < v28 )
      return (unsigned int)-1073741306;
    v21 = 0;
  }
  else
  {
    v21 = -1073741306;
  }
  if ( v21 >= 0 )
  {
    v29 = UdpEndpointWorkQueueContextPool;
    v30 = (__int128 *)a2[4];
    v31 = a2[1];
    v70 = *a2;
    a2[9] = 0LL;
    v32 = FsbAllocate(v29);
    v33 = (_QWORD *)v32;
    if ( v32 )
    {
      *(_QWORD *)(v32 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 4, 1u);
      *(_QWORD *)(v32 + 16) = v70;
      *(_QWORD *)(v32 + 24) = v31;
      v34 = *v30;
      if ( *(_WORD *)v30 == 2 )
      {
        *(_OWORD *)(v32 + 52) = v34;
      }
      else
      {
        *(_OWORD *)(v32 + 52) = v34;
        *(_QWORD *)(v32 + 68) = *((_QWORD *)v30 + 2);
        *(_DWORD *)(v32 + 76) = *((_DWORD *)v30 + 6);
      }
      *(_BYTE *)(v32 + 80) = 0;
      *(_QWORD *)(v32 + 88) = 0LL;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v32);
      }
      else
      {
        *(_QWORD *)v32 = 0LL;
        do
        {
          v35 = v33;
          v33 = (_QWORD *)*v33;
          v36 = v35[1];
          KeWaitForSingleObject((PVOID)(v36 + 272), Executive, 0, 0, 0LL);
          v37 = AleInspectBindRequest(
                  *(_QWORD *)(v36 + 64),
                  (unsigned int)UdpBindEndpointRequestInspectComplete,
                  (_DWORD)v35,
                  (int)v35 + 52,
                  (__int64)(v35 + 11),
                  (__int64)(v35 + 10));
          if ( v37 != 259 )
          {
            LOBYTE(v38) = *((_BYTE *)v35 + 80);
            UdpBindEndpointRequestInspectComplete((_DWORD)v35, v37, v38, (_DWORD)v35 + 52, v35[11]);
          }
        }
        while ( v33 );
      }
      return 259;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v21;
}
