/*
 * XREFs of UdpSendMessages
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleBfeEngineAccessCheck
 *     IN6_IS_ADDR_V4MAPPED
 *     InetChecksumPseudoHeaderAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectAncillaryData
 *     InetReferenceNextHopAf
 *     IpNlpQueryPathInformation
 *     IppFindAddressInScope
 *     IppFindOrCreateLocalEphemeralAddress
 *     IppIsEphemeralAddressCandidate
 *     IppJoinPath
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     UdpQueryOffloadSupport
 *     UdpSendMessagesOnPath
 */

__int64 __fastcall UdpSendMessages(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 result; // rax
  KIRQL v5; // r13
  unsigned __int16 *v6; // rsi
  __int64 v7; // r9
  IN_ADDR *v8; // r14
  __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // rax
  KSPIN_LOCK v12; // r8
  __int64 *v13; // rcx
  __int64 (__fastcall *v14)(__int64 *, __int64); // r9
  KSPIN_LOCK v15; // r13
  int v16; // r8d
  __int64 v17; // xmm0_8
  int v18; // eax
  unsigned __int64 v19; // rdx
  unsigned __int16 v20; // r8
  int v21; // r14d
  KIRQL v22; // si
  unsigned int v23; // ebx
  int v24; // ebx
  __int64 v25; // r9
  __int64 v26; // r10
  __int16 v27; // cx
  int v28; // eax
  unsigned __int64 v29; // r8
  bool v30; // zf
  KSPIN_LOCK v31; // r9
  int v32; // eax
  unsigned int v33; // ecx
  __int64 *v34; // rcx
  __int64 v35; // rax
  __int64 (__fastcall *v36)(__int64 *, __int64); // r8
  int v37; // eax
  int v38; // r8d
  __int64 v39; // xmm0_8
  int v40; // eax
  void (*v41)(void); // rax
  signed __int64 v42; // rsi
  KSPIN_LOCK v43; // rcx
  __int64 v44; // rax
  __int64 (__fastcall *v45)(); // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  char v48; // al
  __int64 v49; // r8
  ADDRESS_FAMILY v50; // cx
  int v51; // esi
  ADDRESS_FAMILY v52; // dx
  int v53; // r8d
  int v54; // ebx
  IN_ADDR *v55; // rax
  int v56; // r11d
  __int64 *v57; // r9
  __int64 v58; // r8
  __int64 *v59; // r10
  int v60; // eax
  __int64 v61; // r8
  __int64 v62; // rax
  bool v63; // zf
  PVOID *v64; // r9
  _QWORD *v65; // r10
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 (__fastcall *v68)(__int64); // rax
  int PathInformation; // eax
  unsigned int *v70; // rdx
  int v71; // r8d
  int v72; // eax
  int v73; // ecx
  ADDRESS_FAMILY v74; // cx
  int v75; // esi
  ADDRESS_FAMILY v76; // dx
  int v77; // r8d
  int v78; // ebx
  IN_ADDR *v79; // rax
  _DWORD *v80; // r9
  volatile signed __int64 *v81; // r10
  int *v82; // r11
  ADDRESS_FAMILY v83; // cx
  int v84; // esi
  ADDRESS_FAMILY v85; // dx
  int v86; // r8d
  int v87; // ebx
  IN_ADDR *v88; // rax
  KIRQL v89; // [rsp+80h] [rbp-80h]
  unsigned __int16 v90; // [rsp+82h] [rbp-7Eh]
  int v91; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v92; // [rsp+88h] [rbp-78h]
  int v93; // [rsp+88h] [rbp-78h]
  int v94; // [rsp+88h] [rbp-78h]
  KIRQL v95; // [rsp+90h] [rbp-70h]
  PVOID *AddressInScope; // [rsp+98h] [rbp-68h] BYREF
  IN_ADDR *v97; // [rsp+A0h] [rbp-60h]
  volatile signed __int64 *v98; // [rsp+A8h] [rbp-58h]
  __int64 v99; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v100; // [rsp+B8h] [rbp-48h]
  _KLOCK_QUEUE_HANDLE v101; // [rsp+C0h] [rbp-40h] BYREF
  PVOID *v102; // [rsp+D8h] [rbp-28h]
  __int128 v103; // [rsp+E0h] [rbp-20h]
  _QWORD v104[20]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v105[20]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v106[18]; // [rsp+240h] [rbp+140h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v108[2]; // [rsp+2E8h] [rbp+1E8h] BYREF

  result = 0LL;
  memset(v108, 0, 28);
  if ( *(_QWORD *)(a2 + 40) )
  {
    v5 = KfRaiseIrql(2u);
    v89 = v5;
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    if ( !KeTestSpinLock(SpinLock) )
    {
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (SpinLock[3] & 4) == 0 )
    {
      goto LABEL_72;
    }
    v6 = *(unsigned __int16 **)(a2 + 32);
    v100 = v6;
    if ( !v6 )
    {
      if ( SpinLock[37] )
      {
        v7 = *(unsigned int *)(a2 + 56);
        v8 = 0LL;
        v9 = SpinLock[39];
        v91 = 0;
        if ( (_DWORD)v7 )
        {
          v91 = InetInspectAncillaryData(SpinLock[9], *(_WORD *)(v9 + 24), *(__int64 **)(a2 + 48), v7);
          if ( v91 < 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeLowerIrql(v5);
            return (unsigned int)v91;
          }
        }
        if ( v9 != SpinLock[14] )
        {
          v10 = *(_QWORD *)(v9 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v10
                                            + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
          }
        }
        memset(v105, 0, sizeof(v105));
        v11 = *(_QWORD *)(v9 + 48);
        v12 = SpinLock[37];
        v13 = *(__int64 **)(v9 + 40);
        v105[15] = v12;
        v14 = *(__int64 (__fastcall **)(__int64 *, __int64))(v11 + 64);
        if ( v14 == IpNlpJoinPath )
        {
          if ( v12 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 88)) <= 1 )
            {
              __fastfail(0xEu);
            }
            *(_DWORD *)(v12 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
          }
          else
          {
            IppJoinPath(*v13, (__int64)v105);
          }
        }
        else
        {
          v14(v13, (__int64)v105);
        }
        v15 = v105[15];
        if ( *(_DWORD *)(v105[15] + 28LL) == *((_DWORD *)SpinLock + 72)
          && *(_DWORD *)(v105[15] + 24LL) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v105[15] + 8LL) + 20LL)
          && *((_DWORD *)SpinLock + 73) == UdpUsoEpoch )
        {
          v38 = *((_DWORD *)SpinLock + 6);
          v19 = BYTE10(v108[1]);
          v39 = *(PKSPIN_LOCK)((char *)SpinLock + 372);
          v98 = (volatile signed __int64 *)SpinLock[38];
          WORD4(v108[1]) = *((_WORD *)SpinLock + 141);
          *(_QWORD *)((char *)v108 + 12) = v39;
          v40 = *((_DWORD *)SpinLock + 92);
          BYTE10(v108[1]) = ((v38 & 0x400000) != 0 ? 4 : 0) | BYTE10(v108[1]) & 0xF8 | 1 | ((v38 & 0x200000) != 0 ? 2 : 0);
          DWORD2(v108[0]) = v40;
          DWORD1(v108[1]) = *((_DWORD *)SpinLock + 95);
          if ( v98 )
          {
            v19 = (unsigned __int64)IpNlpReferenceNextHop;
            v41 = *(void (**)(void))(*(_QWORD *)(v9 + 48) + 120LL);
            if ( (char *)v41 == (char *)IpNlpReferenceNextHop )
            {
              if ( *(_DWORD *)v98 == 1634496585 )
              {
                v49 = *((_QWORD *)v98 + 4);
                v19 = (unsigned int)(*(_DWORD *)(v49 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v49 + 20)));
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v49 + v19), 2uLL) & 1) != 0 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v49 + 24), 2uLL);
                }
              }
              else if ( *(_DWORD *)v98 == 1701736521 )
              {
                v42 = _InterlockedExchangeAdd64(v98 + 12, 2uLL) + 2;
                if ( v42 - 2 < 1 )
                {
                  __fastfail(0xEu);
                }
                if ( v42 >> 1 == 1 && (v42 & 1) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v98 + 1) + 316LL));
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v98 + 1) + 344LL) + 88LL));
                }
              }
            }
            else
            {
              v41();
            }
          }
        }
        else
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
          while ( *((_DWORD *)SpinLock + 2) )
          {
            ;
          }
          if ( *(_DWORD *)(v15 + 28) == *((_DWORD *)SpinLock + 72)
            && *(_DWORD *)(v15 + 24) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v15 + 8LL) + 20LL) )
          {
            v98 = 0LL;
          }
          else
          {
            memset(v106, 0, 0x88uLL);
            v106[14] = SpinLock[38];
            *(_QWORD *)&v101.OldIrql = v106;
            v67 = *(_QWORD *)(v9 + 48);
            v102 = 0LL;
            v101.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)v15;
            v101.LockQueue.Lock = 0LL;
            v68 = *(__int64 (__fastcall **)(__int64))(v67 + 80);
            if ( v68 == IpNlpQueryPathInformation )
            {
              PathInformation = IpNlpQueryPathInformation((__int64)&v101);
            }
            else
            {
              PathInformation = v68((__int64)&v101);
            }
            v70 = (unsigned int *)v106[14];
            v71 = 0;
            v98 = (volatile signed __int64 *)v106[14];
            if ( PathInformation >= 0 )
            {
              v71 = (int)v102;
            }
            if ( v106[14] )
            {
              *((_DWORD *)SpinLock + 72) = HIDWORD(v106[15]);
            }
            v72 = (LOBYTE(v106[15]) != 0 ? 0x200000 : 0) | SpinLock[3] & 0xFFDFFFFF;
            *((_DWORD *)SpinLock + 6) = v72;
            if ( v71 || *(_WORD *)(v9 + 24) == 23 && BYTE1(v106[15]) )
            {
              v73 = 0x400000;
            }
            else
            {
              v73 = 0;
            }
            SpinLock[38] = (KSPIN_LOCK)v70;
            *((_DWORD *)SpinLock + 6) = v72 & 0xFFBFFFFF | v73;
            if ( v70 )
            {
              InetReferenceNextHopAf(v9, v70);
            }
            *((_WORD *)SpinLock + 141) = InetChecksumPseudoHeaderAf(
                                           v9,
                                           **(_QWORD **)(*(_QWORD *)v15 + 16LL),
                                           *(_QWORD *)(v15 + 16),
                                           17);
          }
          *((_DWORD *)SpinLock + 73) = UdpUsoEpoch;
          if ( *((_DWORD *)SpinLock + 92) && (v80 = (_DWORD *)SpinLock[38]) != 0LL )
          {
            UdpQueryOffloadSupport(
              (__int64)SpinLock,
              SpinLock[39],
              SpinLock[37],
              v80,
              *((_WORD *)SpinLock + 140),
              (SpinLock[3] & 0x400000) != 0,
              (__int64)(SpinLock + 46));
          }
          else
          {
            *(PKSPIN_LOCK)((char *)SpinLock + 372) = 0LL;
          }
          v16 = *((_DWORD *)SpinLock + 6);
          v17 = *(PKSPIN_LOCK)((char *)SpinLock + 372);
          WORD4(v108[1]) = *((_WORD *)SpinLock + 141);
          *(_QWORD *)((char *)v108 + 12) = v17;
          v18 = *((_DWORD *)SpinLock + 92);
          BYTE10(v108[1]) = ((v16 & 0x400000) != 0 ? 4 : 0) | BYTE10(v108[1]) & 0xF8 | 1 | ((v16 & 0x200000) != 0 ? 2 : 0);
          DWORD2(v108[0]) = v18;
          DWORD1(v108[1]) = *((_DWORD *)SpinLock + 95);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          memset(&v101, 0, sizeof(v101));
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
          if ( !KeTestSpinLock(SpinLock) )
          {
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v101);
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v101);
          }
        }
        v20 = *((_WORD *)SpinLock + 140);
        AddressInScope = 0LL;
        if ( SpinLock[5] == v9 )
        {
          v8 = (IN_ADDR *)SpinLock[29];
        }
        else if ( v9 == SpinLock[32] )
        {
          v8 = (IN_ADDR *)SpinLock[31];
        }
        v97 = v8;
        if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
        {
          __fastfail(0xEu);
        }
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        v21 = v91;
        v22 = v89;
        goto LABEL_30;
      }
LABEL_72:
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v5);
      return 3221225485LL;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    v19 = *v6;
    v98 = 0LL;
    v15 = 0LL;
    if ( (_WORD)v19 == 23 )
    {
      v24 = *((_DWORD *)v6 + 6);
    }
    else
    {
      v24 = 0;
    }
    v25 = 8LL;
    v90 = v6[1];
    v26 = 4LL;
    if ( (*((_DWORD *)SpinLock + 6) & 0x80u) == 0 && (_WORD)v19 != 23 && *((_DWORD *)v6 + 1) == -1 )
    {
      v94 = -1073741790;
      v9 = 0LL;
      goto LABEL_76;
    }
    if ( !SpinLock[10] )
    {
      v9 = 0LL;
      v94 = -1073741808;
LABEL_76:
      AddressInScope = 0LL;
      v97 = 0LL;
      if ( dword_14022C424 && (LockHandle.LockQueue = 0LL, unk_14023682A < 0) )
      {
        v74 = *v6;
        LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
        v75 = SOCKADDR_SIZE(v74);
        v78 = SOCKADDR_SIZE(v76);
        v79 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[5], v77 != 0, SpinLock[13], *((_WORD *)SpinLock + 84));
        v21 = v94;
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
          (const GUID *)&LockHandle,
          SpinLock,
          v78,
          v79,
          v75,
          v100,
          v94);
      }
      else
      {
        v21 = v94;
      }
      v22 = v89;
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v89);
      goto LABEL_61;
    }
    v27 = *((_WORD *)SpinLock + 87);
    v28 = SpinLock[3] & 0x20;
    v9 = SpinLock[14];
    v29 = 2LL;
    if ( !v27 || v28 )
    {
      if ( (_WORD)v19 == 23 && !v6[4] && !v6[5] && !v6[6] && !v6[7] && !v6[8] && v6[9] == 0xFFFF )
      {
        if ( !v28 )
        {
          v95 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1402356F0);
          v9 = qword_140235770;
          if ( qword_140235770 )
          {
            v61 = *(_QWORD *)(qword_140235770 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v61
                                              + (unsigned int)(*(_DWORD *)(v61 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v61 + 20)))),
                    2uLL) & 1) != 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v61 + 24), 2uLL);
            }
          }
          _InterlockedDecrement(dword_1402356F8);
          KeLowerIrql(v95);
          v29 = 2LL;
        }
        v62 = 20LL;
        if ( *v6 != 23 )
        {
          v62 = 16LL;
        }
        v99 = v62;
LABEL_45:
        if ( v9 )
        {
          if ( SpinLock[5] == v9 )
          {
            v97 = (IN_ADDR *)SpinLock[29];
          }
          else if ( v9 == SpinLock[32] )
          {
            v97 = (IN_ADDR *)SpinLock[31];
          }
          else
          {
            v97 = 0LL;
          }
          v31 = SpinLock[13];
          v92 = v31;
          if ( !v31 )
          {
            AddressInScope = 0LL;
LABEL_50:
            v32 = *((_DWORD *)SpinLock + 92);
            BYTE10(v108[1]) &= ~1u;
            DWORD2(v108[0]) = v32;
            _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
            v33 = *(_DWORD *)(a2 + 56);
            if ( v33 )
            {
              v56 = 0;
              v57 = *(__int64 **)(a2 + 48);
              if ( *(_WORD *)(v9 + 24) != 2 )
              {
                v56 = 41;
              }
              while ( v33 >= 0x10 )
              {
                v58 = *v57;
                if ( (unsigned __int64)*v57 < 0x10 )
                {
                  goto LABEL_136;
                }
                v19 = v58 + 7;
                if ( ((v58 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
                {
                  goto LABEL_136;
                }
                v19 &= 0xFFFFFFFFFFFFFFF8uLL;
                if ( v33 < v19 )
                {
                  goto LABEL_136;
                }
                v59 = v57;
                v57 = (__int64 *)((char *)v57 + v19);
                v33 -= (v58 + 7) & 0xFFFFFFF8;
                v60 = *((_DWORD *)v59 + 2);
                if ( v60 == v56 )
                {
                  if ( *((_DWORD *)v59 + 3) == 60 )
                  {
                    v93 = AleBfeEngineAccessCheck(SpinLock[9], v19, v58, (__int64)v57);
                    if ( v93 < 0 )
                    {
                      goto LABEL_60;
                    }
                    break;
                  }
                }
                else
                {
                  if ( v60 == 0xFFFF )
                  {
                    v63 = *((_DWORD *)v59 + 3) == 12299;
                  }
                  else
                  {
                    if ( v60 != 17 )
                    {
                      goto LABEL_136;
                    }
                    v63 = *((_DWORD *)v59 + 3) == 2;
                  }
                  if ( !v63 )
                  {
LABEL_136:
                    v93 = -1073741811;
                    goto LABEL_60;
                  }
                }
              }
            }
            if ( v9 == SpinLock[5] )
            {
              v15 = SpinLock[10];
            }
            memset(v104, 0, sizeof(v104));
            v104[2] = v97;
            LODWORD(v104[3]) = *(_DWORD *)(a2 + 56);
            v104[4] = *(_QWORD *)(a2 + 48);
            LODWORD(v104[7]) = v24;
            v104[8] = (char *)v6 + v99;
            if ( v15 )
            {
              v104[0] = v15;
            }
            else
            {
              LODWORD(v104[1]) = *(_DWORD *)SpinLock[10];
            }
            if ( AddressInScope )
            {
              v104[9] = AddressInScope;
            }
            else
            {
              LODWORD(v104[10]) = scopeid_unspecified;
              v104[11] = 0LL;
            }
            v34 = *(__int64 **)(v9 + 40);
            WORD2(v104[19]) = *((_WORD *)SpinLock + 84);
            HIWORD(v104[19]) = v6[1];
            v104[16] = SpinLock[9];
            v35 = *(_QWORD *)(v9 + 48);
            LODWORD(v104[19]) = 17;
            v36 = *(__int64 (__fastcall **)(__int64 *, __int64))(v35 + 64);
            if ( v36 == IpNlpJoinPath )
            {
              v37 = IppJoinPath(*v34, (__int64)v104);
            }
            else
            {
              v37 = v36(v34, (__int64)v104);
            }
            v15 = v104[15];
            v93 = v37;
            if ( v37 < 0 )
            {
              if ( dword_14022C424 )
              {
                LockHandle.LockQueue = 0LL;
                if ( unk_14023682A < 0 )
                {
                  v50 = *v6;
                  LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
                  v51 = SOCKADDR_SIZE(v50);
                  v54 = SOCKADDR_SIZE(v52);
                  v55 = InetFormatLocalSockAddrAtDispatchLevel(
                          SpinLock[5],
                          v53 != 0,
                          SpinLock[13],
                          *((_WORD *)SpinLock + 84));
                  v21 = v93;
                  McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                    (const GUID *)&LockHandle,
                    SpinLock,
                    v54,
                    v55,
                    v51,
                    v100,
                    v93);
                  v20 = v90;
                  v22 = v89;
                  goto LABEL_30;
                }
              }
            }
LABEL_60:
            v21 = v93;
            v22 = v89;
LABEL_61:
            v20 = v90;
LABEL_30:
            LOBYTE(v19) = *(_QWORD *)(a2 + 32) == 0LL;
            v23 = UdpSendMessagesOnPath(
                    v21,
                    v19,
                    SpinLock,
                    v9,
                    (__int64 *)v15,
                    (__int64)AddressInScope,
                    v98,
                    v20,
                    *(_QWORD *)(a2 + 40),
                    *(_QWORD *)a2,
                    *(_QWORD *)(a2 + 8),
                    v97,
                    *(_QWORD **)(a2 + 48),
                    *(_DWORD *)(a2 + 56),
                    *(_QWORD **)(a2 + 24),
                    (__int64)v108);
            KeLowerIrql(v22);
            return v23;
          }
          if ( *(_DWORD *)(v31 + 24) != 1 )
          {
            AddressInScope = 0LL;
            goto LABEL_50;
          }
          v43 = SpinLock[14];
          v102 = (PVOID *)SpinLock[13];
          *(_OWORD *)&v101.LockQueue.Lock = 0LL;
          v101.LockQueue.Next = *(_KSPIN_LOCK_QUEUE **)(v43 + 40);
          v44 = *(_QWORD *)(v43 + 48);
          v103 = 0LL;
          v45 = *(__int64 (__fastcall **)())(v44 + 160);
          if ( v45 == IpNlpValidateLocalAddress )
          {
            if ( (*(_BYTE *)(v31 + 56) & 0x20) != 0 )
            {
              AddressInScope = IppFindAddressInScope(
                                 **(_QWORD **)(v31 + 8),
                                 *(_DWORD *)(*(_QWORD *)(v31 + 16) + 8LL),
                                 **(char ***)(v31 + 16));
              v64 = AddressInScope;
              if ( !AddressInScope )
              {
                v65 = *(_QWORD **)(v92 + 8);
                if ( *(_DWORD *)(v65[6] + 12LL) == 24
                  && IppIsEphemeralAddressCandidate(*(int **)(*v65 + 40LL), **(int ***)(v92 + 16)) )
                {
                  IppFindOrCreateLocalEphemeralAddress(v82, v81, &AddressInScope);
                  v64 = AddressInScope;
                }
              }
              if ( v64 )
              {
                v102 = v64;
                v66 = *((unsigned __int16 *)v101.LockQueue.Next[2].Lock + 2);
                v19 = 9 * v66;
                _InterlockedAdd((volatile signed __int32 *)&v101.LockQueue.Next->Next[34].Lock + 18 * v66 + 1, 2u);
                v48 = 1;
              }
              else
              {
                v48 = 0;
              }
            }
            else
            {
              v46 = *(_QWORD *)(v31 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v46
                                                + (unsigned int)(*(_DWORD *)(v46 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v46 + 20)))),
                      v29) & 1) != 0 )
              {
                _InterlockedAdd64((volatile signed __int64 *)(v46 + 24), 2uLL);
              }
              v47 = *((unsigned __int16 *)v101.LockQueue.Next[2].Lock + 2);
              v19 = 9 * v47;
              _InterlockedAdd((volatile signed __int32 *)&v101.LockQueue.Next->Next[34].Lock + 18 * v47 + 1, 2u);
              v48 = 1;
            }
          }
          else
          {
            v48 = ((__int64 (__fastcall *)(_KLOCK_QUEUE_HANDLE *, unsigned __int64, unsigned __int64))v45)(
                    &v101,
                    v19,
                    v29);
          }
          if ( v48 )
          {
            AddressInScope = v102;
            if ( v102 )
            {
              goto LABEL_50;
            }
          }
          else
          {
            AddressInScope = 0LL;
          }
          if ( dword_14022C424 )
          {
            LockHandle.LockQueue = 0LL;
            if ( unk_14023682A < 0 )
            {
              v83 = *v6;
              LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)SpinLock;
              v84 = SOCKADDR_SIZE(v83);
              v87 = SOCKADDR_SIZE(v85);
              v88 = InetFormatLocalSockAddrAtDispatchLevel(
                      SpinLock[5],
                      v86 != 0,
                      SpinLock[13],
                      *((_WORD *)SpinLock + 84));
              McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &UDP_SEND_MESSAGES_VALIDATION_FAILURE,
                (const GUID *)&LockHandle,
                SpinLock,
                v87,
                v88,
                v84,
                v100,
                0);
            }
          }
          v22 = v89;
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeLowerIrql(v89);
          v20 = v90;
          v21 = -1073741503;
          goto LABEL_30;
        }
LABEL_75:
        v94 = -1073741305;
        goto LABEL_76;
      }
      if ( v28 || *(_WORD *)(v9 + 24) != (_WORD)v19 )
      {
        v9 = 0LL;
        goto LABEL_75;
      }
    }
    else
    {
      if ( v27 != (_WORD)v19 )
      {
        goto LABEL_100;
      }
      if ( v27 == 23 )
      {
        v30 = (_WORD)v19 == 23;
        if ( (_WORD)v19 != 23 )
        {
          goto LABEL_42;
        }
        if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v6 + 4)) )
        {
LABEL_100:
          v9 = 0LL;
        }
      }
    }
    v30 = (_WORD)v19 == 23;
LABEL_42:
    if ( !v30 )
    {
      v25 = v26;
    }
    v99 = v25;
    goto LABEL_45;
  }
  return result;
}
