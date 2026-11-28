/*
 * XREFs of RawBindEndpointRequestInspectComplete @ 0x1C00943C0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1C0094320 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     RawBindEndpointInspectComplete @ 0x1C0094680 (RawBindEndpointInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00949F0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     WfpAleAuthorizeRAW @ 0x1C009F9B4 (WfpAleAuthorizeRAW.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_d @ 0x1C0134790 (WPP_SF_qD_SOCKADDR_d.c)
 */

void __fastcall RawBindEndpointRequestInspectComplete(__int64 a1, int a2, char a3, ADDRESS_FAMILY *a4)
{
  __int64 v4; // rdi
  ADDRESS_FAMILY *v5; // rbx
  _QWORD *v8; // r12
  _QWORD *v9; // r13
  int v10; // esi
  int v11; // ecx
  char *v12; // rcx
  char *v13; // rax
  char **v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _OWORD *v17; // rdx
  __int128 v18; // xmm0
  int v19; // eax
  __int64 v20; // r8
  KIRQL v21; // bl
  int v22; // eax
  int v23; // r8d
  __int128 v24; // [rsp+50h] [rbp-41h]
  __int128 v25; // [rsp+60h] [rbp-31h]
  __int128 v26; // [rsp+70h] [rbp-21h] BYREF
  __int128 v27; // [rsp+80h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+A8h] [rbp+17h] BYREF

  if ( a2 >= 0 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = a4;
    if ( !a3 || (v17 = (_OWORD *)(a1 + 52), a4 == (ADDRESS_FAMILY *)(a1 + 52)) )
    {
      if ( a4 != (ADDRESS_FAMILY *)(a1 + 52) )
        v5 = (ADDRESS_FAMILY *)(a1 + 52);
    }
    else
    {
      v18 = *(_OWORD *)a4;
      if ( (unsigned __int16)*(_OWORD *)a4 == 2 )
      {
        *v17 = v18;
      }
      else
      {
        *v17 = v18;
        *(_QWORD *)(a1 + 68) = *((_QWORD *)a4 + 2);
        *(_DWORD *)(a1 + 76) = *((_DWORD *)a4 + 6);
      }
      *(_BYTE *)(a1 + 80) = 1;
    }
    v8 = (_QWORD *)(a1 + 32);
    v9 = (_QWORD *)(a1 + 40);
    v10 = InetResolveSockAddrToLocalAddressAndAf(
            (unsigned int)&RawInetTransport,
            *(_QWORD *)(v4 + 56),
            *(_QWORD *)(v4 + 96),
            (*(unsigned __int8 *)(v4 + 24) >> 3) & 1,
            (__int64)v5,
            a1 + 48,
            a1 + 50,
            a1 + 40,
            a1 + 32);
    if ( v10 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        *(_QWORD *)&v24 = v5;
        WORD4(v24) = SOCKADDR_SIZE(*v5);
        v19 = *(_DWORD *)(v4 + 64);
        v26 = v24;
        WPP_SF_qD_SOCKADDR_d(*(_QWORD *)(v20 + 24), 10, v20, v4, v19, (__int64)&v26);
      }
    }
    else if ( a3 )
    {
      *(_DWORD *)(v4 + 24) |= 0x800u;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    if ( v10 >= 0 )
    {
      v11 = *(_DWORD *)(v4 + 24);
      if ( (v11 & 1) != 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v10 = -1073741256;
      }
      else
      {
        *(_WORD *)(v4 + 104) = *(_WORD *)(a1 + 48);
        *(_QWORD *)(v4 + 120) = *v9;
        *(_QWORD *)(v4 + 112) = *v8;
        *(_DWORD *)(v4 + 24) = v11 ^ ((unsigned __int8)v11 ^ (unsigned __int8)(16 * *(_BYTE *)(a1 + 50))) & 0x10 | 1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v29);
        while ( dword_1C01C42F8 )
          ;
        v12 = (char *)(v4 + 32);
        v13 = (char *)&RawEndpointTable + 16 * *(int *)(v4 + 64);
        v14 = (char **)*((_QWORD *)v13 + 1);
        *(_QWORD *)(v4 + 32) = v13;
        *(_QWORD *)(v4 + 40) = v14;
        if ( *v14 != v13 )
          __fastfail(3u);
        *v14 = v12;
        *((_QWORD *)v13 + 1) = v12;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v29);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v16 = *(_QWORD *)(v4 + 88);
        if ( v16 )
        {
          v10 = WfpAleAuthorizeRAW(v16, v15, a1, *(_QWORD *)(v4 + 112));
          if ( v10 < 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v21 = KfRaiseIrql(2u);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              *(_QWORD *)&v25 = InetFormatLocalSockAddrAtDispatchLevel(
                                  *(_QWORD *)(v4 + 56),
                                  (*(unsigned __int8 *)(v4 + 24) >> 4) & 1,
                                  *(_QWORD *)(v4 + 112),
                                  0LL);
              WORD4(v25) = SOCKADDR_SIZE(*(_WORD *)v25);
              v22 = *(_DWORD *)(v4 + 64);
              v27 = v25;
              WPP_SF_qD_SOCKADDR_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v23, v4, v22, (__int64)&v27);
            }
            KeLowerIrql(v21);
          }
LABEL_17:
          if ( v10 == 259 )
            return;
          goto LABEL_18;
        }
        v10 = 0;
      }
LABEL_18:
      RawBindEndpointInspectComplete(a1, (unsigned int)v10);
      return;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_17;
  }
}
