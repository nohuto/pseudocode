/*
 * XREFs of RawSetSockOptEndpoint @ 0x1400E3DF8
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1400E3D30 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x140033F9C (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetInitializeSessionInformationAf @ 0x1400B79A0 (InetInitializeSessionInformationAf.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1400E3CF0 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     InetInspectSocketOption @ 0x14010248C (InetInspectSocketOption.c)
 *     InetInspectSocketPropertyValue @ 0x140129AE0 (InetInspectSocketPropertyValue.c)
 *     InetInspectFirewallSystemPort @ 0x140156BF4 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6,
        __int64 a7,
        signed __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v12; // ecx
  __int16 v13; // dx
  KSPIN_LOCK v14; // r14
  PKSPIN_LOCK v15; // rax
  int v16; // ecx
  PKSPIN_LOCK v17; // r12
  int v18; // ebx
  KSPIN_LOCK v19; // rcx
  int *v20; // rax
  KSPIN_LOCK v21; // r13
  _QWORD *Pool2; // rax
  void *v23; // r13
  KSPIN_LOCK v24; // rbx
  KSPIN_LOCK v25; // rdi
  __int64 v26; // rax
  __int64 (__fastcall *v27)(_QWORD *); // rax
  int v28; // eax
  int v29; // edx
  int v30; // ecx
  __int64 v32; // rcx
  int v33; // edx
  PKSPIN_LOCK v34; // [rsp+40h] [rbp-C0h]
  int v35; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  _BYTE *v42; // [rsp+88h] [rbp-78h]
  signed __int64 *v43; // [rsp+90h] [rbp-70h]
  _QWORD v44[20]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v45; // [rsp+140h] [rbp+40h] BYREF

  v41 = a3;
  v40 = a2;
  v42 = a6;
  v43 = a8;
  v39 = a10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( dword_14022C424 )
  {
    v45 = 0LL;
    if ( (byte_14023682C & 8) != 0 )
    {
      *(_QWORD *)&v45 = SpinLock;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_SETSOCKOPT,
        (__int64)&v45,
        SpinLock,
        a4,
        a5,
        a6 != 0LL ? a7 : 0,
        a6);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( a4 == 41 )
  {
    if ( a5 == 27 )
    {
      if ( a7 )
      {
        v33 = *((_DWORD *)SpinLock + 6);
        if ( (v33 & 1) != 0 )
        {
          v18 = -1073741256;
          goto LABEL_51;
        }
        v29 = v33 & 0xFFFFFFF7;
        v30 = *a6 != 0 ? 8 : 0;
        goto LABEL_50;
      }
      goto LABEL_55;
    }
    if ( a5 != 2 )
      goto LABEL_15;
  }
  else if ( a4 || a5 != 2 )
  {
    goto LABEL_8;
  }
  if ( (SpinLock[3] & 0x400) == 0 )
  {
    v18 = -1073741790;
    goto LABEL_51;
  }
LABEL_8:
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 0x20u:
        if ( a7 )
        {
          v29 = SpinLock[3] & 0xFFFFFFDF;
          v30 = *a6 != 0 ? 0x20 : 0;
LABEL_50:
          v18 = 0;
          *((_DWORD *)SpinLock + 6) = v30 | v29;
LABEL_51:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v18;
        }
        break;
      case 4u:
        if ( a7 )
        {
          v29 = SpinLock[3] & 0xFFFFFF7F;
          v30 = *a6 != 0 ? 0x80 : 0;
          goto LABEL_50;
        }
        break;
      case 0xFFFFFFFB:
        if ( a7 )
        {
          v29 = SpinLock[3] & 0xFFFFFEFF;
          v30 = *a6 != 0 ? 0x100 : 0;
          goto LABEL_50;
        }
        break;
      case 0x3004u:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741637;
      case 0x10u:
        if ( a7 )
        {
          v29 = SpinLock[3] & 0xFFFFFDFF;
          v30 = *a6 != 0 ? 0x200 : 0;
          goto LABEL_50;
        }
        break;
      default:
        goto LABEL_15;
    }
LABEL_55:
    v18 = -1073741306;
    goto LABEL_51;
  }
  if ( a4 != 65532 )
    goto LABEL_15;
  if ( a5 == -1744830430 )
  {
    v18 = InetInspectFirewallSystemPort(SpinLock[11], a6, a7);
    goto LABEL_51;
  }
  if ( a5 + 1744830262 <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(SpinLock, SpinLock[11], a5, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
  {
LABEL_15:
    v12 = *((_DWORD *)SpinLock + 6);
    v37 = 0LL;
    if ( (v12 & 1) != 0 )
    {
      v13 = *((_WORD *)SpinLock + 52);
    }
    else
    {
      v13 = *(_WORD *)(SpinLock[7] + 24);
      if ( v13 == 23 && (v12 & 8) == 0 )
        v13 = 0;
    }
    v14 = SpinLock[7];
    v15 = SpinLock + 21;
    v16 = SpinLock[3] & 0x10;
    v34 = SpinLock + 21;
    if ( !v13 || v16 )
    {
      if ( !a4 )
      {
        v14 = SpinLock[24];
        if ( !v14 )
        {
          v14 = InetFindAndReferenceAf((__int64)&RawInetTransport, 2u);
          SpinLock[24] = v14;
        }
        v15 = SpinLock + 23;
        v34 = SpinLock + 23;
        v17 = SpinLock + 25;
LABEL_23:
        if ( v14 )
        {
          if ( *v15 )
          {
            v37 = *v15;
            v18 = 0;
            goto LABEL_28;
          }
          v18 = InetInitializeSessionInformationAf(v14, (__int64 *)v15);
          if ( v18 < 0 )
            v19 = 0LL;
          else
            v19 = *v34;
          v37 = v19;
          if ( v18 >= 0 )
          {
LABEL_28:
            if ( (!a4 || a4 == 41) && a5 == 23 )
              v18 = InetInspectSocketPropertyValue(SpinLock[11], a6, a7);
          }
LABEL_30:
          v20 = (int *)SpinLock[12];
          if ( v20 )
          {
            v21 = 0LL;
            if ( v14 == SpinLock[7] )
              v21 = SpinLock[12];
            v35 = *v20;
            *(_QWORD *)&v45 = v21;
          }
          else
          {
            *(_QWORD *)&v45 = 0LL;
            v35 = 1;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( v18 >= 0 )
          {
            Pool2 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464164690LL);
            v23 = Pool2;
            if ( Pool2 )
            {
              Pool2[1] = SpinLock;
              _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
              Pool2[2] = v40;
              Pool2[3] = v41;
              v24 = SpinLock[14];
              v25 = SpinLock[11];
              memset(v44, 0, 0x98uLL);
              v44[0] = *(_QWORD *)(v14 + 40);
              v44[2] = v45;
              LODWORD(v44[3]) = v35;
              if ( v24 )
                v44[4] = *(_QWORD *)(v24 + 8);
              else
                v44[4] = 0LL;
              v44[6] = v37;
              v44[13] = RawSetSockOptEndpointSetSessionInfoComplete;
              v44[7] = __PAIR64__(a5, a4);
              v44[8] = v42;
              v44[10] = v43;
              LODWORD(v44[11]) = a9;
              v26 = *(_QWORD *)(v14 + 48);
              v44[15] = v25;
              v44[12] = v23;
              LODWORD(v44[9]) = a7;
              v44[1] = 0LL;
              v27 = *(__int64 (__fastcall **)(_QWORD *))(v26 + 256);
              if ( (char *)v27 == (char *)IpNlpSetSessionInfo )
                v28 = IpNlpSetSessionInfo(v44);
              else
                v28 = v27(v44);
              if ( v28 >= 0 )
              {
                if ( v39 )
                  *v39 = LODWORD(v44[11]);
                if ( v17 )
                  *(_DWORD *)v17 = v44[14];
              }
              v18 = 259;
              if ( v28 == 259 )
                return 259;
              else
                RawSetSockOptEndpointSetSessionInfoComplete(v23);
            }
            else
            {
              return (unsigned int)-1073741801;
            }
          }
          return (unsigned int)v18;
        }
LABEL_64:
        v18 = -1073741808;
        goto LABEL_30;
      }
      if ( v16 )
      {
        v14 = 0LL;
        v17 = 0LL;
        goto LABEL_64;
      }
      v34 = SpinLock + 21;
    }
    v17 = SpinLock + 22;
    goto LABEL_23;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v32 = SpinLock[11];
  if ( v32 && a9 >= 8 && a8 )
  {
    v18 = 0;
    *a8 = WfpAleQueryOrInsertEndpointHandle(v32);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v18;
}
