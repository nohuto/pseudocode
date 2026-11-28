/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C003183C
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0031780 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0001DA4 (InetInspectSocketPropertyValue.c)
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C003A88C (InetFindAndReferenceCompartmentAf.c)
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     InetInspectFirewallSystemPort @ 0x1C00A20C0 (InetInspectFirewallSystemPort.c)
 *     InetSetInterfacePropertyAf @ 0x1C00A52A4 (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_ppqqqqq @ 0x1C0120C08 (Template_ppqqqqq.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0132AA0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0132DAC (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C01337C0 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C014DEEC (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C014E018 (QimInspectSetQoS.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *Source2,
        SIZE_T a7,
        _QWORD *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  int v10; // ebx
  int v12; // ecx
  int v13; // r8d
  __int16 v14; // dx
  __int64 v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  int *v20; // rcx
  int *v21; // r13
  _QWORD *v22; // rax
  _QWORD *v23; // r13
  __int64 v24; // rbx
  __int64 v25; // rsi
  __int64 v26; // rax
  int v27; // eax
  unsigned __int64 *v28; // r8
  __int64 v29; // rdx
  __int64 v31; // r8
  int v32; // ecx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  _DWORD *v36; // rax
  _DWORD *v37; // rdi
  __int64 v38; // rcx
  int v39; // eax
  unsigned int ReceiveProcessorEndpoint; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdi
  int v45; // eax
  char ProcessId; // al
  int v47; // edx
  int v48; // ecx
  bool v49; // r12
  unsigned int v50; // edx
  __int64 v51; // rbx
  __int16 v52; // ax
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  int v56; // eax
  char v57; // [rsp+20h] [rbp-E0h]
  int v58; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v61; // [rsp+70h] [rbp-90h]
  __int64 v62; // [rsp+78h] [rbp-88h]
  __int64 v63; // [rsp+80h] [rbp-80h]
  int v64; // [rsp+88h] [rbp-78h]
  _DWORD *v65; // [rsp+90h] [rbp-70h]
  __int64 v66; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v67; // [rsp+A0h] [rbp-60h]
  __int64 v68; // [rsp+A8h] [rbp-58h]
  __int64 v69; // [rsp+B0h] [rbp-50h]
  __int64 v70; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-40h]
  _QWORD v72[3]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v73[20]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v75[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v76[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD v77[56]; // [rsp+1F0h] [rbp+F0h] BYREF
  _DWORD v78[56]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v10 = 0;
  v68 = a2;
  v67 = a10;
  v61 = a4;
  v69 = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  switch ( v61 )
  {
    case 0x11u:
      if ( a5 != 1 )
        goto LABEL_103;
      if ( !a7 )
      {
LABEL_102:
        v10 = -1073741306;
        goto LABEL_116;
      }
      v34 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 6)) & 0x40;
      goto LABEL_98;
    case 0x29u:
      if ( a5 == 27 )
      {
        if ( !a7 )
          goto LABEL_102;
        v32 = *(_DWORD *)(a1 + 20);
        if ( (v32 & 1) != 0 )
          goto LABEL_131;
        v33 = ((unsigned __int8)v32 ^ (unsigned __int8)(16 * (*Source2 != 0))) & 0x10;
LABEL_86:
        *(_DWORD *)(a1 + 20) = v32 ^ v33;
        goto LABEL_116;
      }
      break;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 32:
          if ( !a7 )
            goto LABEL_102;
          v34 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 7)) & 0x80;
          goto LABEL_98;
        case 4:
          if ( !a7 )
            goto LABEL_102;
          v32 = *(_DWORD *)(a1 + 20);
          if ( (v32 & 1) != 0 )
            goto LABEL_131;
          if ( (v32 & 0x38000) != 0 )
            goto LABEL_174;
          v33 = ((unsigned __int16)v32 ^ ((*Source2 != 0) << 8)) & 0x100;
          goto LABEL_86;
        case 12296:
          if ( !a7 )
            goto LABEL_102;
          v32 = *(_DWORD *)(a1 + 20);
          if ( (v32 & 1) != 0 )
            goto LABEL_131;
          if ( (v32 & 0x8300) != 0 )
            goto LABEL_174;
          v33 = (v32 ^ ((*Source2 != 0) << 16)) & 0x10000;
          goto LABEL_86;
        case -5:
          if ( !a7 )
            goto LABEL_102;
          v32 = *(_DWORD *)(a1 + 20);
          if ( (v32 & 1) != 0 )
            goto LABEL_131;
          if ( (v32 & 0x10000) != 0 )
            goto LABEL_174;
          v33 = ((unsigned __int16)v32 ^ ((*Source2 != 0) << 9)) & 0x200;
          goto LABEL_86;
        case 12293:
          if ( !a7 )
            goto LABEL_102;
          v32 = *(_DWORD *)(a1 + 20);
          if ( (v32 & 1) != 0 )
            goto LABEL_131;
          v33 = ((unsigned __int16)v32 ^ ((*Source2 != 0) << 10)) & 0x400;
          goto LABEL_86;
        case 12292:
          if ( a7 < 4 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741306;
          }
          if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741256;
          }
          v35 = *(unsigned int *)Source2;
          if ( (_DWORD)v35 )
          {
            v36 = *(_DWORD **)(a1 + 72);
            if ( !v36 || *v36 != (_DWORD)v35 )
              v36 = (_DWORD *)InetFindAndReferenceCompartmentAf(*(_QWORD *)(a1 + 32), v35);
            if ( !v36 )
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return (unsigned int)-1073741811;
            }
          }
          else
          {
            v36 = 0LL;
          }
          v37 = *(_DWORD **)(a1 + 72);
          if ( v37 != v36 )
          {
            *(_QWORD *)(a1 + 72) = v36;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v37 )
            {
              v38 = *(_QWORD *)(a1 + 32);
              v72[2] = 0LL;
              v72[1] = v37;
              v72[0] = *(_QWORD *)(v38 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v38 + 48) + 256LL))(v72);
            }
            return (unsigned int)v10;
          }
          goto LABEL_116;
        case 16:
          if ( !a7 )
            goto LABEL_102;
          v34 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 12)) & 0x1000;
LABEL_98:
          *(_DWORD *)(a1 + 20) ^= v34;
          goto LABEL_116;
      }
      break;
    case 0xFFFCu:
      if ( a5 != -1744830443 )
      {
        if ( a5 == -2013265909 || a5 == -2013265894 )
        {
          if ( *(_QWORD *)(a1 + 64) )
          {
            _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v55 = *(_QWORD *)(a1 + 64);
            if ( a5 == -2013265909 )
              v56 = QimInspectSetQoS(v55, Source2, a7);
            else
              v56 = QimInspectAssociateQoS(v55, Source2, a7);
            v10 = v56;
            UdpDereferenceEndpoint(a1);
            return (unsigned int)v10;
          }
          v10 = -1073741808;
        }
        else
        {
          if ( a5 == -1744830430 )
          {
            v10 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 64), Source2, a7);
            goto LABEL_116;
          }
          if ( (unsigned int)(a5 + 1744830264) <= 0x16 && (v12 = 4194317, _bittest(&v12, a5 + 1744830264))
            || a5 == -671088439 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)WfpAleProcessSocketOption(*(PKSPIN_LOCK *)(a1 + 64), a5, Source2, a7, a8, a9, a10);
          }
          if ( a5 == 1476395213 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v41 = *(_QWORD *)(a1 + 64);
            if ( v41 && a9 >= 8 && a8 )
            {
              *a8 = WfpAleQueryEndpointHandle(v41);
              if ( a10 )
                *a10 = 8LL;
            }
            else
            {
              return (unsigned int)-1073741823;
            }
            return (unsigned int)v10;
          }
          if ( (unsigned int)(a5 + 1744830364) > 2 )
          {
            switch ( a5 )
            {
              case 1207959589:
                ReceiveProcessorEndpoint = UdpFindReceiveProcessorEndpoint(a1, &LockHandle, a8, a9, a10);
                break;
              case -1744830445:
                if ( !Source2 || a7 < 0x20 )
                  goto LABEL_102;
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16 )
                  goto LABEL_103;
                ReceiveProcessorEndpoint = UdpScheduleNotificationChannelSetupRequest(a1, Source2, &LockHandle);
                break;
              case -1744830444:
                if ( Source2 && a8 && a7 >= 0x10 && a9 >= 4 )
                {
                  if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                  {
                    v44 = *(_QWORD *)(a1 + 136);
                    if ( v44 )
                    {
                      memset(&v75[1], 0, 0x38uLL);
                      v75[0] = v44;
                      NetioNcmTlObjectRequest(v75, 2LL);
                      v45 = v75[5];
                      *(_DWORD *)a8 = v75[5];
                      if ( v45 != 1 || (*(_DWORD *)(a1 + 20) & 4) != 0 )
                      {
LABEL_160:
                        if ( v67 )
                          *v67 = 4LL;
                        goto LABEL_162;
                      }
                    }
                    else if ( (*(_DWORD *)(a1 + 20) & 4) != 0 )
                    {
                      v10 = -1073741637;
LABEL_162:
                      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                      {
                        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
                        v47 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
                        v76[1] = 0LL;
                        v48 = *(_DWORD *)a8;
                        v58 = *(_DWORD *)a8;
                        v57 = *(_QWORD *)(a1 + 136);
                        v76[0] = a1;
                        Template_ppqqqqq(
                          v48,
                          (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                          (unsigned int)v76,
                          a1,
                          v57,
                          v47,
                          ProcessId,
                          0,
                          v58,
                          v10);
                      }
                      goto LABEL_116;
                    }
                    *(_DWORD *)a8 = 5;
                    goto LABEL_160;
                  }
LABEL_103:
                  v10 = -1073741811;
                  goto LABEL_116;
                }
                goto LABEL_102;
              case -1744830232:
                v49 = 0;
                if ( a7 >= 4 )
                {
                  v50 = *(_DWORD *)(a1 + 20);
                  if ( ((v50 >> 17) & 1) != (*(_DWORD *)Source2 == 1) )
                  {
                    if ( *(_DWORD *)Source2 == 1 )
                    {
                      if ( (v50 & 0x100) != 0 )
                        goto LABEL_174;
                      if ( (v50 & 1) != 0 )
                      {
                        if ( !*(_QWORD *)(a1 + 96) )
                        {
                          v10 = -1073741255;
                          goto LABEL_116;
                        }
                        if ( (v50 & 2) != 0 )
                        {
                          v49 = 1;
                          goto LABEL_178;
                        }
LABEL_174:
                        v10 = -1073741637;
                        goto LABEL_116;
                      }
                    }
                    else
                    {
                      v49 = (v50 & 0x40000) != 0;
                      if ( (v50 & 0x40000) != 0 )
                      {
LABEL_178:
                        KeReleaseInStackQueuedSpinLock(&LockHandle);
                        v51 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL);
                        if ( *(_DWORD *)Source2 == 1 )
                        {
                          LOWORD(v77[0]) = 0;
                          memset(&v77[1], 0, 0xD4uLL);
                          v52 = *(_WORD *)(a1 + 120);
                          v53 = *(_QWORD *)(a1 + 32);
                          v77[50] = 2;
                          LOWORD(v77[9]) = v52;
                          v77[10] = 17;
                          v10 = InetSetInterfacePropertyAf(v53, v51, 0, 18, 0, (__int64)v77, 216);
                          *(_DWORD *)(a1 + 308) = v77[52];
                          if ( v10 >= 0 )
                          {
                            RtlSetBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
                            goto LABEL_184;
                          }
                        }
                        else
                        {
                          LOWORD(v78[0]) = 0;
                          memset(&v78[1], 0, 0xD4uLL);
                          v54 = *(_QWORD *)(a1 + 32);
                          v78[52] = *(_DWORD *)(a1 + 308);
                          v10 = InetSetInterfacePropertyAf(v54, v51, 0, 19, 0, (__int64)v78, 216);
                          if ( v10 >= 0 )
                          {
                            RtlClearBit(UdpWakePortRecord, (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 120), 8));
                            goto LABEL_184;
                          }
                        }
                        v10 = -1073741637;
LABEL_184:
                        RtlAcquireWriteLock(a1, &LockHandle);
                        if ( v10 < 0 )
                          goto LABEL_116;
                      }
                    }
                  }
                  *(_DWORD *)(a1 + 20) ^= (*(_DWORD *)(a1 + 20) ^ ((*(_DWORD *)Source2 == 1) << 17)) & 0x20000;
                  v32 = *(_DWORD *)(a1 + 20);
                  if ( !v49 )
                    goto LABEL_116;
                  v33 = (v32 ^ (2 * v32)) & 0x40000;
                  goto LABEL_86;
                }
                goto LABEL_102;
              default:
                goto LABEL_20;
            }
            return ReceiveProcessorEndpoint;
          }
          v42 = FsbAllocate(UdpEndpointWorkQueueContextPool);
          v43 = v42;
          if ( v42 )
          {
            *(_QWORD *)(v42 + 8) = a1;
            _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            *(_QWORD *)(v43 + 16) = v68;
            *(_QWORD *)(v43 + 24) = v69;
            *(_QWORD *)(v43 + 48) = a7;
            *(_QWORD *)(v43 + 64) = a9;
            *(_DWORD *)(v43 + 32) = a5;
            *(_QWORD *)(v43 + 40) = Source2;
            *(_QWORD *)(v43 + 56) = a8;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v43);
            }
            else
            {
              *(_QWORD *)v43 = 0LL;
              UdpPortReservationWorkQueueRoutine(v43);
            }
            return 259;
          }
          v10 = -1073741801;
        }
LABEL_116:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)v10;
      }
      if ( a7 < 2 )
        goto LABEL_102;
      v39 = *(_DWORD *)(a1 + 20);
      if ( (v39 & 1) == 0 )
      {
        if ( (v39 & 0x10100) != 0 )
          goto LABEL_174;
        *(_DWORD *)(a1 + 20) = v39 | 0x8000;
        *(_WORD *)(a1 + 122) = *(_WORD *)Source2;
        goto LABEL_116;
      }
LABEL_131:
      v10 = -1073741256;
      goto LABEL_116;
    default:
      break;
  }
LABEL_20:
  v13 = *(_DWORD *)(a1 + 20);
  if ( (v13 & 1) != 0 )
  {
    v14 = *(_WORD *)(a1 + 124);
  }
  else
  {
    v14 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
    if ( v14 == 23 && (v13 & 0x10) == 0 )
      v14 = 0;
  }
  v15 = *(_QWORD *)(a1 + 32);
  v16 = (__int64 *)(a1 + 184);
  v63 = v15;
  if ( !v14 || (v13 & 0x20) != 0 )
  {
    if ( v61 )
    {
      if ( (v13 & 0x20) != 0 )
      {
        v63 = 0LL;
        v65 = 0LL;
        goto LABEL_194;
      }
      v65 = (_DWORD *)(a1 + 192);
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 208) )
      {
        NewIrql = KfRaiseIrql(2u);
        _InterlockedAdd(dword_1C01C5978, 1u);
        if ( !KeTestSpinLock(&qword_1C01C5970) )
        {
          _InterlockedDecrement(dword_1C01C5978);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C5970, &v74);
          _InterlockedAdd(dword_1C01C5978, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
        }
        v62 = qword_1C01C5A68;
        if ( qword_1C01C5A68 )
        {
          v31 = *(_QWORD *)(qword_1C01C5A68 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v31
                                            + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_1C01C5978);
        KeLowerIrql(NewIrql);
        *(_QWORD *)(a1 + 208) = v62;
      }
      v15 = *(_QWORD *)(a1 + 208);
      v65 = (_DWORD *)(a1 + 216);
      v16 = (__int64 *)(a1 + 200);
    }
    v63 = v15;
  }
  else
  {
    v65 = (_DWORD *)(a1 + 192);
  }
  if ( v15 )
  {
    v66 = *v16;
    if ( v66 )
    {
      v18 = 0;
    }
    else
    {
      v70 = *(_QWORD *)(v15 + 40);
      v17 = *(_QWORD *)(v15 + 48);
      v71 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64 *))(v17 + 272))(&v70);
      v19 = 0LL;
      if ( v18 >= 0 )
        v19 = v71;
      v66 = v19;
      *v16 = v19;
      if ( v18 < 0 )
        v66 = v62;
    }
    v10 = v18;
    if ( v18 >= 0 && (!v61 || v61 == 41) && a5 == 23 )
      v10 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 64), (int *)Source2, a7);
    goto LABEL_36;
  }
LABEL_194:
  v10 = -1073741808;
  v66 = v62;
LABEL_36:
  v20 = *(int **)(a1 + 72);
  if ( v20 )
  {
    v21 = 0LL;
    v64 = *v20;
    if ( v63 == *(_QWORD *)(a1 + 32) )
      v21 = v20;
    v62 = (__int64)v21;
  }
  else
  {
    v62 = 0LL;
    v64 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v10 >= 0 )
  {
    v22 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v23 = v22;
    if ( !v22 )
      return (unsigned int)-1073741801;
    v22[1] = a1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
    v22[2] = v68;
    v22[3] = v69;
    v24 = *(_QWORD *)(a1 + 96);
    v25 = *(_QWORD *)(a1 + 64);
    memset(&v73[1], 0, 0x90uLL);
    v73[0] = *(_QWORD *)(v63 + 40);
    v73[2] = v62;
    LODWORD(v73[3]) = v64;
    if ( v24 )
      v73[4] = *(_QWORD *)(v24 + 8);
    else
      v73[4] = 0LL;
    v73[6] = v66;
    v73[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v73[9]) = a7;
    LODWORD(v73[11]) = a9;
    v26 = *(_QWORD *)(v63 + 48);
    v73[12] = v23;
    v73[7] = __PAIR64__(a5, v61);
    v73[8] = Source2;
    v73[10] = a8;
    v73[15] = v25;
    v73[1] = 0LL;
    v27 = (*(__int64 (__fastcall **)(_QWORD *))(v26 + 288))(v73);
    v28 = v67;
    if ( v27 >= 0 )
    {
      if ( v67 )
        *v67 = LODWORD(v73[11]);
      if ( v65 )
        *v65 = v73[14];
    }
    v10 = v27;
    if ( v27 != 259 )
    {
      if ( v28 )
        v28 = (unsigned __int64 *)*v28;
      ((void (__fastcall *)(_QWORD, _QWORD, unsigned __int64 *))v23[2])(v23[3], (unsigned int)v27, v28);
      v29 = v23[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v29 + 160);
        }
        else
        {
          *(_QWORD *)(v29 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
      }
      FsbFree(v23);
      return 259;
    }
  }
  return (unsigned int)v10;
}
