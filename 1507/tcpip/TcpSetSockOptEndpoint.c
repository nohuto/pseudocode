/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C003346C
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0032F80 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0001DA4 (InetInspectSocketPropertyValue.c)
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 *     TcpSetSoLevelOption @ 0x1C0033BF4 (TcpSetSoLevelOption.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C003A88C (InetFindAndReferenceCompartmentAf.c)
 *     TcpDereferenceEndpoint @ 0x1C00587F4 (TcpDereferenceEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpSetTcpLevelOption @ 0x1C00712AC (TcpSetTcpLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C0071500 (TcpSetSioLevelOption.c)
 *     InetResolveSetSockOptSs @ 0x1C0071B50 (InetResolveSetSockOptSs.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0072FD0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C007B510 (TcpPortReservationWorkQueueRoutine.c)
 *     InetInspectFirewallSystemPort @ 0x1C00A20C0 (InetInspectFirewallSystemPort.c)
 *     InetSetInterfacePropertyAf @ 0x1C00A52A4 (InetSetInterfacePropertyAf.c)
 *     TcpEndpointSoAccessCheck @ 0x1C00A68B0 (TcpEndpointSoAccessCheck.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     QimInspectAssociateQoS @ 0x1C014DEEC (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C014E018 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int *a6,
        SIZE_T a7,
        _QWORD *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  KIRQL v12; // al
  KIRQL v13; // di
  int v14; // eax
  int v15; // ebx
  KIRQL v16; // dl
  KSPIN_LOCK *v17; // rcx
  int v19; // ecx
  int v20; // ecx
  int v21; // r8d
  unsigned __int16 v22; // dx
  int v23; // eax
  KSPIN_LOCK v24; // rdx
  int *v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  KSPIN_LOCK v28; // rbx
  KSPIN_LOCK v29; // rsi
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rdx
  _DWORD *v36; // rax
  KSPIN_LOCK v37; // r14
  KSPIN_LOCK v38; // rcx
  KSPIN_LOCK v39; // rcx
  bool v40; // r15
  unsigned __int8 v41; // dl
  int v42; // eax
  KSPIN_LOCK v43; // rdi
  __int64 v44; // rbx
  KSPIN_LOCK v45; // rcx
  int v46; // eax
  int v48; // [rsp+54h] [rbp-ACh]
  KSPIN_LOCK v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h]
  __int64 v52; // [rsp+78h] [rbp-88h]
  _DWORD *v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v55[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v56[20]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v57[4]; // [rsp+150h] [rbp+50h] BYREF
  _DWORD v58[56]; // [rsp+160h] [rbp+60h] BYREF
  _DWORD v59[56]; // [rsp+240h] [rbp+140h] BYREF

  v51 = a3;
  v52 = a2;
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v13 = v12;
  if ( a4 == 6 )
  {
    v14 = TcpSetTcpLevelOption((int)SpinLock + 144, a5, (_DWORD)a6, a7, 0LL);
    goto LABEL_6;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 != 12293 )
    {
      if ( a5 != 12292 )
      {
        v14 = TcpSetSoLevelOption((int)SpinLock + 144, a5, (_DWORD)a6, a7, 0LL);
LABEL_6:
        v15 = v14;
LABEL_7:
        v16 = v13;
        v17 = SpinLock;
LABEL_8:
        KeReleaseSpinLock(v17, v16);
        return (unsigned int)v15;
      }
      if ( a7 >= 4 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
        {
          KeReleaseSpinLock(SpinLock, v12);
          return (unsigned int)-1073741256;
        }
        else
        {
          v35 = (unsigned int)*a6;
          if ( (_DWORD)v35 )
          {
            v36 = (_DWORD *)SpinLock[10];
            if ( !v36 || *v36 != (_DWORD)v35 )
              v36 = (_DWORD *)InetFindAndReferenceCompartmentAf(SpinLock[3], v35);
            if ( !v36 )
            {
              KeReleaseSpinLock(SpinLock, v13);
              return (unsigned int)-1073741811;
            }
          }
          else
          {
            v36 = 0LL;
          }
          v37 = SpinLock[10];
          if ( (_DWORD *)v37 == v36 )
          {
            KeReleaseSpinLock(SpinLock, v13);
            return 0;
          }
          else
          {
            SpinLock[10] = (KSPIN_LOCK)v36;
            KeReleaseSpinLock(SpinLock, v13);
            v15 = 0;
            if ( v37 )
            {
              v38 = SpinLock[3];
              v55[2] = 0LL;
              v55[1] = v37;
              v55[0] = *(_QWORD *)(v38 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v38 + 48) + 256LL))(v55);
            }
          }
        }
        return (unsigned int)v15;
      }
      KeReleaseSpinLock(SpinLock, v12);
      return (unsigned int)-1073741306;
    }
    if ( a7 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        if ( (*((_BYTE *)SpinLock + 180) & 8) == 0 )
        {
          v15 = 0;
          *((_BYTE *)SpinLock + 178) ^= (*((_BYTE *)SpinLock + 178) ^ ((*a6 != 0) << 6)) & 0x40;
          goto LABEL_7;
        }
LABEL_121:
        v15 = -1073741637;
        goto LABEL_7;
      }
LABEL_140:
      v15 = -1073741256;
      goto LABEL_7;
    }
    goto LABEL_139;
  }
  if ( a4 != 65532 )
  {
    if ( a5 == 27 && a4 == 41 )
    {
      if ( a7 >= 4 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          v15 = 0;
          *((_BYTE *)SpinLock + 177) ^= (*((_BYTE *)SpinLock + 177) ^ (4 * (*a6 != 0))) & 4;
          goto LABEL_7;
        }
        goto LABEL_140;
      }
LABEL_139:
      v15 = -1073741306;
      goto LABEL_7;
    }
    goto LABEL_41;
  }
  if ( a5 == -1744830164 )
    goto LABEL_28;
  if ( (unsigned int)(a5 + 1744830460) <= 0x10 )
  {
    v19 = 110593;
    if ( _bittest(&v19, a5 + 1744830460) )
      goto LABEL_28;
  }
  if ( a5 == -1744830446 )
    goto LABEL_86;
  if ( (unsigned int)(a5 + 1744830442) <= 2 )
  {
LABEL_28:
    if ( a5 != -1744830446 )
    {
      if ( (unsigned int)(a5 + 1744830445) > 1 )
        goto LABEL_30;
      v15 = -1073741637;
LABEL_89:
      if ( v15 < 0 )
        goto LABEL_7;
LABEL_30:
      v15 = TcpSetSioLevelOption((int)SpinLock + 144, a5, (_DWORD)a6, a7, 0LL);
      if ( v15 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 179) & 0x20) != 0 )
      {
        v57[0] = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[4]);
        v15 = NetioNcmNotificationChannelContextRequest(v57, 0LL, 2LL);
        if ( v15 < 0 )
          *((_BYTE *)SpinLock + 179) &= ~0x20u;
      }
      goto LABEL_7;
    }
LABEL_86:
    KeReleaseSpinLock(SpinLock, v12);
    v15 = 0;
    if ( (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[4]) < 0 )
      v15 = -1073741790;
    v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    goto LABEL_89;
  }
  if ( a5 != -2013265909 && a5 != -2013265894 )
  {
    if ( a5 == -1744830430 )
    {
      v14 = InetInspectFirewallSystemPort(SpinLock[9], a6, a7);
      goto LABEL_6;
    }
    if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v20 = -2143289315, _bittest(&v20, a5 + 1744830264))
      || a5 == -671088439 )
    {
      KeReleaseSpinLock(SpinLock, v12);
      return (unsigned int)WfpAleProcessSocketOption((PKSPIN_LOCK)SpinLock[9], a5, a6, a7, a8, a9, a10);
    }
    if ( a5 == 1476395213 )
    {
      KeReleaseSpinLock(SpinLock, v12);
      v39 = SpinLock[9];
      v15 = 0;
      if ( v39 && a9 >= 8 && a8 )
      {
        *a8 = WfpAleQueryEndpointHandle(v39);
        if ( a10 )
          *a10 = 8LL;
      }
      else
      {
        return (unsigned int)-1073741823;
      }
      return (unsigned int)v15;
    }
    if ( (unsigned int)(a5 + 1744830364) <= 2 )
    {
      v33 = FsbAllocate(TcpEndpointWorkQueueContextPool);
      v16 = v13;
      v34 = v33;
      v17 = SpinLock;
      if ( !v33 )
      {
        v15 = -1073741801;
        goto LABEL_8;
      }
      *(_QWORD *)(v33 + 8) = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
      KeReleaseSpinLock(SpinLock, v13);
      *(_QWORD *)(v34 + 16) = v52;
      *(_QWORD *)(v34 + 24) = v51;
      *(_QWORD *)(v34 + 48) = a7;
      *(_QWORD *)(v34 + 64) = a9;
      *(_DWORD *)(v34 + 32) = a5;
      *(_QWORD *)(v34 + 40) = a6;
      *(_QWORD *)(v34 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v34);
      }
      else
      {
        *(_QWORD *)v34 = 0LL;
        TcpPortReservationWorkQueueRoutine(v34);
      }
      return 259;
    }
    if ( a5 == 1476395218 )
    {
      KeReleaseSpinLock(SpinLock, v12);
      if ( a9 )
      {
        *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
        v15 = 0;
        if ( a10 )
          *a10 = 1LL;
        return (unsigned int)v15;
      }
      return (unsigned int)-1073741306;
    }
    if ( a5 == -1744830234 )
    {
      v14 = TcpSetSioLevelOption((int)SpinLock + 144, -1744830234, (_DWORD)a6, a7, 0LL);
      goto LABEL_6;
    }
    if ( a5 != -1744830232 )
    {
LABEL_41:
      v21 = *((_DWORD *)SpinLock + 3);
      if ( (v21 & 1) != 0 )
      {
        v22 = *((_WORD *)SpinLock + 52);
      }
      else
      {
        v22 = *(_WORD *)(SpinLock[3] + 24);
        if ( v22 == 23 && (*((_BYTE *)SpinLock + 177) & 4) == 0 )
          v22 = 0;
      }
      v23 = InetResolveSetSockOptSs(
              (int)SpinLock + 184,
              SpinLock[3],
              (unsigned int)&TcpInetTransport,
              v22,
              (v21 & 8) != 0,
              a4,
              (__int64)&v50,
              (__int64)&v54,
              (__int64)&v53);
      v24 = 0LL;
      v15 = v23;
      if ( v23 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
      {
        v15 = InetInspectSocketPropertyValue(SpinLock[9], a6, a7);
        v24 = 0LL;
      }
      v25 = (int *)SpinLock[10];
      if ( v25 )
      {
        v48 = *v25;
        if ( v50 == SpinLock[3] )
          v24 = SpinLock[10];
      }
      else
      {
        v48 = 1;
      }
      v49 = v24;
      KeReleaseSpinLock(SpinLock, v13);
      if ( v15 < 0 )
        return (unsigned int)v15;
      v26 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
      v27 = v26;
      if ( !v26 )
        return (unsigned int)-1073741801;
      v26[1] = SpinLock;
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
      v26[2] = v52;
      v26[3] = v51;
      v28 = SpinLock[11];
      v29 = SpinLock[9];
      memset(&v56[1], 0, 0x90uLL);
      v56[0] = *(_QWORD *)(v50 + 40);
      v56[2] = v49;
      LODWORD(v56[3]) = v48;
      if ( v28 )
        v56[4] = *(_QWORD *)(v28 + 8);
      else
        v56[4] = 0LL;
      v56[6] = v54;
      v56[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
      v56[7] = __PAIR64__(a5, a4);
      LODWORD(v56[9]) = a7;
      LODWORD(v56[11]) = a9;
      v30 = *(_QWORD *)(v50 + 48);
      v56[10] = a8;
      v56[12] = v27;
      v56[8] = a6;
      v56[15] = v29;
      v56[1] = 0LL;
      v31 = (*(__int64 (__fastcall **)(_QWORD *))(v30 + 288))(v56);
      if ( v31 >= 0 )
      {
        if ( a10 )
          *a10 = LODWORD(v56[11]);
        if ( v53 )
          *v53 = v56[14];
      }
      v15 = v31;
      if ( v31 == 259 )
        return (unsigned int)v15;
      if ( a10 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, unsigned __int64))v27[2])(v27[3], (unsigned int)v31, *a10);
        v32 = v27[1];
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 8), 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v32 + 120);
          }
          else
          {
            *(_QWORD *)(v32 + 120) = 0LL;
            TcpCleanupEndpointWorkQueueRoutine();
          }
        }
        FsbFree(v27);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v27, (unsigned int)v31, 0LL);
      }
      return 259;
    }
    v40 = 0;
    if ( a7 < 4 )
      goto LABEL_139;
    v41 = *((_BYTE *)SpinLock + 180);
    if ( ((v41 >> 4) & 1) != (*a6 == 1) )
    {
      if ( *a6 != 1 )
      {
        v15 = 0;
        v40 = (v41 & 0x20) != 0;
        if ( (v41 & 0x20) == 0 )
          goto LABEL_130;
LABEL_123:
        KeReleaseSpinLock(SpinLock, v13);
        v43 = SpinLock[3];
        v44 = *(_QWORD *)(SpinLock[11] + 8);
        if ( *a6 == 1 )
        {
          LOWORD(v58[0]) = 0;
          memset(&v58[1], 0, 0xD4uLL);
          LOWORD(v58[9]) = *((_WORD *)SpinLock + 53);
          v58[50] = 2;
          v58[10] = 6;
          v15 = InetSetInterfacePropertyAf(v43, v44, 0, 18, 0, (__int64)v58, 216);
          *((_DWORD *)SpinLock + 66) = v58[52];
          if ( v15 >= 0 )
          {
            RtlSetBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 53), 8));
            goto LABEL_129;
          }
        }
        else
        {
          LOWORD(v59[0]) = 0;
          memset(&v59[1], 0, 0xD4uLL);
          v59[52] = *((_DWORD *)SpinLock + 66);
          v15 = InetSetInterfacePropertyAf(v43, v44, 0, 19, 0, (__int64)v59, 216);
          if ( v15 >= 0 )
          {
            RtlClearBit(TcpWakePortRecord, (unsigned __int16)__ROR2__(*((_WORD *)SpinLock + 53), 8));
            goto LABEL_129;
          }
        }
        v15 = -1073741637;
LABEL_129:
        v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        if ( v15 < 0 )
          goto LABEL_7;
LABEL_130:
        *((_BYTE *)SpinLock + 180) ^= (*((_BYTE *)SpinLock + 180) ^ (16 * (*a6 == 1))) & 0x10;
        if ( v40 )
          *((_BYTE *)SpinLock + 180) ^= (*((_BYTE *)SpinLock + 180) ^ (2 * *((_BYTE *)SpinLock + 180))) & 0x20;
        goto LABEL_7;
      }
      if ( (v41 & 8) != 0 || *((char *)SpinLock + 177) < 0 )
        goto LABEL_121;
      v42 = *((_DWORD *)SpinLock + 3);
      if ( (v42 & 1) != 0 )
      {
        if ( !SpinLock[11] )
        {
          v15 = -1073741255;
          goto LABEL_7;
        }
        if ( (v42 & 4) == 0 )
          goto LABEL_121;
        v40 = 1;
        goto LABEL_123;
      }
    }
    v15 = 0;
    goto LABEL_130;
  }
  v16 = v12;
  v17 = SpinLock;
  if ( !SpinLock[9] )
  {
    v15 = -1073741808;
    goto LABEL_8;
  }
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
  KeReleaseSpinLock(SpinLock, v12);
  v45 = SpinLock[9];
  if ( a5 == -2013265909 )
    v46 = QimInspectSetQoS(v45, a6, a7);
  else
    v46 = QimInspectAssociateQoS(v45, a6, a7);
  v15 = v46;
  TcpDereferenceEndpoint(SpinLock);
  return (unsigned int)v15;
}
