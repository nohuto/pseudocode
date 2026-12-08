/*
 * XREFs of RawSendMessagesOnPathCreation
 * Callers:
 *     RawSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetLeavePathAf
 *     InetSendDatagramsOnPathAf
 *     IpNlpQueryPathInformation
 *     IppFillChecksumAtOffset
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     memset
 *     NlppNextHopAddressType
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     RawDereferenceEndpoint
 *     RtlAcquireWriteLock
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        int a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        _KSPIN_LOCK_QUEUE *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  PVOID v12; // r15
  __int64 *v13; // rsi
  __int64 v14; // rdi
  int v18; // r12d
  _DWORD *v19; // rax
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 *v25; // rdx
  _DWORD *v26; // r8
  _QWORD *v27; // rcx
  KIRQL v28; // al
  unsigned __int64 v29; // r9
  __int64 v30; // rsi
  __int64 v32; // rax
  __int64 v33; // r8
  unsigned int v34; // ecx
  unsigned int v35; // eax
  _MDL *Pool2; // rax
  __int64 v37; // rax
  __int64 (__fastcall *v38)(__int64); // rax
  int v39; // eax
  volatile signed __int64 *v40; // rcx
  __int64 v41; // rbx
  __int64 v42; // rbx
  IN_ADDR *v43; // rbx
  unsigned __int8 ProcessId; // al
  __int64 v45; // rcx
  char v46; // r14
  int v47; // edi
  int v48; // esi
  int v49; // ebx
  __int64 v50; // rdx
  IN_ADDR *v51; // rbx
  IN_ADDR *v52; // rax
  ADDRESS_FAMILY s_w1; // cx
  UCHAR v54; // al
  int v55; // r8d
  __int64 v56; // r9
  __int64 v57; // [rsp+20h] [rbp-F0h]
  __int64 v58; // [rsp+20h] [rbp-F0h]
  __int64 v59; // [rsp+28h] [rbp-E8h]
  __int64 v60; // [rsp+28h] [rbp-E8h]
  __int64 v61; // [rsp+30h] [rbp-E0h]
  __int64 v62; // [rsp+38h] [rbp-D8h]
  __int64 v63; // [rsp+48h] [rbp-C8h]
  char ProcessStartKey; // [rsp+60h] [rbp-B0h]
  KIRQL NewIrql; // [rsp+90h] [rbp-80h]
  unsigned int v66; // [rsp+94h] [rbp-7Ch]
  ULONG Length[2]; // [rsp+98h] [rbp-78h]
  IN_ADDR *Lengtha; // [rsp+98h] [rbp-78h]
  __int64 *VirtualAddress; // [rsp+A0h] [rbp-70h]
  unsigned __int64 VirtualAddressb; // [rsp+A0h] [rbp-70h]
  IN_ADDR *VirtualAddressa; // [rsp+A0h] [rbp-70h]
  __int16 v73; // [rsp+A8h] [rbp-68h]
  _DWORD *v74[18]; // [rsp+E0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+60h] BYREF
  GUID v76; // [rsp+188h] [rbp+78h] BYREF
  _DWORD **v77; // [rsp+198h] [rbp+88h]
  __int64 v78; // [rsp+1A0h] [rbp+90h]

  v12 = 0LL;
  v13 = a5;
  v14 = a4;
  v18 = a1;
  LockHandle.LockQueue.Next = a7;
  if ( a1 < 0 )
  {
    goto LABEL_24;
  }
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3)
    || !a5
    || (v32 = *a5, !*(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL)) )
  {
    if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    {
      goto LABEL_5;
    }
    memset(v74, 0, 0x88uLL);
    v78 = 0LL;
    v77 = v74;
    *(_QWORD *)v76.Data4 = a9;
    v37 = *(_QWORD *)(v14 + 48);
    *(_QWORD *)&v76.Data1 = a5;
    v38 = *(__int64 (__fastcall **)(__int64))(v37 + 80);
    v39 = v38 == IpNlpQueryPathInformation ? IpNlpQueryPathInformation((__int64)&v76) : v38((__int64)&v76);
    v18 = v39;
    if ( v39 >= 0 )
    {
      v40 = (volatile signed __int64 *)v74[14];
      if ( v74[14] )
      {
        if ( (unsigned int)NlppNextHopAddressType(v74[14]) == 4 )
        {
          v18 = -1073741790;
        }
      }
      else
      {
        v18 = -1073741251;
      }
      InetDereferenceNextHopAf(v14, v40);
      if ( v18 >= 0 )
      {
LABEL_5:
        v19 = PplAllocateFromLookasideList(RawSendMessageListPool);
        v12 = v19;
        if ( v19 )
        {
          v19[6] = 1;
          v18 = 259;
          *((_QWORD *)v19 + 2) = a2;
          *((_QWORD *)v19 + 4) = 0LL;
          *((_QWORD *)v19 + 1) = a12;
          *(_QWORD *)v19 = a11;
          v66 = 0;
          v19[10] = 0;
          while ( a10 )
          {
            v20 = PplAllocateFromLookasideList(RawSendMessagesPool);
            if ( !v20 )
            {
              goto LABEL_22;
            }
            v21 = 0xFFFFLL;
            v22 = *(_QWORD *)(a10 + 24);
            if ( *(_WORD *)(v14 + 24) != 23 )
            {
              v21 = 65515LL;
            }
            if ( v22 > v21 )
            {
              PplFreeToLookasideList(RawSendMessagesPool, v20);
              *((_DWORD *)v12 + 10) = -1073741306;
              break;
            }
            if ( v22 )
            {
              v23 = *(unsigned int *)(a10 + 16);
              v24 = *(_QWORD *)(a10 + 8);
              if ( (_DWORD)v23 )
              {
                v34 = *(_DWORD *)(a10 + 24);
                if ( v34 >= *(_DWORD *)(v24 + 40) - (int)v23 )
                {
                  v34 = *(_DWORD *)(v24 + 40) - v23;
                }
                *(_QWORD *)Length = v34;
                VirtualAddressb = v23 + *(_QWORD *)(v24 + 32) + *(unsigned int *)(v24 + 44);
                v35 = MmSizeOfMdl((PVOID)VirtualAddressb, v34);
                Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v35, 'MPaR');
                *(_QWORD *)&v76.Data1 = Pool2;
                *v20 = Pool2;
                if ( !Pool2 )
                {
                  goto LABEL_21;
                }
                Pool2->Next = 0LL;
                Pool2->ByteCount = Length[0];
                Pool2->ByteOffset = VirtualAddressb & 0xFFF;
                Pool2->MdlFlags = 0;
                Pool2->StartVa = (PVOID)(VirtualAddressb & 0xFFFFFFFFFFFFF000uLL);
                Pool2->Size = 8 * (((VirtualAddressb & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 48;
                IoBuildPartialMdl(*(PMDL *)(a10 + 8), Pool2, (PVOID)VirtualAddressb, Length[0]);
                v24 = *(_QWORD *)&v76.Data1;
                *(_QWORD *)*v20 = **(_QWORD **)(a10 + 8);
              }
              else
              {
                *v20 = 0LL;
              }
            }
            else
            {
              v24 = 0LL;
              *v20 = 0LL;
            }
            LOBYTE(v59) = 0;
            LODWORD(v57) = *(_DWORD *)(a10 + 24);
            VirtualAddress = (__int64 *)NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                          (__int64)RawSendMessagesDatagramsComplete,
                                          (__int64)v20,
                                          v24,
                                          0LL,
                                          v57,
                                          v59);
            v25 = VirtualAddress;
            if ( !VirtualAddress )
            {
              v27 = (_QWORD *)*v20;
              if ( *v20 )
              {
                if ( (*((_BYTE *)v27 + 10) & 0x20) != 0 )
                {
                  MmUnmapLockedPages((PVOID)v27[3], (PMDL)*v20);
                }
                ExFreePoolWithTag((PVOID)*v20, 0);
                *v20 = 0LL;
              }
LABEL_21:
              PplFreeToLookasideList(RawSendMessagesPool, v20);
LABEL_22:
              *((_DWORD *)v12 + 10) = -1073741801;
              break;
            }
            v20[1] = v12;
            *((_QWORD *)v12 + 4) += *(_QWORD *)(a10 + 24);
            _InterlockedIncrement((volatile signed __int32 *)v12 + 6);
            ++v66;
            if ( unk_140236822 < 0 )
            {
              NewIrql = KfRaiseIrql(2u);
              v51 = InetFormatLocalSockAddrAtDispatchLevel(
                      *(_QWORD *)(a2 + 56),
                      *(_QWORD *)(a2 + 56) != v14,
                      *(_QWORD *)(a2 + 112),
                      0);
              v52 = InetFormatSockAddrAtDispatchLevel(
                      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
                      *(_QWORD *)(a2 + 56) != v14,
                      1,
                      (const IN_ADDR *)v13[2],
                      (SCOPE_ID)v13[1],
                      0);
              if ( dword_14022C424 )
              {
                v76 = 0LL;
                if ( unk_140236822 < 0 )
                {
                  s_w1 = v52->S_un.S_un_w.s_w1;
                  *(_QWORD *)&v76.Data1 = a2;
                  SOCKADDR_SIZE(s_w1);
                  v54 = SOCKADDR_SIZE(v51->S_un.S_un_w.s_w1);
                  LODWORD(v63) = v55;
                  LODWORD(v62) = v54;
                  LODWORD(v61) = *(_DWORD *)(a10 + 24);
                  LODWORD(v60) = v66;
                  LODWORD(v58) = *(_DWORD *)(a2 + 64);
                  McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &RAW_ENDPOINT_SEND_MESSAGES,
                    &v76,
                    a2,
                    v58,
                    v60,
                    v61,
                    v62,
                    v51,
                    v63,
                    v56);
                }
              }
              KeLowerIrql(NewIrql);
              v25 = VirtualAddress;
            }
            if ( *(_WORD *)(v14 + 24) == 23 && *(_DWORD *)(a2 + 64) == 58 && (v41 = v25[1], *(_DWORD *)(v41 + 24)) )
            {
              v73 = 2;
              if ( v41 )
              {
                do
                {
                  IppFillChecksumAtOffset(0, 2u, v41);
                  v41 = *(_QWORD *)v41;
                }
                while ( v41 );
                v13 = a5;
                v26 = (_DWORD *)(a2 + 64);
              }
              else
              {
                v26 = (_DWORD *)(a2 + 64);
              }
            }
            else
            {
              v73 = -1;
              v26 = (_DWORD *)(a2 + 64);
            }
            InetSendDatagramsOnPathAf(
              v14,
              VirtualAddress,
              (__int64)LockHandle.LockQueue.Next,
              a8,
              a9,
              (__int64)v13,
              0LL,
              *v26,
              *(_QWORD *)(a2 + 88),
              0LL,
              0,
              v73,
              0,
              0,
              0,
              *(_QWORD *)(a2 + 72),
              *((_QWORD *)v12 + 4));
            a10 = *(_QWORD *)a10;
          }
          v28 = KfRaiseIrql(2u);
          v29 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          *(_QWORD *)(v29 + *(_QWORD *)(v14 + 128) + 16) += v66;
          KeLowerIrql(v28);
        }
        else
        {
          v18 = -1073741801;
        }
      }
    }
LABEL_24:
    if ( !v13 )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
  v18 = -1073741634;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v32 + 10);
  if ( unk_140236828 < 0 )
  {
    v43 = InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a2 + 56),
            *(_QWORD *)(a2 + 56) != v14,
            *(_QWORD *)(a2 + 112),
            0);
    VirtualAddressa = v43;
    Lengtha = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
                *(_QWORD *)(a2 + 56) != v14,
                1,
                (const IN_ADDR *)a5[2],
                (SCOPE_ID)a5[1],
                0);
    if ( dword_14022C424 )
    {
      LockHandle.LockQueue = 0LL;
      if ( unk_140236828 < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        v45 = *a5;
        v46 = ProcessId;
        LockHandle.LockQueue.Lock = 0LL;
        LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)a2;
        v47 = *(_DWORD *)(*(_QWORD *)(v45 + 8) + 8LL);
        v48 = SOCKADDR_SIZE(Lengtha->S_un.S_un_w.s_w1);
        v49 = SOCKADDR_SIZE(v43->S_un.S_un_w.s_w1);
        ProcessStartKey = PsGetProcessStartKey(*(PEPROCESS *)(a2 + 72));
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v50,
          (const GUID *)&LockHandle,
          3,
          a2,
          v49,
          (__int64)VirtualAddressa,
          v48,
          (__int64)Lengtha,
          v63,
          v46,
          v47,
          ProcessStartKey);
        v14 = a4;
        v13 = a5;
      }
    }
  }
LABEL_25:
  InetLeavePathAf(v14, (__int64)v13);
LABEL_26:
  v30 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      RtlAcquireWriteLock(a2, &LockHandle);
      v42 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v30 = v42;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a2 + 120), v30);
  }
  if ( v14 != *(_QWORD *)(a2 + 120) && v14 )
  {
    InetDereferenceAf(v14);
  }
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 6, 0xFFFFFFFF) != 1 )
    {
      return 259LL;
    }
    v18 = *((_DWORD *)v12 + 10);
    v33 = *((_QWORD *)v12 + 4);
  }
  else
  {
    v33 = 0LL;
  }
  a11(a12, (unsigned int)v18, v33);
  RawDereferenceEndpoint(a2);
  if ( v12 )
  {
    PplFreeToLookasideList(RawSendMessageListPool, v12);
  }
  return 259LL;
}
