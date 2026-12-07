/*
 * XREFs of RawBindEndpointRequestInspectComplete
 * Callers:
 *     RawBindEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectRaw
 *     InetResolveSockAddrToLocalAddressAndAf
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer
 *     RawBindEndpointInspectComplete
 *     SOCKADDR_SIZE
 */

void __fastcall RawBindEndpointRequestInspectComplete(_QWORD *P, int a2, char a3, _OWORD *a4)
{
  __int64 v4; // rsi
  SOCKADDR_IN6 *v5; // rbx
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
  __int128 v19; // xmm0
  KIRQL v20; // r12
  ADDRESS_FAMILY v21; // cx
  ADDRESS_FAMILY sin6_family; // cx
  UCHAR v23; // al
  int v24; // edi
  int v25; // edx
  int v26; // ebx
  IN_ADDR *v27; // rax
  SOCKADDR_IN6 *a; // [rsp+20h] [rbp-61h]
  SOCKADDR_IN6 *aa; // [rsp+20h] [rbp-61h]
  __int64 v30; // [rsp+28h] [rbp-59h]
  __int64 v31; // [rsp+38h] [rbp-49h]
  __int64 v32; // [rsp+40h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-31h] BYREF
  _KLOCK_QUEUE_HANDLE v34; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int128 v35; // [rsp+80h] [rbp-1h] BYREF

  if ( a2 >= 0 )
  {
    v4 = P[1];
    v5 = (SOCKADDR_IN6 *)a4;
    v6 = (_OWORD *)((char *)P + 52);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a4 != (_OWORD *)((char *)P + 52) )
    {
      if ( a3 )
      {
        v19 = *a4;
        if ( *(_WORD *)a4 == 2 )
        {
          *v6 = v19;
        }
        else
        {
          *v6 = v19;
          *((_OWORD *)P + 4) = *(_OWORD *)((char *)a4 + 12);
        }
      }
      else
      {
        v5 = (SOCKADDR_IN6 *)((char *)P + 52);
      }
    }
    v8 = P + 4;
    v9 = P + 5;
    v10 = (char *)P + 50;
    v11 = InetResolveSockAddrToLocalAddressAndAf(
            (__int64)&RawInetTransport,
            *(_QWORD *)(v4 + 56),
            *(int **)(v4 + 96),
            (*(_DWORD *)(v4 + 24) & 8) != 0,
            v5,
            (_WORD *)P + 24,
            (_BYTE *)P + 50,
            P + 5,
            P + 4);
    if ( v11 < 0 && dword_14022C424 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      sin6_family = v5->sin6_family;
      v35 = (unsigned __int64)v4;
      LODWORD(v32) = v11;
      LODWORD(v31) = 1;
      LODWORD(v30) = SOCKADDR_SIZE(sin6_family);
      LODWORD(a) = *(_DWORD *)(v4 + 64);
      McTemplateK0pqqbr2qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RAW_BIND_ENDPOINT_FAILURE,
        (const GUID *)&v35,
        v4,
        a,
        v30,
        v5,
        v31,
        v32);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
    {
      ;
    }
    if ( v11 < 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      v12 = *(_DWORD *)(v4 + 24);
      if ( (v12 & 1) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v11 = -1073741256;
      }
      else
      {
        *(_QWORD *)&v34.OldIrql = 0LL;
        *(_WORD *)(v4 + 104) = *((_WORD *)P + 24);
        *(_QWORD *)(v4 + 120) = *v9;
        *(_QWORD *)(v4 + 112) = *v8;
        *(_DWORD *)(v4 + 24) = v12 ^ ((unsigned __int8)v12 ^ (unsigned __int8)(16 * *v10)) & 0x10 | 1;
        v34.LockQueue = 0LL;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v34);
        while ( dword_1402353C8 )
        {
          ;
        }
        v13 = 2LL * *(int *)(v4 + 64);
        v14 = (char **)RawEndpointTable[2 * *(int *)(v4 + 64) + 1];
        v15 = (char *)&RawEndpointTable[2 * *(int *)(v4 + 64)];
        if ( *v14 != v15 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v4 + 40) = v14;
        *(_QWORD *)(v4 + 32) = v15;
        *v14 = (char *)(v4 + 32);
        RawEndpointTable[v13 + 1] = v4 + 32;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = *(_QWORD *)(v4 + 88);
        if ( v17 )
        {
          v18 = InetInspectRaw(v4, v16, (__int64)P, v17, *(_QWORD *)(v4 + 112));
          v11 = v18;
          if ( v18 < 0 )
          {
            v20 = KfRaiseIrql(2u);
            if ( dword_14022C424 )
            {
              v35 = 0LL;
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
              {
                if ( (*(_DWORD *)(v4 + 24) & 0x10) != 0 )
                {
                  v21 = 23;
                }
                else
                {
                  v21 = *(_WORD *)(*(_QWORD *)(v4 + 56) + 24LL);
                }
                *(_QWORD *)&v35 = v4;
                v23 = SOCKADDR_SIZE(v21);
                v24 = *(_DWORD *)(v4 + 64);
                v26 = v23;
                v27 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v4 + 56), v25 != 0, *(_QWORD *)(v4 + 112), 0);
                LODWORD(v32) = v11;
                LODWORD(v31) = 2;
                LODWORD(v30) = v26;
                LODWORD(aa) = v24;
                McTemplateK0pqqbr2qq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &RAW_BIND_ENDPOINT_FAILURE,
                  (const GUID *)&v35,
                  v4,
                  aa,
                  v30,
                  v27,
                  v31,
                  v32);
              }
            }
            KeLowerIrql(v20);
          }
          else if ( v18 == 259 )
          {
            return;
          }
        }
        else
        {
          v11 = 0;
        }
      }
    }
    RawBindEndpointInspectComplete(P, v11);
  }
}
