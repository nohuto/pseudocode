/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x140085514
 * Callers:
 *     RawSendMessages @ 0x140085068 (RawSendMessages.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     NlppNextHopAddressType @ 0x14003D040 (NlppNextHopAddressType.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     IppFillChecksumAtOffset @ 0x14006EF20 (IppFillChecksumAtOffset.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetSendDatagramsOnPathAf @ 0x1400B8FE0 (InetSendDatagramsOnPathAf.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x14011A638 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x140128A08 (McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        struct _KSPIN_LOCK_QUEUE *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  PVOID v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rdi
  int v18; // r12d
  _DWORD *v19; // rax
  _QWORD *v20; // rbx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  _QWORD *v25; // rdx
  _DWORD *v26; // r8
  _QWORD *v27; // rcx
  KIRQL v28; // al
  unsigned __int64 v29; // r9
  __int64 v30; // rsi
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned int v35; // ecx
  unsigned int v36; // eax
  struct _MDL *Pool2; // rax
  __int64 v38; // rax
  __int64 (__fastcall *v39)(__int64); // rax
  int v40; // eax
  volatile signed __int64 *v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rcx
  ADDRESS_FAMILY *v48; // rbx
  int v49; // esi
  int v50; // ebx
  int v51; // edx
  KIRQL v52; // al
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rcx
  ADDRESS_FAMILY *v57; // rbx
  int v58; // edx
  ADDRESS_FAMILY *v59; // rax
  ADDRESS_FAMILY v60; // cx
  UCHAR v61; // al
  int v62; // r8d
  __int64 v63; // r9
  int v64; // [rsp+28h] [rbp-E8h]
  KIRQL NewIrql; // [rsp+90h] [rbp-80h]
  unsigned int v66; // [rsp+94h] [rbp-7Ch]
  ULONG Length[2]; // [rsp+98h] [rbp-78h]
  ADDRESS_FAMILY *Lengtha; // [rsp+98h] [rbp-78h]
  _QWORD *VirtualAddress; // [rsp+A0h] [rbp-70h]
  unsigned __int64 VirtualAddressb; // [rsp+A0h] [rbp-70h]
  PVOID VirtualAddressa; // [rsp+A0h] [rbp-70h]
  __int16 v73; // [rsp+A8h] [rbp-68h]
  _DWORD *v74[18]; // [rsp+E0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+170h] [rbp+60h] BYREF
  __int128 v76; // [rsp+188h] [rbp+78h] BYREF
  _DWORD **v77; // [rsp+198h] [rbp+88h]
  __int64 v78; // [rsp+1A0h] [rbp+90h]

  v12 = 0LL;
  v13 = (__int64)a5;
  v14 = a4;
  v18 = a1;
  LockHandle.LockQueue.Next = a7;
  if ( (int)a1 < 0 )
    goto LABEL_24;
  if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2)
    || !a5
    || (v32 = *a5, !*(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL)) )
  {
    if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
      goto LABEL_5;
    memset(v74, 0, 0x88uLL);
    v78 = 0LL;
    v77 = v74;
    *((_QWORD *)&v76 + 1) = a9;
    v38 = *(_QWORD *)(v14 + 48);
    *(_QWORD *)&v76 = a5;
    v39 = *(__int64 (__fastcall **)(__int64))(v38 + 80);
    v40 = v39 == IpNlpQueryPathInformation ? IpNlpQueryPathInformation((__int64)&v76) : v39((__int64)&v76);
    v18 = v40;
    if ( v40 >= 0 )
    {
      v41 = (volatile signed __int64 *)v74[14];
      if ( v74[14] )
      {
        if ( (unsigned int)NlppNextHopAddressType(v74[14]) == 4 )
          v18 = -1073741790;
      }
      else
      {
        v18 = -1073741251;
      }
      InetDereferenceNextHopAf(v14, v41);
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
              goto LABEL_22;
            v21 = 0xFFFFLL;
            v22 = *(_QWORD *)(a10 + 24);
            if ( *(_WORD *)(v14 + 24) != 23 )
              v21 = 65515LL;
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
                v35 = *(_DWORD *)(a10 + 24);
                if ( v35 >= *(_DWORD *)(v24 + 40) - (int)v23 )
                  v35 = *(_DWORD *)(v24 + 40) - v23;
                *(_QWORD *)Length = v35;
                VirtualAddressb = v23 + *(_QWORD *)(v24 + 32) + *(unsigned int *)(v24 + 44);
                v36 = MmSizeOfMdl((PVOID)VirtualAddressb, v35);
                Pool2 = (struct _MDL *)ExAllocatePool2(66LL, v36, 1297113426LL);
                *(_QWORD *)&v76 = Pool2;
                *v20 = Pool2;
                if ( !Pool2 )
                  goto LABEL_21;
                Pool2->Next = 0LL;
                Pool2->ByteCount = Length[0];
                Pool2->ByteOffset = VirtualAddressb & 0xFFF;
                Pool2->MdlFlags = 0;
                Pool2->StartVa = (PVOID)(VirtualAddressb & 0xFFFFFFFFFFFFF000uLL);
                Pool2->Size = 8 * (((VirtualAddressb & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 48;
                IoBuildPartialMdl(*(PMDL *)(a10 + 8), Pool2, (PVOID)VirtualAddressb, Length[0]);
                v24 = v76;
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
            LOBYTE(v64) = 0;
            VirtualAddress = (_QWORD *)NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                         RawSendMessagesDatagramsComplete,
                                         v20,
                                         v24,
                                         0LL,
                                         *(_DWORD *)(a10 + 24),
                                         v64);
            v25 = VirtualAddress;
            if ( !VirtualAddress )
            {
              v27 = (_QWORD *)*v20;
              if ( *v20 )
              {
                if ( (*((_BYTE *)v27 + 10) & 0x20) != 0 )
                  MmUnmapLockedPages((PVOID)v27[3], (PMDL)*v20);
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
            if ( byte_140236822 < 0 )
            {
              v52 = KfRaiseIrql(2u);
              v53 = *(_QWORD *)(a2 + 56);
              NewIrql = v52;
              LOBYTE(v54) = v53 != v14;
              v55 = InetFormatLocalSockAddrAtDispatchLevel(v53, v54, *(_QWORD *)(a2 + 112), 0LL);
              v56 = *(_QWORD *)(a2 + 56);
              v57 = (ADDRESS_FAMILY *)v55;
              LOBYTE(v58) = v56 != v14;
              v59 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                        *(unsigned __int16 *)(v56 + 24),
                                        v58,
                                        1,
                                        *(_QWORD *)(v13 + 16),
                                        *(_DWORD *)(v13 + 8),
                                        0);
              if ( dword_14022C424 )
              {
                v76 = 0LL;
                if ( byte_140236822 < 0 )
                {
                  v60 = *v59;
                  *(_QWORD *)&v76 = a2;
                  SOCKADDR_SIZE(v60);
                  v61 = SOCKADDR_SIZE(*v57);
                  McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
                    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&RAW_ENDPOINT_SEND_MESSAGES,
                    (unsigned int)&v76,
                    a2,
                    *(_DWORD *)(a2 + 64),
                    v66,
                    *(_DWORD *)(a10 + 24),
                    v61,
                    (__int64)v57,
                    v62,
                    v63);
                }
              }
              KeLowerIrql(NewIrql);
              v25 = VirtualAddress;
            }
            if ( *(_WORD *)(v14 + 24) == 23 && *(_DWORD *)(a2 + 64) == 58 && (v42 = v25[1], *(_DWORD *)(v42 + 24)) )
            {
              v73 = 2;
              if ( v42 )
              {
                do
                {
                  IppFillChecksumAtOffset(0, 2u, v42);
                  v42 = *(_QWORD *)v42;
                }
                while ( v42 );
                v13 = (__int64)a5;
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
              (_DWORD)VirtualAddress,
              LockHandle.LockQueue.Next,
              a8,
              a9,
              v13,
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
      goto LABEL_26;
    goto LABEL_25;
  }
  LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
  v18 = -1073741634;
  v33 = 320 * v32;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v32 + 10);
  if ( byte_140236828 < 0 )
  {
    v44 = *(_QWORD *)(a2 + 56);
    LOBYTE(v33) = v44 != v14;
    v45 = InetFormatLocalSockAddrAtDispatchLevel(v44, v33, *(_QWORD *)(a2 + 112), 0LL);
    v47 = *(_QWORD *)(a2 + 56);
    v48 = (ADDRESS_FAMILY *)v45;
    VirtualAddressa = (PVOID)v45;
    LOBYTE(v46) = v47 != v14;
    Lengtha = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v47 + 24),
                                  v46,
                                  1,
                                  a5[2],
                                  *((_DWORD *)a5 + 2),
                                  0);
    if ( dword_14022C424 )
    {
      LockHandle.LockQueue = 0LL;
      if ( byte_140236828 < 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        LockHandle.LockQueue.Lock = 0LL;
        LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)a2;
        v49 = SOCKADDR_SIZE(*Lengtha);
        v50 = SOCKADDR_SIZE(*v48);
        PsGetProcessStartKey(*(_QWORD *)(a2 + 72));
        McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v51,
          (unsigned int)&LockHandle,
          3,
          a2,
          v50,
          (__int64)VirtualAddressa,
          v49,
          (__int64)Lengtha);
        v14 = a4;
        v13 = (__int64)a5;
      }
    }
  }
LABEL_25:
  InetLeavePathAf(v14, v13);
LABEL_26:
  v30 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      RtlAcquireWriteLock(a2, &LockHandle);
      v43 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v30 = v43;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a2 + 120), v30);
  }
  if ( v14 != *(_QWORD *)(a2 + 120) && v14 )
    InetDereferenceAf((_QWORD *)v14);
  if ( v12 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 6, 0xFFFFFFFF) != 1 )
      return 259LL;
    v18 = *((_DWORD *)v12 + 10);
    v34 = *((_QWORD *)v12 + 4);
  }
  else
  {
    v34 = 0LL;
  }
  a11(a12, (unsigned int)v18, v34);
  RawDereferenceEndpoint((volatile signed __int32 *)a2);
  if ( v12 )
    PplFreeToLookasideList(RawSendMessageListPool, v12);
  return 259LL;
}
