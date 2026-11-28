/*
 * XREFs of TcpSetSockOptListener @ 0x1C009D3DC
 * Callers:
 *     TcpTlListenerIoControlEndpoint @ 0x1C006ED90 (TcpTlListenerIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0001DA4 (InetInspectSocketPropertyValue.c)
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 *     TcpSetSoLevelOption @ 0x1C0033BF4 (TcpSetSoLevelOption.c)
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     TcpSetTcpLevelOption @ 0x1C00712AC (TcpSetTcpLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C0071500 (TcpSetSioLevelOption.c)
 *     InetResolveSetSockOptSs @ 0x1C0071B50 (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C009D650 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetSetSessionInformationAf @ 0x1C009D680 (InetSetSessionInformationAf.c)
 *     InetInspectFirewallSystemPort @ 0x1C00A20C0 (InetInspectFirewallSystemPort.c)
 *     QimInspectAssociateQoS @ 0x1C014DEEC (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C014E018 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptListener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        char *a6,
        unsigned __int64 a7,
        void *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  int v13; // edi
  int v14; // ebx
  int *v15; // rcx
  int v16; // r12d
  __int64 v17; // rax
  __int64 v18; // r15
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  unsigned __int64 *v22; // r13
  unsigned int v23; // eax
  unsigned __int64 v24; // r8
  int v26; // eax
  int v27; // ecx
  __int64 v28; // rcx
  __int64 *v29; // rdi
  unsigned int v30; // edx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // [rsp+80h] [rbp-69h]
  __int64 v34; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-19h] BYREF
  __int64 v37; // [rsp+130h] [rbp+47h] BYREF
  __int64 v38; // [rsp+138h] [rbp+4Fh]
  int v39; // [rsp+148h] [rbp+5Fh]

  v38 = a2;
  RtlAcquireWriteLock(a1 + 8, &LockHandle);
  if ( a4 == 6 )
  {
    v26 = TcpSetTcpLevelOption(a1 + 208, a5, a6, a7, 0LL);
LABEL_23:
    v14 = v26;
    goto LABEL_24;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 )
    {
LABEL_60:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)-1073741256;
    }
    v26 = TcpSetSoLevelOption(a1 + 208, a5, a6, a7, 0LL);
    goto LABEL_23;
  }
  v13 = a5;
  if ( a4 != 65532 )
  {
    if ( a5 == 27 && a4 == 41 )
      goto LABEL_60;
    goto LABEL_5;
  }
  if ( a5 + 1744830448 <= 1 || a5 == -1744830460 || a5 == -1744830164 )
    goto LABEL_58;
  if ( a5 == -1744830445 )
    goto LABEL_59;
  if ( a5 + 1744830446 <= 6 )
  {
    v27 = 117;
    if ( _bittest(&v27, a5 + 1744830446) )
    {
LABEL_58:
      if ( a5 + 1744830446 > 2 )
      {
        v30 = a5;
LABEL_50:
        v26 = TcpSetSioLevelOption(a1 + 208, v30, a6, a7, 0LL);
        goto LABEL_23;
      }
LABEL_59:
      v14 = -1073741637;
      goto LABEL_24;
    }
  }
  if ( a5 == -2013265909 || a5 == -2013265894 )
  {
    if ( *(_QWORD *)(a1 + 80) )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = *(_QWORD *)(a1 + 80);
      if ( v13 == -2013265909 )
        v32 = QimInspectSetQoS(v31, a6, a7);
      else
        v32 = QimInspectAssociateQoS(v31, a6, a7);
      v14 = v32;
      TcpDereferenceListener(a1);
      return (unsigned int)v14;
    }
    v14 = -1073741808;
LABEL_24:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v14;
  }
  if ( a5 == -1744830430 )
  {
    v26 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 80), a6, a7);
    goto LABEL_23;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)WfpAleProcessSocketOption(*(PKSPIN_LOCK *)(a1 + 80), v13, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
  {
    v30 = -1744830234;
    if ( a5 != -1744830234 )
    {
LABEL_5:
      v14 = InetResolveSetSockOptSs(
              (_QWORD *)(a1 + 248),
              *(_QWORD *)(a1 + 40),
              (__int64)&TcpInetTransport,
              *(_WORD *)(a1 + 112),
              (*(_BYTE *)(a1 + 28) & 8) != 0,
              a4,
              &v37,
              &v35,
              &v34);
      if ( v14 >= 0 && (!a4 || a4 == 41) && v13 == 23 )
        v14 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 80), (int *)a6, a7);
      v15 = *(int **)(a1 + 88);
      v16 = 0;
      if ( v15 )
      {
        v39 = *v15;
        if ( v37 == *(_QWORD *)(a1 + 40) )
          v16 = (int)v15;
      }
      else
      {
        v39 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 >= 0 )
      {
        v17 = FsbAllocate(TcpListenerWorkQueueContextPool);
        v18 = v17;
        if ( v17 )
        {
          *(_QWORD *)(v17 + 8) = a1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
          v19 = v35;
          v20 = v37;
          *(_QWORD *)(v17 + 16) = v38;
          v33 = v34;
          v21 = a9;
          *(_QWORD *)(v18 + 24) = a3;
          v22 = a10;
          v23 = InetSetSessionInformationAf(
                  v20,
                  v19,
                  *(_QWORD *)(a1 + 80),
                  v16,
                  v39,
                  *(_QWORD *)(a1 + 96),
                  0LL,
                  (__int64)TcpSetSockOptListenerSetSessionInfoComplete,
                  v18,
                  a4,
                  v13,
                  (__int64)a6,
                  a7,
                  (__int64)a8,
                  v21,
                  (__int64)a10,
                  v33,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          v14 = v23;
          if ( v23 != 259 )
          {
            if ( v22 )
              v24 = *v22;
            else
              v24 = 0LL;
            TcpSetSockOptListenerSetSessionInfoComplete(v18, v23, v24);
            return 259;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      return (unsigned int)v14;
    }
    goto LABEL_50;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v28 = *(_QWORD *)(a1 + 80);
  v14 = 0;
  if ( v28 && a9 >= 8 && (v29 = (__int64 *)a8) != 0LL )
  {
    *v29 = WfpAleQueryEndpointHandle(v28);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v14;
}
