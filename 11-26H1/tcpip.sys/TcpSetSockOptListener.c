/*
 * XREFs of TcpSetSockOptListener
 * Callers:
 *     TcpTlListenerIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetInspectFirewallSystemPort
 *     InetInspectSocketOption
 *     InetInspectSocketPropertyValue
 *     InetResolveSetSockOptSs
 *     IpNlpSetSessionInfo
 *     McTemplateK0pqqqbr3_EtwWriteTransfer
 *     memset
 *     QimInspectAssociateQoS
 *     QimInspectSetQoS
 *     RtlAcquireWriteLock
 *     TcpDereferenceListener
 *     TcpHandleSockOptSioWakeListener
 *     TcpSetSioLevelOption
 *     TcpSetSockOptListenerSetSessionInfoComplete
 *     TcpSetSoLevelOption
 *     TcpSetTcpLevelOption
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        size_t *a10)
{
  int v12; // eax
  __int16 v13; // r9
  int v14; // ebx
  int *v15; // rax
  __int64 v16; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 (__fastcall *v21)(__int64); // rax
  int v22; // eax
  _DWORD *v23; // rcx
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  signed __int64 inserted; // rax
  int v30; // [rsp+50h] [rbp-B0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  signed __int64 *v37; // [rsp+98h] [rbp-68h]
  _DWORD *v38; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v39[20]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P[2]; // [rsp+150h] [rbp+50h] BYREF

  v34 = a3;
  v33 = a2;
  v37 = a8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_14022C424 )
  {
    *(_OWORD *)P = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      P[0] = (PVOID)a1;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SETSOCKOPT,
        (const GUID *)P,
        a1,
        a4,
        a5,
        a6 != 0LL ? a7 : 0,
        a6);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
  {
    ;
  }
  if ( a4 == 6 )
  {
    v25 = TcpSetTcpLevelOption(a1 + 240, a5, a6, a7, 0LL);
LABEL_42:
    v14 = v25;
LABEL_43:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v14;
  }
  if ( a4 == 0xFFFF )
  {
    if ( ((a5 - 12293) & 0xFFFFFFFD) == 0 )
    {
LABEL_39:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741256;
    }
    v25 = TcpSetSoLevelOption(a1 + 240, a5, a6, a7, 0LL);
    goto LABEL_42;
  }
  if ( a4 != 65532 )
  {
    if ( a4 == 41 && a5 == 27 )
    {
      goto LABEL_39;
    }
    goto LABEL_10;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
  {
    goto LABEL_85;
  }
  if ( a5 + 1744830446 <= 2 )
  {
    v14 = -1073741637;
    goto LABEL_43;
  }
  if ( a5 + 1744830442 <= 2 || a5 == -1744830234 )
  {
LABEL_85:
    v25 = TcpSetSioLevelOption(a1 + 240, a5, a6, a7, (__int64)a8, a9, 0LL);
    goto LABEL_42;
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( !*(_QWORD *)(a1 + 88) )
    {
      v14 = -1073741808;
      goto LABEL_43;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v26 = *(_QWORD *)(a1 + 88);
    if ( a5 == -2013265909 )
    {
      v27 = QimInspectSetQoS(v26, (__int64)a6, a7);
    }
    else
    {
      v27 = QimInspectAssociateQoS(v26, (__int64)a6, a7);
    }
    v14 = v27;
    TcpDereferenceListener(a1);
  }
  else
  {
    if ( a5 == -1744830430 )
    {
      v25 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
      goto LABEL_42;
    }
    if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)InetInspectSocketOption(a1, *(_QWORD *)(a1 + 88), a5, (__int16 *)a6, a7, a8, a9, a10);
    }
    if ( a5 != 1476395213 )
    {
      if ( a5 != -1744830232 )
      {
LABEL_10:
        v12 = *(_DWORD *)(a1 + 32);
        v13 = *(_WORD *)(a1 + 120);
        v38 = 0LL;
        v36 = 0LL;
        v32 = 0LL;
        v14 = InetResolveSetSockOptSs(
                (_QWORD *)(a1 + 280),
                *(_QWORD **)(a1 + 48),
                (__int64)&TcpInetTransport,
                v13,
                (v12 & 8) != 0,
                a4,
                &v32,
                &v36,
                &v38,
                0LL);
        if ( v14 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
        {
          v14 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), (int *)a6, a7);
        }
        v15 = *(int **)(a1 + 96);
        if ( v15 )
        {
          v30 = *v15;
          v16 = 0LL;
          if ( v32 == *(_QWORD *)(a1 + 48) )
          {
            v16 = *(_QWORD *)(a1 + 96);
          }
          v35 = v16;
        }
        else
        {
          v35 = 0LL;
          v30 = 1;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v14 >= 0 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'WLcT');
          P[0] = Pool2;
          v18 = Pool2;
          if ( Pool2 )
          {
            Pool2[1] = a1;
            if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 24)) <= 1 )
            {
              __fastfail(0xEu);
            }
            Pool2[2] = v33;
            Pool2[3] = v34;
            memset(v39, 0, 0x98uLL);
            v39[0] = *(_QWORD *)(v32 + 40);
            v39[2] = v35;
            LODWORD(v39[3]) = v30;
            v19 = *(_QWORD *)(a1 + 104);
            if ( v19 )
            {
              v39[4] = *(_QWORD *)(v19 + 8);
            }
            else
            {
              v39[4] = 0LL;
            }
            v39[6] = v36;
            v39[13] = TcpSetSockOptListenerSetSessionInfoComplete;
            LODWORD(v39[11]) = a9;
            v39[15] = *(_QWORD *)(a1 + 88);
            v20 = *(_QWORD *)(v32 + 48);
            v39[12] = v18;
            LODWORD(v39[7]) = a4;
            HIDWORD(v39[7]) = a5;
            v39[8] = a6;
            LODWORD(v39[9]) = a7;
            v39[10] = v37;
            v39[1] = 0LL;
            v21 = *(__int64 (__fastcall **)(__int64))(v20 + 256);
            if ( v21 == IpNlpSetSessionInfo )
            {
              v22 = IpNlpSetSessionInfo((__int64)v39);
            }
            else
            {
              v22 = v21((__int64)v39);
            }
            if ( v22 >= 0 )
            {
              v23 = v38;
              if ( a10 )
              {
                *a10 = LODWORD(v39[11]);
              }
              if ( v23 )
              {
                *v23 = v39[14];
              }
            }
            v14 = 259;
            if ( v22 == 259 )
            {
              return 259;
            }
            else
            {
              if ( v22 >= 0 && (!a4 || a4 == 41) && a5 == 71 )
              {
                RtlAcquireWriteLock(a1 + 8, &LockHandle);
                *(_BYTE *)(a1 + 275) |= 4u;
                *(_BYTE *)(a1 + 275) = *(_BYTE *)(a1 + 275) & 0xFD | ((unsigned __int8)*a6 < 2u ? 2 : 0);
                KeReleaseInStackQueuedSpinLock(&LockHandle);
              }
              TcpSetSockOptListenerSetSessionInfoComplete(P[0]);
            }
          }
          else
          {
            return (unsigned int)-1073741801;
          }
        }
        return (unsigned int)v14;
      }
      v25 = TcpHandleSockOptSioWakeListener(a1, (int *)a6, a7, &LockHandle);
      goto LABEL_42;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v28 = *(_QWORD *)(a1 + 88);
    if ( v28 && a9 >= 8 && a8 )
    {
      v14 = 0;
      inserted = WfpAleQueryOrInsertEndpointHandle(v28);
      *v37 = inserted;
      if ( a10 )
      {
        *a10 = 8LL;
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v14;
}
