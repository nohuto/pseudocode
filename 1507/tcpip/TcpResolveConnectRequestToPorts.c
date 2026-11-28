/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C002E694
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     InetReplacePortEndpoint @ 0x1C0058B04 (InetReplacePortEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0072598 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011C5C8 (InetTraceFailData.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011C67C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011E05C (TcpFinishDeferredPortSelection.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  unsigned int v5; // r14d
  __int64 v6; // r8
  __int64 v7; // rcx
  unsigned __int16 v8; // cx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int8 v12; // bl
  __int16 v14; // dx
  unsigned __int16 *v15; // r12
  ADDRESS_FAMILY v16; // r15
  __int64 v17; // r9
  int OwnerThread_high; // eax
  __int64 v19; // r8
  unsigned __int16 v20; // dx
  KIRQL v21; // al
  int v22; // ecx
  ADDRESS_FAMILY v23; // bx
  int v24; // eax
  int v25; // ecx
  bool v26; // r13
  __int64 v27; // rdi
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  int v33; // ecx
  __int64 v34; // rdx
  unsigned __int8 v35; // r8
  __int16 v36; // dx
  __int64 v37; // rax
  char v38; // dl
  __int64 v39; // rax
  int v40; // ecx
  char v41; // [rsp+28h] [rbp-89h]
  KIRQL v42; // [rsp+68h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v44[2]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v45[2]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v46[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v47[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v48[2]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 472);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    v34 = *(unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    v35 = InetTryToAcquireWeakReferencePort(v2, v34);
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (dword_1C01C6D34 & 0x8000) != 0 )
    {
      v36 = *(_WORD *)(a1 + 112);
      v44[1] = 0LL;
      v37 = *(_QWORD *)(a1 + 472);
      v44[0] = a1;
      Template_phqp(
        v35,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v44,
        a1,
        __ROR2__(v36, 8),
        v35,
        *(_QWORD *)(v37 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 && (*(_DWORD *)(v4 + 12) & 1) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v2 + 64) + 12LL) & 2) != 0 )
        v5 = TcpAcquireAndInspectWildcardPort(a1);
      else
        v5 = 0;
      if ( v5 == 259 )
        return v5;
      v6 = *(_QWORD *)(a1 + 472);
      v7 = *(_QWORD *)(v6 + 64);
      if ( (*(_DWORD *)(v7 + 12) & 2) != 0 )
      {
        TcpFinishDeferredPortSelection(v5, *(_QWORD *)(v6 + 64));
        return v5;
      }
      *(_WORD *)(a1 + 112) = *(_WORD *)(v7 + 106);
      *(_WORD *)(a1 + 114) = *(_WORD *)(v6 + 158);
      if ( *(_BYTE *)(v6 + 80) == 1 )
      {
        v8 = __ROR2__(*(_WORD *)(a1 + 112), 8);
        v9 = (unsigned __int8)v8;
        v10 = *((_QWORD *)&TcpPortPool[2].ActiveCount + ((unsigned __int64)v8 >> 8));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
        while ( *(_DWORD *)(v10 + 8) )
          ;
        v11 = *(_QWORD *)(v10 + 24);
        if ( *(_WORD *)(v10 + 16) )
        {
          *(_DWORD *)(v11 + 24 * v9) = *(_DWORD *)(v11 + 24 * v9) & 0x1F ^ ((*(_DWORD *)(v11 + 24 * v9) & 0xFFFFFFE0)
                                                                          + 32);
        }
        else
        {
          if ( !v11 || (*(_DWORD *)(v11 + 24 * v9) & 0xFFFFFFE0) == 0 )
          {
            v12 = 0;
            goto LABEL_14;
          }
          *(_DWORD *)(v11 + 24 * v9) = *(_DWORD *)(v11 + 24 * v9) & 0x1F ^ ((*(_DWORD *)(v11 + 24 * v9) & 0xFFFFFFE0)
                                                                          + 32);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
        v12 = 1;
LABEL_14:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (dword_1C01C6D34 & 0x8000) != 0 )
        {
          v38 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v45[1] = 0LL;
          v39 = *(_QWORD *)(a1 + 472);
          v45[0] = a1;
          Template_phqp(
            v12,
            (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
            (unsigned int)v45,
            a1,
            v38,
            v12,
            *(_QWORD *)(v39 + 64));
        }
        return v5;
      }
      InetReplacePortEndpoint(v7, *(unsigned __int16 *)(a1 + 112), *(_QWORD *)(v6 + 64) + 112, a1 + 592, 3);
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (dword_1C01C6D34 & 0x8000) != 0 )
      {
        v40 = *(unsigned __int16 *)(a1 + 112);
        v46[0] = a1;
        v46[1] = 0LL;
        LOWORD(v40) = __ROR2__(v40, 8);
        Template_phqp(
          v40,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v46,
          a1,
          v40,
          0,
          *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL));
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 12LL) &= ~1u;
LABEL_68:
      *(_DWORD *)(a1 + 116) |= 2u;
      return v5;
    }
    v14 = *(_WORD *)(v2 + 130);
    v15 = (unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v14;
    v16 = 23;
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v17 = 0LL;
    else
      v17 = **(_QWORD **)(a1 + 24);
    if ( v14
      && (OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread),
          v19 = (unsigned __int16)OwnerThread_high,
          LOWORD(v19) = __ROR2__(OwnerThread_high, 8),
          v20 = __ROR2__(v14, 8),
          (_WORD)v19)
      && v20 >= (unsigned __int16)v19
      && v20 <= (unsigned __int16)(v19 + HIWORD(OwnerThread_high) - 1) )
    {
      v5 = -1073741790;
    }
    else
    {
      if ( *(_QWORD *)(v2 + 208) )
        v24 = InetAcquirePortFromReservation(
                TcpPortPool,
                *(_QWORD *)(v2 + 88),
                a1 + 112,
                *(_WORD *)(a1 + 586),
                *(_QWORD *)(v2 + 224),
                v17,
                a1 + 592,
                3);
      else
        v24 = InetAcquirePort(
                TcpPortPool,
                *(_QWORD *)(v2 + 88),
                a1 + 112,
                *(_WORD *)(a1 + 586),
                *(_QWORD *)(v2 + 224),
                v17,
                a1 + 592,
                3,
                0);
      v5 = v24;
      if ( v24 >= 0 )
      {
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (dword_1C01C6D34 & 0x8000) != 0 )
        {
          v47[1] = 0LL;
          v41 = __ROR2__(*v15, 8);
          v47[0] = a1;
          Template_phqp(v25, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v47, a1, v41, 0, 0);
        }
        goto LABEL_68;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v19, v5);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v21 = KfRaiseIrql(2u);
      v42 = v21;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v22 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v22 )
          v23 = 23;
        else
          v23 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v26 = v22 != 0;
        if ( !v22 )
          v16 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v27 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v48[0] = a1;
        v48[1] = 0LL;
        v28 = SOCKADDR_SIZE(v23);
        LOBYTE(v29) = v26;
        v30 = v28;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v29, **(_QWORD **)(a1 + 24), *v15);
        v31 = SOCKADDR_SIZE(v16);
        Template_qbqbqqqp(
          v33,
          (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
          (unsigned int)v48,
          v31,
          v32,
          v30,
          v27,
          v5,
          0,
          0,
          a1);
        v21 = v42;
      }
      KeLowerIrql(v21);
    }
  }
  return v5;
}
