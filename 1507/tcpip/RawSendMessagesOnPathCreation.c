/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C00934A4
 * Callers:
 *     RawSendMessages @ 0x1C00930F8 (RawSendMessages.c)
 *     RawSendOnJoinPathComplete @ 0x1C01348E0 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     InetQueryPathInfoAf @ 0x1C009D350 (InetQueryPathInfoAf.c)
 *     IppFillChecksumAtOffset @ 0x1C00AEA8C (IppFillChecksumAtOffset.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qpqbqbqqq @ 0x1C011C388 (Template_qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C011C65C (NlppNextHopAddressType.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C0134BE8 (WPP_SF_q_SOCKADDR_DD.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  __int64 v13; // r13
  __int64 v14; // r12
  __int64 v16; // rsi
  int PathInfoAf; // r14d
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  struct _MDL *v24; // r8
  __int64 v25; // rax
  __int64 v26; // r9
  _QWORD *v27; // rbx
  __int64 v28; // rax
  _QWORD *v29; // rax
  KIRQL v30; // al
  __int64 v31; // r8
  __int64 v32; // r12
  __int64 v33; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  ADDRESS_FAMILY *v37; // r12
  UCHAR v38; // al
  __int64 v39; // rdx
  int v40; // r9d
  __int64 v41; // r11
  __int64 v42; // rcx
  unsigned int v43; // r9d
  unsigned int v44; // eax
  struct _MDL *PoolWithTag; // rax
  KIRQL v46; // al
  __int64 v47; // r10
  KIRQL v48; // bl
  int v49; // edx
  ADDRESS_FAMILY *v50; // rax
  UCHAR v51; // al
  __int64 v52; // r8
  __int64 *v53; // rbx
  PMDL v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rbx
  __int64 v57; // rax
  int v58; // [rsp+28h] [rbp-D8h]
  int v59; // [rsp+30h] [rbp-D0h]
  unsigned int v60; // [rsp+60h] [rbp-A0h]
  __int16 v61; // [rsp+64h] [rbp-9Ch]
  ULONG Length[2]; // [rsp+68h] [rbp-98h]
  ULONG Lengtha; // [rsp+68h] [rbp-98h]
  ADDRESS_FAMILY *v64; // [rsp+70h] [rbp-90h]
  struct _MDL *v66; // [rsp+98h] [rbp-68h]
  __int64 v67; // [rsp+A8h] [rbp-58h]
  __int64 v68; // [rsp+B0h] [rbp-50h]
  unsigned __int64 VirtualAddress; // [rsp+B8h] [rbp-48h]
  __int128 v70; // [rsp+D0h] [rbp-30h]
  _QWORD v71[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v72; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v74[7]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v75[26]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v76[16]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v77[2]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v13 = a5;
  v14 = a10;
  v16 = a2;
  PathInfoAf = a1;
  v18 = 0LL;
  v60 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_25;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, 0LL)
    && a5
    && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v35 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v35 + 80);
    if ( (dword_1C01C6D38 & 2) != 0 )
    {
      v36 = *(_QWORD *)(v16 + 56);
      LOBYTE(v35) = v36 != a4;
      v37 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v36, v35, *(_QWORD *)(v16 + 112), 0LL);
      v64 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(*(_QWORD *)(v16 + 56) + 24LL),
                                *(_QWORD *)(v16 + 56) != a4,
                                1,
                                *(_QWORD *)(a5 + 16),
                                *(_DWORD *)(a5 + 8),
                                0);
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D38 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(v16 + 72));
        v77[1] = 0LL;
        v77[0] = v16;
        SOCKADDR_SIZE(*v64);
        v38 = SOCKADDR_SIZE(*v37);
        Template_qpqbqbqqq(*(_DWORD *)(v39 + 8), v39, (unsigned int)v77, 3, v16, v38, (__int64)v37, v40, v41);
      }
    }
    goto LABEL_25;
  }
  if ( a3 || (*(_DWORD *)(v16 + 24) & 0x20) != 0 )
    goto LABEL_5;
  memset(v76, 0, 120);
  PathInfoAf = InetQueryPathInfoAf(a4, a5, a9, *(_QWORD *)(v16 + 88), (__int64)v76, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v76[12] )
    {
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
        PathInfoAf = -1073741790;
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    (*(void (**)(void))(*(_QWORD *)(a4 + 48) + 160LL))();
    if ( PathInfoAf >= 0 )
    {
LABEL_5:
      v19 = FsbAllocate(RawSendMessageListPool);
      v68 = v19;
      v18 = v19;
      if ( !v19 )
      {
        PathInfoAf = -1073741801;
        goto LABEL_25;
      }
      *(_DWORD *)(v19 + 24) = 1;
      PathInfoAf = 259;
      *(_QWORD *)(v19 + 16) = v16;
      *(_QWORD *)(v19 + 32) = 0LL;
      *(_QWORD *)(v19 + 8) = a12;
      *(_QWORD *)v19 = a11;
      *(_DWORD *)(v19 + 40) = 0;
      if ( !a10 )
        goto LABEL_24;
      while ( 1 )
      {
        v20 = FsbAllocate(RawSendMessagesPool);
        if ( !v20 )
          goto LABEL_76;
        v21 = 65515LL;
        if ( *(_WORD *)(a4 + 24) == 23 )
          v21 = 0xFFFFLL;
        v22 = *(_QWORD *)(v14 + 24);
        if ( v22 > v21 )
        {
          FsbFree(v20);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_24:
          v30 = KfRaiseIrql(2u);
          v31 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v31 + *(_QWORD *)(a4 + 128) + 16) += v60;
          KeLowerIrql(v30);
          goto LABEL_25;
        }
        if ( !v22 )
          break;
        v23 = *(unsigned int *)(v14 + 16);
        if ( !(_DWORD)v23 )
        {
          v24 = *(struct _MDL **)(v14 + 8);
LABEL_14:
          *(_QWORD *)v20 = 0LL;
          goto LABEL_15;
        }
        v42 = *(_QWORD *)(v14 + 8);
        v43 = *(_DWORD *)(v42 + 40) - v23;
        if ( (unsigned int)v22 < v43 )
          v43 = *(_QWORD *)(v14 + 24);
        Lengtha = v43;
        VirtualAddress = v23 + *(_QWORD *)(v42 + 32) + *(unsigned int *)(v42 + 44);
        v67 = v43;
        v44 = MmSizeOfMdl((PVOID)VirtualAddress, v43);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4D506152u);
        v66 = PoolWithTag;
        *(_QWORD *)v20 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_75;
        PoolWithTag->Next = 0LL;
        PoolWithTag->ByteCount = v67;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->StartVa = (PVOID)(VirtualAddress & 0xFFFFFFFFFFFFF000uLL);
        PoolWithTag->ByteOffset = VirtualAddress & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddress & 0xFFF) + v67 + 4095) >> 12) + 6);
        IoBuildPartialMdl(*(PMDL *)(v14 + 8), PoolWithTag, (PVOID)VirtualAddress, Lengtha);
        v24 = v66;
        **(_QWORD **)v20 = **(_QWORD **)(v14 + 8);
LABEL_15:
        LOBYTE(v58) = 0;
        v25 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v20,
                v24,
                0LL,
                *(_DWORD *)(v14 + 24),
                v58);
        *(_QWORD *)Length = v25;
        if ( !v25 )
        {
          v54 = *(PMDL *)v20;
          if ( *(_QWORD *)v20 )
          {
            if ( (v54->MdlFlags & 0x20) != 0 )
              MmUnmapLockedPages(v54->MappedSystemVa, *(PMDL *)v20);
            ExFreePoolWithTag(*(PVOID *)v20, 0);
            *(_QWORD *)v20 = 0LL;
          }
LABEL_75:
          FsbFree(v20);
LABEL_76:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_24;
        }
        *(_QWORD *)(v20 + 8) = v18;
        *(_QWORD *)(v18 + 32) += *(_QWORD *)(v14 + 24);
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v60;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v46 = KfRaiseIrql(2u);
          v47 = *(_QWORD *)(v16 + 56);
          v48 = v46;
          LOBYTE(v49) = v47 != a4;
          v50 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v47 + 24),
                                    v49,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            *(_QWORD *)&v70 = v50;
            v51 = SOCKADDR_SIZE(*v50);
            v59 = *(_DWORD *)(v14 + 24);
            WORD4(v70) = v51;
            v72 = v70;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v52 + 24), v51, v52, v16, (__int64)&v72, v60, v59);
          }
          KeLowerIrql(v48);
          v25 = *(_QWORD *)Length;
        }
        if ( *(_WORD *)(a4 + 24) == 23
          && *(_DWORD *)(v16 + 64) == 58
          && (v53 = *(__int64 **)(v25 + 8), *((_DWORD *)v53 + 6)) )
        {
          v61 = 2;
          if ( v53 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v53, v26);
              v53 = (__int64 *)*v53;
            }
            while ( v53 );
            v16 = a2;
            v13 = a5;
          }
        }
        else
        {
          v61 = -1;
        }
        memset(&v75[1], 0, 0xC8uLL);
        v27 = *(_QWORD **)Length;
        v75[9] = a7;
        HIDWORD(v75[8]) = a8;
        v75[3] = a9;
        LOWORD(v75[7]) = *(_WORD *)(v16 + 64);
        v28 = *(_QWORD *)(v16 + 88);
        v75[4] = v13;
        v75[2] = 0LL;
        HIDWORD(v75[7]) = 0;
        v75[5] = 0LL;
        HIDWORD(v75[6]) = 0;
        v75[1] = v28;
        do
        {
          v75[0] = v27;
          v29 = v27;
          if ( v27[20] )
          {
            LOWORD(v75[6]) = -1;
          }
          else
          {
            LOWORD(v75[6]) = v61;
            LOWORD(v75[8]) = 0;
          }
          v27 = (_QWORD *)*v27;
          *v29 = 0LL;
          (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(a4 + 48) + 16LL))(*(_QWORD *)(a4 + 40), v75);
        }
        while ( v27 );
        v14 = *(_QWORD *)v14;
        v18 = v68;
        v16 = a2;
        v13 = a5;
        if ( !v14 )
          goto LABEL_24;
      }
      v24 = 0LL;
      goto LABEL_14;
    }
  }
LABEL_25:
  if ( v13 )
  {
    v71[0] = v13;
    v71[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v71);
  }
  v32 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(v16 + 112) )
    {
      RtlAcquireWriteLock(v16, &LockHandle);
      v55 = *(_QWORD *)(v16 + 112);
      *(_QWORD *)(v16 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v32 = v55;
    }
    v56 = *(_QWORD *)(v16 + 120);
    memset(&v74[1], 0, 0x28uLL);
    v74[0] = *(_QWORD *)(v56 + 40);
    v57 = *(_QWORD *)(v56 + 48);
    v74[3] = v32;
    (*(void (__fastcall **)(_QWORD *))(v57 + 184))(v74);
  }
  if ( a4 != *(_QWORD *)(v16 + 120) && a4 )
    InetDereferenceAf(a4);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v33 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v33 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v33);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(v16);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
