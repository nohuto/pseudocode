/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1400048D0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x140004820 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetInspectRaw @ 0x140004330 (InetInspectRaw.c)
 *     RawBindEndpointInspectComplete @ 0x140004CC0 (RawBindEndpointInspectComplete.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1400B5390 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x14016DD88 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall RawBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, _OWORD *a4)
{
  __int64 v4; // rsi
  SOCKADDR_IN6 *a; // rbx
  _OWORD *v6; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // r12
  _BYTE *v10; // r13
  int v11; // r14d
  int v12; // ecx
  __int64 v13; // rcx
  char **v14; // rdx
  char *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r9
  int v18; // eax
  char v19; // r14
  __int128 v20; // xmm0
  KIRQL v21; // r12
  ADDRESS_FAMILY v22; // cx
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v24; // al
  UCHAR v25; // al
  int v26; // edi
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+68h] [rbp-19h] BYREF
  __int128 v32; // [rsp+80h] [rbp-1h] BYREF

  if ( a2 >= 0 )
  {
    v4 = P[1];
    a = (SOCKADDR_IN6 *)a4;
    v6 = (_OWORD *)((char *)P + 52);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a4 != (_OWORD *)((char *)P + 52) )
    {
      if ( a3 )
      {
        v20 = *a4;
        if ( *(_WORD *)a4 == 2 )
        {
          *v6 = v20;
        }
        else
        {
          *v6 = v20;
          *((_OWORD *)P + 4) = *(_OWORD *)((char *)a4 + 12);
        }
      }
      else
      {
        a = (SOCKADDR_IN6 *)((char *)P + 52);
      }
    }
    v8 = P + 4;
    v9 = P + 5;
    v10 = (char *)P + 50;
    LOBYTE(a4) = (*(_DWORD *)(v4 + 24) & 8) != 0;
    v11 = InetResolveSockAddrToLocalAddressAndAf(
            (int)&RawInetTransport,
            *(_QWORD *)(v4 + 56),
            *(_QWORD *)(v4 + 96),
            (int)a4,
            a,
            (__int64)(P + 6),
            (__int64)P + 50,
            (__int64)(P + 5),
            (__int64)(P + 4));
    if ( v11 < 0 && dword_14022C424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      sin6_family = a->sin6_family;
      v32 = (unsigned __int64)v4;
      v24 = SOCKADDR_SIZE(sin6_family);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
        (unsigned int)&v32,
        v4,
        *(_DWORD *)(v4 + 64),
        v24,
        (__int64)a,
        1,
        v11);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    if ( v11 < 0 || (v12 = *(_DWORD *)(v4 + 24), (v12 & 1) != 0) )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      *(_QWORD *)&v31.OldIrql = 0LL;
      *(_WORD *)(v4 + 104) = *((_WORD *)P + 24);
      *(_QWORD *)(v4 + 120) = *v9;
      *(_QWORD *)(v4 + 112) = *v8;
      *(_DWORD *)(v4 + 24) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(16 * *v10)) & 0x10 | 1;
      v31.LockQueue = 0LL;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v31);
      while ( dword_1402353C8 )
        ;
      v13 = 2LL * *(int *)(v4 + 64);
      v14 = (char **)RawEndpointTable[2 * *(int *)(v4 + 64) + 1];
      v15 = (char *)&RawEndpointTable[2 * *(int *)(v4 + 64)];
      if ( *v14 != v15 )
        __fastfail(3u);
      *(_QWORD *)(v4 + 40) = v14;
      *(_QWORD *)(v4 + 32) = v15;
      *v14 = (char *)(v4 + 32);
      RawEndpointTable[v13 + 1] = v4 + 32;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v17 = *(_QWORD *)(v4 + 88);
      if ( v17 )
      {
        v18 = InetInspectRaw(v4, v16, (__int64)P, v17, *(_QWORD *)(v4 + 112));
        v19 = v18;
        if ( v18 < 0 )
        {
          v21 = KfRaiseIrql(2u);
          if ( dword_14022C424 )
          {
            v32 = 0LL;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
            {
              if ( (*(_DWORD *)(v4 + 24) & 0x10) != 0 )
                v22 = 23;
              else
                v22 = *(_WORD *)(*(_QWORD *)(v4 + 56) + 24LL);
              *(_QWORD *)&v32 = v4;
              v25 = SOCKADDR_SIZE(v22);
              v26 = *(_DWORD *)(v4 + 64);
              LOBYTE(v27) = (_DWORD)v27 != 0;
              v28 = v25;
              v29 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v4 + 56), v27, *(_QWORD *)(v4 + 112), 0LL);
              McTemplateK0pqqbr2qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&RAW_BIND_ENDPOINT_FAILURE,
                (unsigned int)&v32,
                v4,
                v26,
                v28,
                v29,
                2,
                v19);
            }
          }
          KeLowerIrql(v21);
        }
        else if ( v18 == 259 )
        {
          return;
        }
      }
    }
    RawBindEndpointInspectComplete(P);
  }
}
