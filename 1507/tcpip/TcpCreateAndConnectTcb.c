/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C00311D4
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0030220 (TcpTlProviderConnect.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpInitializeOptions @ 0x1C0022B94 (TcpInitializeOptions.c)
 *     InetGetProcessTag @ 0x1C0022BF4 (InetGetProcessTag.c)
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     InetInheritSessionInformationAf @ 0x1C0072B4C (InetInheritSessionInformationAf.c)
 *     InetGetClientProcess @ 0x1C0072CD8 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C00A4F30 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 *     Template_z @ 0x1C011C480 (Template_z.c)
 *     EtwEx_tidActivityInfo @ 0x1C011C50C (EtwEx_tidActivityInfo.c)
 *     Template_pqz @ 0x1C0120F5C (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(_BOOL8 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r13
  PSLIST_ENTRY v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  _BOOL8 v15; // rax
  __int64 v16; // rcx
  void *v17; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v19; // rdx
  _SLIST_ENTRY *v20; // rax
  __int64 v21; // rdx
  unsigned __int8 v22; // al
  _DWORD *v23; // r12
  int Next_high; // ecx
  _QWORD *v25; // rcx
  bool v26; // dl
  void *v27; // rcx
  _WORD *v28; // rdx
  UCHAR v29; // cl
  char *v30; // rdi
  KIRQL v31; // al
  void *v32; // rdx
  KIRQL v33; // r15
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v38; // rdx
  __int64 (__fastcall *v39)(__int64, __int64, __int64, __int64); // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  struct _KPROCESS *v42; // rax
  ADDRESS_FAMILY *v43; // r8
  ADDRESS_FAMILY *v44; // r10
  UCHAR v45; // al
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // r10
  char v50; // r11
  __int64 v51; // rcx
  __int64 v52; // r8
  const wchar_t *v53; // r9
  __int64 v54; // rax
  __int64 v55; // rdi
  void *ClientProcess; // rax
  _SLIST_ENTRY *ProcessTag; // rax
  __int64 v58; // rcx
  __int64 v59; // r8
  void *v60; // rcx
  _SLIST_ENTRY *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rax
  UCHAR v64; // al
  int v65; // [rsp+20h] [rbp-A9h]
  int v66; // [rsp+28h] [rbp-A1h]
  char v67[4]; // [rsp+60h] [rbp-69h] BYREF
  BOOL v68; // [rsp+64h] [rbp-65h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-61h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-59h] BYREF
  _BOOL8 v71; // [rsp+78h] [rbp-51h]
  _QWORD v72[3]; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int8 v73; // [rsp+98h] [rbp-31h]
  _QWORD v74[2]; // [rsp+A0h] [rbp-29h] BYREF
  _QWORD v75[2]; // [rsp+B0h] [rbp-19h] BYREF
  _QWORD v76[2]; // [rsp+C0h] [rbp-9h] BYREF
  _QWORD v77[2]; // [rsp+D0h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 88);
  v71 = a1;
  v67[0] = 0;
  if ( !*(_WORD *)(v2 + 2) )
    return 3221225991LL;
  v4 = *(_DWORD *)(a2 + 16);
  LOBYTE(a1) = 0;
  v68 = a1;
  v5 = 0LL;
  v6 = 0LL;
  if ( v4 < 0 )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v68 = (v4 & 1) != 0;
    if ( (*(_BYTE *)(v5 + 180) & 0x20) != 0 )
      return 3221225860LL;
    v7 = *(_QWORD *)(v5 + 24);
    v8 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    goto LABEL_6;
  }
  if ( (v4 & 0x40000000) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    v7 = *(_QWORD *)(v6 + 40);
    CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 16), 1LL);
    goto LABEL_6;
  }
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
  if ( v7 )
  {
LABEL_6:
    v9 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v9 >= *(_DWORD *)TcpEndpointPool )
      v9 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v10 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v9);
    if ( !*(_BYTE *)(v10 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v9));
    ++*(_DWORD *)(v10 + 20);
    v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v10);
    if ( !v11 )
    {
      v38 = *(unsigned int *)(v10 + 44);
      v39 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v10 + 48);
      v40 = *(unsigned int *)(v10 + 40);
      v41 = *(unsigned int *)(v10 + 36);
      ++*(_DWORD *)(v10 + 24);
      v11 = (PSLIST_ENTRY)v39(v41, v38, v40, v10);
      if ( !v11 )
      {
        InetDereferenceAf(v7);
        if ( v5 && !v68 )
          TcpCloseEndpoint((PKSPIN_LOCK)v5);
        if ( dword_1C01C00E4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
          return 3221225495LL;
        v53 = L"TCB allocation (TCP)";
LABEL_66:
        Template_z(v51, &TCPIP_MEMORY_FAILURES, v52, v53);
        return 3221225495LL;
      }
    }
    memset(v11, 0, 0x2F0uLL);
    v12 = TcbConnectRequestPool;
    WORD1(v11[36].Next) |= 0x1000u;
    v13 = FsbAllocate(v12);
    *((_QWORD *)&v11[29].Next + 1) = v13;
    if ( !v13 )
    {
      v54 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v54 >= *(_DWORD *)TcpEndpointPool )
        v54 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
      v55 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v54);
      if ( !*(_BYTE *)(v55 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpEndpointPool,
          *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v54));
      ++*(_DWORD *)(v55 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v55) < *(_WORD *)(v55 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v55, v11);
      }
      else
      {
        ++*(_DWORD *)(v55 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v55 + 56))(v11, v55);
      }
      InetDereferenceAf(v7);
      if ( v5 && !v68 )
        TcpCloseEndpoint((PKSPIN_LOCK)v5);
      if ( dword_1C01C00E4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
        return 3221225495LL;
      v53 = L"TCB Connect Request Pool (TCP)";
      goto LABEL_66;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v74[0] = v11;
      v74[1] = 0LL;
      v65 = 7;
      EtwEx_tidActivityInfo(v14, &ActivityStart, v74);
    }
    memset(*((void **)&v11[29].Next + 1), 0, 0xF8uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v11);
    v15 = v71;
    *((_QWORD *)&v11->Next + 1) = v71;
    *((_DWORD *)&v11[6].Next + 2) = 1;
    *((_DWORD *)&v11[6].Next + 3) = 2;
    v11[1].Next = (_SLIST_ENTRY *)v7;
    _InterlockedAdd((volatile signed __int32 *)(v15 + 16), 1u);
    HIDWORD(v11[7].Next) |= 1u;
    WORD1(v11[36].Next) |= 8u;
    *((_WORD *)&v11[7].Next + 4) |= 1u;
    *((_QWORD *)&v11[25].Next + 1) = v11 + 24;
    v16 = HIDWORD(v11[36].Next) ^ (HIDWORD(v11[36].Next) ^ (BYTE2(v11[1].Next[10].Next) << 15)) & 0x8000u;
    HIDWORD(v11[36].Next) = v16;
    if ( (v16 & 0x8000) != 0 )
    {
      v16 = (unsigned int)v16 | 0x30000;
      HIDWORD(v11[36].Next) = v16;
    }
    if ( v5 )
    {
      if ( !v6 )
      {
        v17 = *(void **)(v5 + 32);
        *((_QWORD *)&v11[37].Next + 1) = v17;
        ObfReferenceObject(v17);
        Next = v11[1].Next;
        *((_QWORD *)&v11[38].Next + 1) = *(_QWORD *)(v5 + 56);
        v11[39].Next = *(_SLIST_ENTRY **)(v5 + 64);
        if ( *(_SLIST_ENTRY **)(v5 + 24) == Next )
        {
          v19 = *(_QWORD *)(v5 + 184);
        }
        else if ( Next == *(_SLIST_ENTRY **)(v5 + 208) )
        {
          v19 = *(_QWORD *)(v5 + 200);
        }
        else
        {
          v19 = 0LL;
        }
        v72[0] = *((_QWORD *)&Next[2].Next + 1);
        v20 = Next[3].Next;
        v72[1] = v19;
        if ( ((int (__fastcall *)(_QWORD *))v20[19].Next)(v72) < 0 )
        {
          v11[40].Next = 0LL;
          v22 = 0;
        }
        else
        {
          v11[40].Next = (_SLIST_ENTRY *)v72[2];
          v22 = v73;
        }
        v67[0] = v22;
        v23 = &v11[33].Next + 1;
        HIDWORD(v11[36].Next) ^= (HIDWORD(v11[36].Next) ^ (v22 << 21)) & 0x200000;
        *(PSLIST_ENTRY)((char *)v11 + 536) = *(PSLIST_ENTRY)(v5 + 144);
        *(PSLIST_ENTRY)((char *)v11 + 552) = *(PSLIST_ENTRY)(v5 + 160);
        *((_QWORD *)&v11[35].Next + 1) = *(_QWORD *)(v5 + 176);
        if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          goto LABEL_23;
        v59 = 6LL;
        v21 = v5;
LABEL_99:
        TcpipEtwTransferActivity(v11, v21, v59);
        goto LABEL_23;
      }
    }
    else if ( !v6 )
    {
      ClientProcess = *(void **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (void *)InetGetClientProcess(v16);
      *((_QWORD *)&v11[37].Next + 1) = ClientProcess;
      ObfReferenceObject(ClientProcess);
      *((_QWORD *)&v11[38].Next + 1) = MEMORY[0xFFFFF78000000014];
      ProcessTag = (_SLIST_ENTRY *)InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
      v58 = (__int64)v11[1].Next;
      v23 = &v11[33].Next + 1;
      v11[39].Next = ProcessTag;
      TcpInitializeOptions(v58, (__int64)(&v11[33].Next + 1));
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v21 = *(_QWORD *)(a2 + 32);
        if ( v21 )
        {
          v59 = 4LL;
          goto LABEL_99;
        }
      }
LABEL_23:
      HIDWORD(v11[33].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v11[33].Next)) & 0xFFFFFF;
      Next_high = HIDWORD(v11[33].Next);
      if ( dword_1C01C00E4 != 1 )
        goto LABEL_29;
      LOBYTE(v21) = TcpipTraceFiltersExist;
      if ( (!TcpipTraceFiltersExist || (WORD1(v11[36].Next) & 0x1000) != 0) && (dword_1C01C6D34 & 0x40000) != 0 )
      {
        v76[1] = 0LL;
        v76[0] = v11;
        Template_pqz(
          Next_high << 8 >> 8,
          v21,
          (unsigned int)v76,
          (_DWORD)v11,
          Next_high,
          (__int64)L"Initializing Template Connect TCB");
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_29;
        LOBYTE(v21) = TcpipTraceFiltersExist;
      }
      if ( !(_BYTE)v21 || (Next_high = 4096, (WORD1(v11[36].Next) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
        {
          v75[1] = 0LL;
          v66 = (int)v11[8].Next;
          v75[0] = v11;
          Template_qqqp(Next_high, v21, (unsigned int)v75, 0, 2, v66, (char)v11);
        }
      }
LABEL_29:
      v25 = (_QWORD *)*((_QWORD *)&v11[29].Next + 1);
      v26 = v68;
      *((_DWORD *)&v11[20].Next + 3) = *v23;
      *v25 = *(_QWORD *)a2;
      *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 56LL) = v11;
      *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 64LL) = v5;
      *(_BYTE *)(*((_QWORD *)&v11[29].Next + 1) + 80LL) = v26;
      *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 72LL) = v6;
      *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
      if ( v5 )
      {
        if ( !v6 )
        {
          if ( v26 )
            v11[38].Next = 0LL;
          else
            v11[38].Next = *(_SLIST_ENTRY **)(v5 + 48);
          *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 88LL) = *(_QWORD *)(v5 + 40);
          goto LABEL_34;
        }
      }
      else if ( !v6 )
      {
        *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
        v11[38].Next = *(_SLIST_ENTRY **)(a2 + 56);
LABEL_34:
        v27 = *(void **)(*((_QWORD *)&v11[29].Next + 1) + 88LL);
        if ( v27 )
          ObfReferenceObject(v27);
        if ( !v6 && (!v5 || (*(_DWORD *)(v5 + 12) & 1) == 0) )
        {
          v64 = SOCKADDR_SIZE(*((_WORD *)&v11[1].Next[1].Next + 4));
          memmove((void *)(*((_QWORD *)&v11[29].Next + 1) + 128LL), *(const void **)(a2 + 64), v64);
        }
        v28 = *(_WORD **)(a2 + 88);
        if ( *v28 >= 0x23u )
          v29 = 0;
        else
          v29 = sockaddr_size[(unsigned __int16)*v28];
        memmove((void *)(*((_QWORD *)&v11[29].Next + 1) + 156LL), v28, v29);
        LODWORD(v11[29].Next) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 48LL) = 0LL;
        *(_DWORD *)(*((_QWORD *)&v11[29].Next + 1) + 48LL) = v11[29].Next;
        v30 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v11[29].Next);
        *(_DWORD *)(*((_QWORD *)&v11[29].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                               (volatile signed __int64 *)v30 + 1,
                                                               1uLL)
                                                           + 1;
        *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v11[29].Next + 1) + 48LL);
        v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v30);
        v32 = (void *)(*((_QWORD *)&v11[29].Next + 1) + 48LL);
        BYTE4(v11[29].Next) = 0;
        v33 = v31;
        RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v30 + 16), v32, &NodeOrParent, &SearchResult);
        RtlInsertElementGenericTableBasicAvl(
          v30 + 16,
          *((_QWORD *)&v11[29].Next + 1) + 16LL,
          NodeOrParent,
          (unsigned int)SearchResult,
          v65);
        KeReleaseSpinLock((PKSPIN_LOCK)v30, v33);
        v11[6].Next = (PSLIST_ENTRY)((char *)v11 + 88);
        *((_QWORD *)&v11[5].Next + 1) = (char *)v11 + 88;
        *((_QWORD *)&v11[11].Next + 1) = v11 + 11;
        v11[11].Next = v11 + 11;
        v34 = *((_QWORD *)&v11[29].Next + 1);
        v35 = *(_QWORD *)(v34 + 72);
        if ( v35 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v35 + 24), 1u);
          *(_BYTE *)(*((_QWORD *)&v11[29].Next + 1) + 82LL) = 1;
        }
        else
        {
          v36 = *(_QWORD *)(v34 + 64);
          if ( v36 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v36 + 8), 1u);
            *(_BYTE *)(*((_QWORD *)&v11[29].Next + 1) + 81LL) = 1;
          }
        }
        if ( v33 )
        {
          NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, &v11[30]);
        }
        else
        {
          v11[30].Next = 0LL;
          TcpCreateAndConnectTcbWorkQueueRoutine(&v11[30].Next);
        }
        return 259LL;
      }
      v63 = *((_QWORD *)&v11[29].Next + 1);
      v11[38].Next = 0LL;
      *(_QWORD *)(v63 + 88) = 0LL;
      goto LABEL_34;
    }
    v60 = *(void **)(v6 + 48);
    *((_QWORD *)&v11[37].Next + 1) = v60;
    ObfReferenceObject(v60);
    v61 = v11[1].Next;
    *((_QWORD *)&v11[38].Next + 1) = *(_QWORD *)(v6 + 64);
    v11[39].Next = *(_SLIST_ENTRY **)(v6 + 72);
    if ( *(_SLIST_ENTRY **)(v6 + 40) == v61 )
    {
      v62 = *(_QWORD *)(v6 + 248);
    }
    else if ( v61 == *(_SLIST_ENTRY **)(v6 + 272) )
    {
      v62 = *(_QWORD *)(v6 + 264);
    }
    else
    {
      v62 = 0LL;
    }
    InetInheritSessionInformationAf(v61, v62, &v11[40], v67);
    v23 = &v11[33].Next + 1;
    HIDWORD(v11[36].Next) ^= (HIDWORD(v11[36].Next) ^ ((unsigned __int8)v67[0] << 21)) & 0x200000;
    *(PSLIST_ENTRY)((char *)v11 + 536) = *(PSLIST_ENTRY)(v6 + 208);
    *(PSLIST_ENTRY)((char *)v11 + 552) = *(PSLIST_ENTRY)(v6 + 224);
    *((_QWORD *)&v11[35].Next + 1) = *(_QWORD *)(v6 + 240);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v59 = 5LL;
      v21 = v6;
      goto LABEL_99;
    }
    goto LABEL_23;
  }
  v42 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v42 )
    v42 = (struct _KPROCESS *)((__int64 (*)(void))InetGetClientProcess)();
  if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    PsGetProcessId(v42);
    v43 = *(ADDRESS_FAMILY **)(a2 + 88);
    v77[1] = 0LL;
    v77[0] = 0LL;
    SOCKADDR_SIZE(*v43);
    v45 = SOCKADDR_SIZE(*v44);
    Template_qbqbqqqp(
      v47,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
      (unsigned int)v77,
      v45,
      v49,
      v46,
      v48,
      0,
      v50,
      0,
      0);
  }
  return 3221225488LL;
}
