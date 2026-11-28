/*
 * XREFs of UdpSendMessages @ 0x140056760
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x140056730 (UdpTlProviderSendMessagesCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     InetChecksumPseudoHeaderAf @ 0x14003CC00 (InetChecksumPseudoHeaderAf.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectAncillaryData @ 0x140086AA0 (InetInspectAncillaryData.c)
 *     AleBfeEngineAccessCheck @ 0x140086B48 (AleBfeEngineAccessCheck.c)
 *     IppFindAddressInScope @ 0x14008E4C0 (IppFindAddressInScope.c)
 *     IppIsEphemeralAddressCandidate @ 0x140098580 (IppIsEphemeralAddressCandidate.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetReferenceNextHopAf @ 0x1400B3DD0 (InetReferenceNextHopAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     UdpQueryOffloadSupport @ 0x14011FD44 (UdpQueryOffloadSupport.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x14012B6B8 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140152D40 (IppFindOrCreateLocalEphemeralAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UdpSendMessages(char *SpinLock, __int64 a2)
{
  __int64 result; // rax
  KIRQL v5; // r13
  unsigned __int16 *v6; // rsi
  KSPIN_LOCK v7; // r14
  __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // rax
  KSPIN_LOCK v11; // r8
  _QWORD *v12; // rcx
  __int64 (__fastcall *v13)(_QWORD *, __int64); // r9
  __int64 v14; // r13
  int v15; // r8d
  __int64 v16; // xmm0_8
  int v17; // eax
  unsigned __int64 v18; // rdx
  __int16 v19; // r8
  int v20; // r14d
  KIRQL v21; // si
  unsigned int v22; // ebx
  int v23; // ebx
  __int64 v24; // r9
  __int64 v25; // r10
  __int16 v26; // cx
  int v27; // eax
  unsigned __int64 v28; // r8
  bool v29; // zf
  KSPIN_LOCK v30; // r9
  int v31; // eax
  unsigned int v32; // ecx
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int64 (__fastcall *v35)(_QWORD *, __int64); // r8
  int v36; // eax
  int v37; // r8d
  __int64 v38; // xmm0_8
  int v39; // eax
  void (*v40)(void); // rax
  signed __int64 v41; // rsi
  KSPIN_LOCK v42; // rcx
  __int64 v43; // rax
  __int64 (__fastcall *v44)(); // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  char v47; // al
  __int64 v48; // r8
  ADDRESS_FAMILY v49; // cx
  int v50; // esi
  ADDRESS_FAMILY v51; // dx
  UCHAR v52; // al
  int v53; // r8d
  __int64 v54; // rdx
  int v55; // ebx
  __int64 v56; // rax
  int v57; // r11d
  _QWORD *v58; // r9
  __int64 v59; // r8
  _QWORD *v60; // r10
  int v61; // eax
  __int64 v62; // r8
  __int64 v63; // rax
  bool v64; // zf
  __int64 v65; // r9
  _QWORD *v66; // r10
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 (__fastcall *v69)(__int64); // rax
  int PathInformation; // eax
  KSPIN_LOCK v71; // rdx
  int v72; // r8d
  unsigned int v73; // eax
  int v74; // ecx
  ADDRESS_FAMILY v75; // cx
  int v76; // esi
  ADDRESS_FAMILY v77; // dx
  UCHAR v78; // al
  int v79; // r8d
  __int64 v80; // rdx
  int v81; // ebx
  __int64 v82; // rax
  KSPIN_LOCK v83; // r9
  __int64 v84; // r10
  __int64 v85; // r11
  ADDRESS_FAMILY v86; // cx
  int v87; // esi
  ADDRESS_FAMILY v88; // dx
  UCHAR v89; // al
  int v90; // r8d
  __int64 v91; // rdx
  int v92; // ebx
  __int64 v93; // rax
  KIRQL v94; // [rsp+80h] [rbp-80h]
  __int16 v95; // [rsp+82h] [rbp-7Eh]
  int v96; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v97; // [rsp+88h] [rbp-78h]
  int v98; // [rsp+88h] [rbp-78h]
  int v99; // [rsp+88h] [rbp-78h]
  KIRQL v100; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK AddressInScope; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v102; // [rsp+A0h] [rbp-60h]
  __int64 v103; // [rsp+A8h] [rbp-58h]
  __int64 v104; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v105; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+C0h] [rbp-40h] BYREF
  KSPIN_LOCK v107; // [rsp+D8h] [rbp-28h]
  __int128 v108; // [rsp+E0h] [rbp-20h]
  _QWORD v109[20]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v110[20]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v111[18]; // [rsp+240h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v113[2]; // [rsp+2E8h] [rbp+1E8h] BYREF

  result = 0LL;
  memset(v113, 0, 28);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v5 = KfRaiseIrql(2u);
    v94 = v5;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*((_DWORD *)SpinLock + 6) & 4) == 0 )
      goto LABEL_72;
    v6 = *(unsigned __int16 **)(a2 + 32);
    v105 = v6;
    if ( !v6 )
    {
      if ( *((_QWORD *)SpinLock + 37) )
      {
        v7 = 0LL;
        v8 = *((_QWORD *)SpinLock + 39);
        v96 = 0;
        if ( *(_DWORD *)(a2 + 56) )
        {
          v96 = InetInspectAncillaryData(
                  *((_QWORD *)SpinLock + 9),
                  *(unsigned __int16 *)(v8 + 24),
                  *(_QWORD *)(a2 + 48));
          if ( v96 < 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeLowerIrql(v5);
            return (unsigned int)v96;
          }
        }
        if ( v8 != *((_QWORD *)SpinLock + 14) )
        {
          v9 = *(_QWORD *)(v8 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v9
                                            + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v9 + 24), 2uLL);
        }
        memset(v110, 0, sizeof(v110));
        v10 = *(_QWORD *)(v8 + 48);
        v11 = *((_QWORD *)SpinLock + 37);
        v12 = *(_QWORD **)(v8 + 40);
        v110[15] = v11;
        v13 = *(__int64 (__fastcall **)(_QWORD *, __int64))(v10 + 64);
        if ( v13 == IpNlpJoinPath )
        {
          if ( v11 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 88)) <= 1 )
              __fastfail(0xEu);
            *(_DWORD *)(v11 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          }
          else
          {
            IppJoinPath(*v12, v110);
          }
        }
        else
        {
          v13(v12, (__int64)v110);
        }
        v14 = v110[15];
        if ( *(_DWORD *)(v110[15] + 28LL) == *((_DWORD *)SpinLock + 72)
          && *(_DWORD *)(v110[15] + 24LL) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v110[15] + 8LL) + 20LL)
          && *((_DWORD *)SpinLock + 73) == UdpUsoEpoch )
        {
          v37 = *((_DWORD *)SpinLock + 6);
          LODWORD(v18) = BYTE10(v113[1]);
          v38 = *(_QWORD *)(SpinLock + 372);
          v103 = *((_QWORD *)SpinLock + 38);
          WORD4(v113[1]) = *((_WORD *)SpinLock + 141);
          *(_QWORD *)((char *)v113 + 12) = v38;
          v39 = *((_DWORD *)SpinLock + 92);
          BYTE10(v113[1]) = ((v37 & 0x400000) != 0 ? 4 : 0) | BYTE10(v113[1]) & 0xF8 | 1 | ((v37 & 0x200000) != 0 ? 2 : 0);
          DWORD2(v113[0]) = v39;
          DWORD1(v113[1]) = *((_DWORD *)SpinLock + 95);
          if ( v103 )
          {
            v18 = (unsigned __int64)IpNlpReferenceNextHop;
            v40 = *(void (**)(void))(*(_QWORD *)(v8 + 48) + 120LL);
            if ( (char *)v40 == (char *)IpNlpReferenceNextHop )
            {
              if ( *(_DWORD *)v103 == 1634496585 )
              {
                v48 = *(_QWORD *)(v103 + 32);
                LODWORD(v18) = *(_DWORD *)(v48 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20));
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v48 + (unsigned int)v18), 2uLL) & 1) != 0 )
                  _InterlockedAdd64((volatile signed __int64 *)(v48 + 24), 2uLL);
              }
              else if ( *(_DWORD *)v103 == 1701736521 )
              {
                v41 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v103 + 96), 2uLL) + 2;
                if ( v41 - 2 < 1 )
                  __fastfail(0xEu);
                if ( v41 >> 1 == 1 && (v41 & 1) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v103 + 8) + 316LL));
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v103 + 8) + 344LL) + 88LL));
                }
              }
            }
            else
            {
              v40();
            }
          }
        }
        else
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          if ( *(_DWORD *)(v14 + 28) == *((_DWORD *)SpinLock + 72)
            && *(_DWORD *)(v14 + 24) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v14 + 8LL) + 20LL) )
          {
            v103 = 0LL;
          }
          else
          {
            memset(v111, 0, 0x88uLL);
            v111[14] = *((_QWORD *)SpinLock + 38);
            *(_QWORD *)&v106.OldIrql = v111;
            v68 = *(_QWORD *)(v8 + 48);
            v107 = 0LL;
            v106.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)v14;
            v106.LockQueue.Lock = 0LL;
            v69 = *(__int64 (__fastcall **)(__int64))(v68 + 80);
            if ( v69 == IpNlpQueryPathInformation )
              PathInformation = IpNlpQueryPathInformation((__int64)&v106);
            else
              PathInformation = v69((__int64)&v106);
            v71 = v111[14];
            v72 = 0;
            v103 = v111[14];
            if ( PathInformation >= 0 )
              v72 = v107;
            if ( v111[14] )
              *((_DWORD *)SpinLock + 72) = HIDWORD(v111[15]);
            v73 = (LOBYTE(v111[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 6) & 0xFFDFFFFF;
            *((_DWORD *)SpinLock + 6) = v73;
            if ( v72 || *(_WORD *)(v8 + 24) == 23 && BYTE1(v111[15]) )
              v74 = 0x400000;
            else
              v74 = 0;
            *((_QWORD *)SpinLock + 38) = v71;
            *((_DWORD *)SpinLock + 6) = v73 & 0xFFBFFFFF | v74;
            if ( v71 )
              InetReferenceNextHopAf(v8, v71);
            *((_WORD *)SpinLock + 141) = InetChecksumPseudoHeaderAf(
                                           v8,
                                           **(_QWORD **)(*(_QWORD *)v14 + 16LL),
                                           *(_QWORD *)(v14 + 16),
                                           17);
          }
          *((_DWORD *)SpinLock + 73) = UdpUsoEpoch;
          if ( *((_DWORD *)SpinLock + 92) && (v83 = *((_QWORD *)SpinLock + 38)) != 0 )
            UdpQueryOffloadSupport(
              (_DWORD)SpinLock,
              *((_QWORD *)SpinLock + 39),
              *((_QWORD *)SpinLock + 37),
              v83,
              *((_WORD *)SpinLock + 140),
              (*((_DWORD *)SpinLock + 6) & 0x400000) != 0,
              (__int64)(SpinLock + 368));
          else
            *(_QWORD *)(SpinLock + 372) = 0LL;
          v15 = *((_DWORD *)SpinLock + 6);
          v16 = *(_QWORD *)(SpinLock + 372);
          WORD4(v113[1]) = *((_WORD *)SpinLock + 141);
          *(_QWORD *)((char *)v113 + 12) = v16;
          v17 = *((_DWORD *)SpinLock + 92);
          BYTE10(v113[1]) = ((v15 & 0x400000) != 0 ? 4 : 0) | BYTE10(v113[1]) & 0xF8 | 1 | ((v15 & 0x200000) != 0 ? 2 : 0);
          DWORD2(v113[0]) = v17;
          DWORD1(v113[1]) = *((_DWORD *)SpinLock + 95);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          memset(&v106, 0, sizeof(v106));
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
          if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v106);
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v106);
          }
        }
        v19 = *((_WORD *)SpinLock + 140);
        AddressInScope = 0LL;
        if ( *((_QWORD *)SpinLock + 5) == v8 )
        {
          v7 = *((_QWORD *)SpinLock + 29);
        }
        else if ( v8 == *((_QWORD *)SpinLock + 32) )
        {
          v7 = *((_QWORD *)SpinLock + 31);
        }
        v102 = v7;
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
          __fastfail(0xEu);
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        v20 = v96;
        v21 = v94;
        goto LABEL_30;
      }
LABEL_72:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v5);
      return 3221225485LL;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
      __fastfail(0xEu);
    v18 = *v6;
    v103 = 0LL;
    v14 = 0LL;
    if ( (_WORD)v18 == 23 )
      v23 = *((_DWORD *)v6 + 6);
    else
      v23 = 0;
    v24 = 8LL;
    v95 = v6[1];
    v25 = 4LL;
    if ( (*((_DWORD *)SpinLock + 6) & 0x80u) == 0 && (_WORD)v18 != 23 && *((_DWORD *)v6 + 1) == -1 )
    {
      v99 = -1073741790;
      LODWORD(v8) = 0;
      goto LABEL_76;
    }
    if ( !*((_QWORD *)SpinLock + 10) )
    {
      LODWORD(v8) = 0;
      v99 = -1073741808;
LABEL_76:
      AddressInScope = 0LL;
      v102 = 0LL;
      if ( dword_14022C424 && (LockHandle.LockQueue = 0LL, byte_14023682A < 0) )
      {
        v75 = *v6;
        LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
        v76 = SOCKADDR_SIZE(v75);
        v78 = SOCKADDR_SIZE(v77);
        LOBYTE(v80) = v79 != 0;
        v81 = v78;
        v82 = InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 5),
                v80,
                *((_QWORD *)SpinLock + 13),
                *((unsigned __int16 *)SpinLock + 84));
        v20 = v99;
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
          (unsigned int)&LockHandle,
          (_DWORD)SpinLock,
          v81,
          v82,
          v76,
          (__int64)v105,
          v99);
      }
      else
      {
        v20 = v99;
      }
      v21 = v94;
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v94);
      goto LABEL_61;
    }
    v26 = *((_WORD *)SpinLock + 87);
    v27 = *((_DWORD *)SpinLock + 6) & 0x20;
    v8 = *((_QWORD *)SpinLock + 14);
    v28 = 2LL;
    if ( !v26 || v27 )
    {
      if ( (_WORD)v18 == 23 && !v6[4] && !v6[5] && !v6[6] && !v6[7] && !v6[8] && v6[9] == 0xFFFF )
      {
        if ( !v27 )
        {
          v100 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel(&qword_1402356F0);
          v8 = qword_140235770;
          if ( qword_140235770 )
          {
            v62 = *(_QWORD *)(qword_140235770 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v62
                                              + (unsigned int)(*(_DWORD *)(v62 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v62 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedAdd64((volatile signed __int64 *)(v62 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1402356F8);
          KeLowerIrql(v100);
          v28 = 2LL;
        }
        v63 = 20LL;
        if ( *v6 != 23 )
          v63 = 16LL;
        v104 = v63;
LABEL_45:
        if ( v8 )
        {
          if ( *((_QWORD *)SpinLock + 5) == v8 )
          {
            v102 = *((_QWORD *)SpinLock + 29);
          }
          else if ( v8 == *((_QWORD *)SpinLock + 32) )
          {
            v102 = *((_QWORD *)SpinLock + 31);
          }
          else
          {
            v102 = 0LL;
          }
          v30 = *((_QWORD *)SpinLock + 13);
          v97 = v30;
          if ( !v30 )
          {
            AddressInScope = 0LL;
LABEL_50:
            v31 = *((_DWORD *)SpinLock + 92);
            BYTE10(v113[1]) &= ~1u;
            DWORD2(v113[0]) = v31;
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            v32 = *(_DWORD *)(a2 + 56);
            if ( v32 )
            {
              v57 = 0;
              v58 = *(_QWORD **)(a2 + 48);
              if ( *(_WORD *)(v8 + 24) != 2 )
                v57 = 41;
              while ( v32 >= 0x10 )
              {
                v59 = *v58;
                if ( *v58 < 0x10uLL )
                  goto LABEL_136;
                v18 = v59 + 7;
                if ( ((v59 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
                  goto LABEL_136;
                v18 &= 0xFFFFFFFFFFFFFFF8uLL;
                if ( v32 < v18 )
                  goto LABEL_136;
                v60 = v58;
                v58 = (_QWORD *)((char *)v58 + v18);
                v32 -= (v59 + 7) & 0xFFFFFFF8;
                v61 = *((_DWORD *)v60 + 2);
                if ( v61 == v57 )
                {
                  if ( *((_DWORD *)v60 + 3) == 60 )
                  {
                    v98 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 9), v18, v59, v58);
                    if ( v98 < 0 )
                      goto LABEL_60;
                    break;
                  }
                }
                else
                {
                  if ( v61 == 0xFFFF )
                  {
                    v64 = *((_DWORD *)v60 + 3) == 12299;
                  }
                  else
                  {
                    if ( v61 != 17 )
                      goto LABEL_136;
                    v64 = *((_DWORD *)v60 + 3) == 2;
                  }
                  if ( !v64 )
                  {
LABEL_136:
                    v98 = -1073741811;
                    goto LABEL_60;
                  }
                }
              }
            }
            if ( v8 == *((_QWORD *)SpinLock + 5) )
              v14 = *((_QWORD *)SpinLock + 10);
            memset(v109, 0, sizeof(v109));
            v109[2] = v102;
            LODWORD(v109[3]) = *(_DWORD *)(a2 + 56);
            v109[4] = *(_QWORD *)(a2 + 48);
            LODWORD(v109[7]) = v23;
            v109[8] = (char *)v6 + v104;
            if ( v14 )
              v109[0] = v14;
            else
              LODWORD(v109[1]) = **((_DWORD **)SpinLock + 10);
            if ( AddressInScope )
            {
              v109[9] = AddressInScope;
            }
            else
            {
              LODWORD(v109[10]) = scopeid_unspecified;
              v109[11] = 0LL;
            }
            v33 = *(_QWORD **)(v8 + 40);
            WORD2(v109[19]) = *((_WORD *)SpinLock + 84);
            HIWORD(v109[19]) = v6[1];
            v109[16] = *((_QWORD *)SpinLock + 9);
            v34 = *(_QWORD *)(v8 + 48);
            LODWORD(v109[19]) = 17;
            v35 = *(__int64 (__fastcall **)(_QWORD *, __int64))(v34 + 64);
            if ( v35 == IpNlpJoinPath )
              v36 = IppJoinPath(*v33, v109);
            else
              v36 = v35(v33, (__int64)v109);
            v14 = v109[15];
            v98 = v36;
            if ( v36 < 0 )
            {
              if ( dword_14022C424 )
              {
                LockHandle.LockQueue = 0LL;
                if ( byte_14023682A < 0 )
                {
                  v49 = *v6;
                  LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
                  v50 = SOCKADDR_SIZE(v49);
                  v52 = SOCKADDR_SIZE(v51);
                  LOBYTE(v54) = v53 != 0;
                  v55 = v52;
                  v56 = InetFormatLocalSockAddrAtDispatchLevel(
                          *((_QWORD *)SpinLock + 5),
                          v54,
                          *((_QWORD *)SpinLock + 13),
                          *((unsigned __int16 *)SpinLock + 84));
                  v20 = v98;
                  McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
                    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                    (unsigned int)&LockHandle,
                    (_DWORD)SpinLock,
                    v55,
                    v56,
                    v50,
                    (__int64)v105,
                    v98);
                  v19 = v95;
                  v21 = v94;
                  goto LABEL_30;
                }
              }
            }
LABEL_60:
            v20 = v98;
            v21 = v94;
LABEL_61:
            v19 = v95;
LABEL_30:
            LOBYTE(v18) = *(_QWORD *)(a2 + 32) == 0LL;
            v22 = UdpSendMessagesOnPath(
                    v20,
                    v18,
                    (_DWORD)SpinLock,
                    v8,
                    v14,
                    AddressInScope,
                    v103,
                    v19,
                    *(_QWORD *)(a2 + 40),
                    *(_QWORD *)a2,
                    *(_QWORD *)(a2 + 8),
                    v102,
                    *(_QWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 56),
                    *(_QWORD *)(a2 + 24),
                    (__int64)v113);
            KeLowerIrql(v21);
            return v22;
          }
          if ( *(_DWORD *)(v30 + 24) != 1 )
          {
            AddressInScope = 0LL;
            goto LABEL_50;
          }
          v42 = *((_QWORD *)SpinLock + 14);
          v107 = *((_QWORD *)SpinLock + 13);
          *(_OWORD *)&v106.LockQueue.Lock = 0LL;
          v106.LockQueue.Next = *(struct _KSPIN_LOCK_QUEUE *volatile *)(v42 + 40);
          v43 = *(_QWORD *)(v42 + 48);
          v108 = 0LL;
          v44 = *(__int64 (__fastcall **)())(v43 + 160);
          if ( v44 == IpNlpValidateLocalAddress )
          {
            if ( (*(_BYTE *)(v30 + 56) & 0x20) != 0 )
            {
              AddressInScope = IppFindAddressInScope(
                                 **(_QWORD **)(v30 + 8),
                                 *(unsigned int *)(*(_QWORD *)(v30 + 16) + 8LL),
                                 **(_QWORD **)(v30 + 16));
              v65 = AddressInScope;
              if ( !AddressInScope )
              {
                v66 = *(_QWORD **)(v97 + 8);
                if ( *(_DWORD *)(v66[6] + 12LL) == 24 )
                {
                  if ( (unsigned __int8)IppIsEphemeralAddressCandidate(
                                          *(_QWORD *)(*v66 + 40LL),
                                          **(_QWORD **)(v97 + 16)) )
                  {
                    IppFindOrCreateLocalEphemeralAddress(v85, v84, &AddressInScope);
                    v65 = AddressInScope;
                  }
                }
              }
              if ( v65 )
              {
                v107 = v65;
                v67 = *((unsigned __int16 *)v106.LockQueue.Next[2].Lock + 2);
                LODWORD(v18) = 9 * v67;
                _InterlockedAdd((volatile signed __int32 *)&v106.LockQueue.Next->Next[34].Lock + 18 * v67 + 1, 2u);
                v47 = 1;
              }
              else
              {
                v47 = 0;
              }
            }
            else
            {
              v45 = *(_QWORD *)(v30 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v45
                                                + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v45 + 20)))),
                      v28) & 1) != 0 )
                _InterlockedAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
              v46 = *((unsigned __int16 *)v106.LockQueue.Next[2].Lock + 2);
              LODWORD(v18) = 9 * v46;
              _InterlockedAdd((volatile signed __int32 *)&v106.LockQueue.Next->Next[34].Lock + 18 * v46 + 1, 2u);
              v47 = 1;
            }
          }
          else
          {
            v47 = ((__int64 (__fastcall *)(struct _KLOCK_QUEUE_HANDLE *, unsigned __int64, unsigned __int64))v44)(
                    &v106,
                    v18,
                    v28);
          }
          if ( v47 )
          {
            AddressInScope = v107;
            if ( v107 )
              goto LABEL_50;
          }
          else
          {
            AddressInScope = 0LL;
          }
          if ( dword_14022C424 )
          {
            LockHandle.LockQueue = 0LL;
            if ( byte_14023682A < 0 )
            {
              v86 = *v6;
              LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)SpinLock;
              v87 = SOCKADDR_SIZE(v86);
              v89 = SOCKADDR_SIZE(v88);
              LOBYTE(v91) = v90 != 0;
              v92 = v89;
              v93 = InetFormatLocalSockAddrAtDispatchLevel(
                      *((_QWORD *)SpinLock + 5),
                      v91,
                      *((_QWORD *)SpinLock + 13),
                      *((unsigned __int16 *)SpinLock + 84));
              McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
                (unsigned int)&LockHandle,
                (_DWORD)SpinLock,
                v92,
                v93,
                v87,
                (__int64)v105,
                0);
            }
          }
          v21 = v94;
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeLowerIrql(v94);
          v19 = v95;
          v20 = -1073741503;
          goto LABEL_30;
        }
LABEL_75:
        v99 = -1073741305;
        goto LABEL_76;
      }
      if ( v27 || *(_WORD *)(v8 + 24) != (_WORD)v18 )
      {
        LODWORD(v8) = 0;
        goto LABEL_75;
      }
    }
    else
    {
      if ( v26 != (_WORD)v18 )
        goto LABEL_100;
      if ( v26 == 23 )
      {
        v29 = (_WORD)v18 == 23;
        if ( (_WORD)v18 != 23 )
          goto LABEL_42;
        if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v6 + 4)) )
LABEL_100:
          v8 = 0LL;
      }
    }
    v29 = (_WORD)v18 == 23;
LABEL_42:
    if ( !v29 )
      v24 = v25;
    v104 = v24;
    goto LABEL_45;
  }
  return result;
}
