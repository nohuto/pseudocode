/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1401116B0
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine @ 0x140111680 (TcpTlProviderConnectCalloutRoutine.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     IpNlpInheritSessionInfo @ 0x1400BD3C0 (IpNlpInheritSessionInfo.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E0A40 (McTemplateK0p_EtwWriteTransfer.c)
 *     TcpipTraceActivityIDStart @ 0x1400F1020 (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x1400F1090 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1400F18F0 (InetGetClientProcess.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140114510 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x140141070 (TcpInitializeOptions.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1401640A4 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     TcpInitializeTcb @ 0x140164D0C (TcpInitializeTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 *v4; // rdx
  __int16 v6; // r8
  int v7; // eax
  __int64 v8; // r15
  __int64 v9; // rdi
  void *v10; // rcx
  _WORD *v11; // rax
  char v12; // al
  char v14; // al
  _QWORD *v15; // rbx
  __int64 v16; // r8
  KSPIN_LOCK *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // r8
  const wchar_t *v20; // r9
  struct _KPROCESS *v21; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v23; // bl
  unsigned __int8 v24; // al
  char v25; // bl
  ADDRESS_FAMILY *v26; // r11
  UCHAR v27; // al
  char v28; // dl
  int v29; // r8d
  __int64 v30; // r10
  __int64 v31; // r11
  unsigned __int8 ProcessId; // al
  char v33; // bl
  ADDRESS_FAMILY *v34; // r11
  UCHAR v35; // al
  char v36; // dl
  int v37; // r8d
  __int64 v38; // r10
  __int64 v39; // r11
  __int64 Pool2; // rax
  __int64 v41; // rcx
  int v42; // ecx
  __int64 v43; // rax
  unsigned __int8 v44; // dl
  int v45; // eax
  PVOID ClientProcess; // rax
  __int64 ProcessTag; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  int v50; // r8d
  void *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 (__fastcall *v55)(__int64 *); // rdx
  int v56; // eax
  unsigned __int8 ProcessAuditId; // cl
  void *v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 (__fastcall *v62)(__int64 *); // rdx
  int v63; // eax
  unsigned __int8 v64; // cl
  __int64 v65; // r8
  char v66; // al
  __int64 v67; // rax
  char v68; // al
  __int64 v69; // rcx
  void *v70; // rcx
  UCHAR v71; // al
  UCHAR v72; // al
  const void *v73; // rdx
  char *v74; // rdi
  KIRQL v75; // al
  void *v76; // rdx
  KIRQL v77; // r14
  __int64 v78; // r8
  __int64 v79; // rax
  __int64 v80; // r8
  __int64 v81; // r12
  _QWORD *v82; // rdx
  char UserDataCount; // [rsp+20h] [rbp-69h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-61h]
  char UserDataa; // [rsp+28h] [rbp-61h]
  NTSTATUS AccessStatus; // [rsp+60h] [rbp-29h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-25h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-21h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-11h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-1h] BYREF

  *(_QWORD *)&EventDescriptor.Id = a1;
  NodeOrParent = 0LL;
  v4 = *(__int16 **)(a2 + 88);
  SearchResult = TableEmptyTree;
  if ( !v4[1] )
    return 3221225991LL;
  v6 = *v4;
  if ( *v4 != 2 && v6 != 23 )
    return 3221225991LL;
  v7 = *(_DWORD *)(a2 + 16);
  v8 = 0LL;
  if ( v7 < 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    v10 = *(void **)(v9 + 296);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0x49546354u);
      *(_QWORD *)(v9 + 296) = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 16) & 8) == 0
      || (v11 = *(_WORD **)(a2 + 88), *v11 != 23)
      || !v11[4] && !v11[5] && !v11[6] && !v11[7] && !v11[8] && v11[9] == 0xFFFF )
    {
      v12 = *(_BYTE *)(v9 + 205);
      if ( (v12 & 4) != 0 )
        return 3221225860LL;
      if ( a3 )
      {
        if ( (v12 & 0x10) == 0 )
          return 3221226029LL;
        if ( (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
          if ( !dword_1402307C0
            && !_InterlockedCompareExchange(&dword_1402307C0, 1, 0)
            && (unsigned int)dword_14022C448 > 5
            && (qword_14022C458 & 0x400000000000LL) != 0
            && (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
          {
            SubjectContext.ClientToken = off_14022C450;
            EventDescriptor.Keyword = 0x400000000000LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            SubjectContext.ImpersonationLevel = *(unsigned __int16 *)off_14022C450;
            SubjectContext.PrimaryToken = &unk_1401FC85A;
            *((_DWORD *)&SubjectContext.ImpersonationLevel + 1) = 2;
            SubjectContext.ProcessAuditId = (PVOID)0x10000001FLL;
            AccessStatus = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&SubjectContext);
          }
          if ( dword_14022C424 && byte_14023682B < 0 )
          {
            EventDescriptor.Keyword = 0LL;
            *(_QWORD *)&EventDescriptor.Id = v9;
            McTemplateK0p_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FASTOPEN_INCOMPAT_CALLOUT,
              (const GUID *)&EventDescriptor,
              v9);
          }
          v14 = *(_BYTE *)(v9 + 205);
          if ( (v14 & 0x10) != 0 )
            *(_BYTE *)(v9 + 205) = v14 & 0xEF;
          return 3221226029LL;
        }
      }
      v15 = *(_QWORD **)(v9 + 32);
      goto LABEL_44;
    }
    return 3221226044LL;
  }
  v9 = 0LL;
  if ( (v7 & 0x40000000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v8 + 32) & 8) == 0 || v6 != 23 || !v4[4] && !v4[5] && !v4[6] && !v4[7] && !v4[8] && v4[9] == -1 )
    {
      v15 = *(_QWORD **)(v8 + 48);
LABEL_44:
      v16 = v15[2];
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v16
                                        + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
LABEL_46:
      v17 = (KSPIN_LOCK *)PplAllocateFromLookasideList((__int64)TcpTcbPool);
      v18 = (__int64)v17;
      if ( !v17 )
      {
        InetDereferenceAf(v15);
        if ( byte_140236823 < 0 )
        {
          v20 = L"TCB allocation (TCP)";
LABEL_64:
          McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, v20);
          return 3221225495LL;
        }
        return 3221225495LL;
      }
      TcpInitializeTcb(v17);
      *(_WORD *)(v18 + 804) |= 0x80u;
      Pool2 = ExAllocatePool2(64LL, 368LL, 1380148052LL);
      *(_QWORD *)(v18 + 680) = Pool2;
      if ( !Pool2 )
      {
        PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v18);
        InetDereferenceAf(v15);
        if ( byte_140236823 < 0 )
        {
          v20 = L"TCB Connect Request Pool (TCP)";
          goto LABEL_64;
        }
        return 3221225495LL;
      }
      TcpipTraceActivityIDStart(v18);
      v41 = *(_QWORD *)&EventDescriptor.Id;
      *(_QWORD *)(v18 + 16) = *(_QWORD *)&EventDescriptor.Id;
      *(_DWORD *)(v18 + 112) = 2;
      *(_QWORD *)(v18 + 24) = v15;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v41 + 16)) <= 1 )
        __fastfail(0xEu);
      v42 = *(_DWORD *)(v18 + 808);
      v43 = *(_QWORD *)(v18 + 24);
      *(_DWORD *)(v18 + 120) |= 1u;
      v44 = *(_BYTE *)(v43 + 162);
      v45 = v42 ^ ((unsigned __int16)v42 ^ (unsigned __int16)(v44 << 10)) & 0x400;
      *(_DWORD *)(v18 + 808) = v45;
      if ( (v44 & 1) != 0 )
        *(_DWORD *)(v18 + 808) = v45 | 0x1800;
      if ( v8 | v9 )
      {
        if ( v8 )
        {
          v51 = *(void **)(v8 + 56);
          *(_QWORD *)(v18 + 848) = v51;
          ObfReferenceObject(v51);
          v52 = *(_QWORD *)(v18 + 24);
          *(_QWORD *)(v18 + 864) = *(_QWORD *)(v8 + 72);
          *(_QWORD *)(v18 + 896) = *(_QWORD *)(v8 + 80);
          if ( *(_QWORD *)(v8 + 48) == v52 )
          {
            v53 = *(_QWORD *)(v8 + 280);
          }
          else if ( v52 == *(_QWORD *)(v8 + 304) )
          {
            v53 = *(_QWORD *)(v8 + 296);
          }
          else
          {
            v53 = 0LL;
          }
          SubjectContext.ClientToken = *(PACCESS_TOKEN *)(v52 + 40);
          v54 = *(_QWORD *)(v52 + 48);
          *(_OWORD *)&SubjectContext.PrimaryToken = 0LL;
          *(_QWORD *)&SubjectContext.ImpersonationLevel = v53;
          v55 = *(__int64 (__fastcall **)(__int64 *))(v54 + 272);
          if ( v55 == IpNlpInheritSessionInfo )
            v56 = IpNlpInheritSessionInfo((__int64 *)&SubjectContext);
          else
            v56 = v55((__int64 *)&SubjectContext);
          if ( v56 < 0 )
          {
            *(_QWORD *)(v18 + 912) = 0LL;
            ProcessAuditId = 0;
          }
          else
          {
            ProcessAuditId = (unsigned __int8)SubjectContext.ProcessAuditId;
            *(_QWORD *)(v18 + 912) = SubjectContext.PrimaryToken;
          }
          *(_DWORD *)(v18 + 808) ^= ((unsigned __int16)*(_DWORD *)(v18 + 808) ^ (unsigned __int16)(ProcessAuditId << 15)) & 0x8000;
          *(_OWORD *)(v18 + 760) = *(_OWORD *)(v8 + 240);
          *(_OWORD *)(v18 + 776) = *(_OWORD *)(v8 + 256);
          *(_QWORD *)(v18 + 792) = *(_QWORD *)(v8 + 272);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
            goto LABEL_110;
          v50 = 5;
          v49 = v8;
        }
        else
        {
          v58 = *(void **)(v9 + 40);
          *(_QWORD *)(v18 + 848) = v58;
          ObfReferenceObject(v58);
          v59 = *(_QWORD *)(v18 + 24);
          *(_QWORD *)(v18 + 864) = *(_QWORD *)(v9 + 64);
          *(_QWORD *)(v18 + 896) = *(_QWORD *)(v9 + 72);
          if ( *(_QWORD *)(v9 + 32) == v59 )
          {
            v60 = *(_QWORD *)(v9 + 208);
          }
          else if ( v59 == *(_QWORD *)(v9 + 232) )
          {
            v60 = *(_QWORD *)(v9 + 224);
          }
          else
          {
            v60 = 0LL;
          }
          SubjectContext.ClientToken = *(PACCESS_TOKEN *)(v59 + 40);
          v61 = *(_QWORD *)(v59 + 48);
          *(_OWORD *)&SubjectContext.PrimaryToken = 0LL;
          *(_QWORD *)&SubjectContext.ImpersonationLevel = v60;
          v62 = *(__int64 (__fastcall **)(__int64 *))(v61 + 272);
          if ( v62 == IpNlpInheritSessionInfo )
            v63 = IpNlpInheritSessionInfo((__int64 *)&SubjectContext);
          else
            v63 = v62((__int64 *)&SubjectContext);
          if ( v63 < 0 )
          {
            *(_QWORD *)(v18 + 912) = 0LL;
            v64 = 0;
          }
          else
          {
            v64 = (unsigned __int8)SubjectContext.ProcessAuditId;
            *(_QWORD *)(v18 + 912) = SubjectContext.PrimaryToken;
          }
          *(_DWORD *)(v18 + 808) ^= ((unsigned __int16)*(_DWORD *)(v18 + 808) ^ (unsigned __int16)(v64 << 15)) & 0x8000;
          *(_OWORD *)(v18 + 760) = *(_OWORD *)(v9 + 168);
          *(_OWORD *)(v18 + 776) = *(_OWORD *)(v9 + 184);
          *(_QWORD *)(v18 + 792) = *(_QWORD *)(v9 + 200);
          v65 = *(_QWORD *)(v9 + 288);
          if ( v65 )
          {
            v66 = NetioNrtAssociateContext(v18, 0LL, v65, v18 + 1112);
            if ( dword_14022C424 )
            {
              if ( (byte_14023682A & 0x20) != 0 )
              {
                UserData = *(PEVENT_DATA_DESCRIPTOR *)(v9 + 288);
                EventDescriptor.Keyword = 0LL;
                *(_QWORD *)&EventDescriptor.Id = v18;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                  v49,
                  (unsigned int)&EventDescriptor,
                  v18,
                  1,
                  (char)UserData,
                  v66);
              }
            }
          }
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
            goto LABEL_110;
          v50 = 6;
          v49 = v9;
        }
      }
      else
      {
        KeQuerySystemTimePrecise(v18 + 864);
        ClientProcess = *(PVOID *)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = InetGetClientProcess();
        *(_QWORD *)(v18 + 848) = ClientProcess;
        ObfReferenceObject(ClientProcess);
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
        v48 = *(_QWORD *)(v18 + 24);
        *(_QWORD *)(v18 + 896) = ProcessTag;
        TcpInitializeOptions(v48, v18 + 760);
        if ( (*(_DWORD *)(a2 + 16) & 0x20000000) != 0 )
          *(_BYTE *)(v18 + 798) |= 0x40u;
        if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          goto LABEL_110;
        v49 = *(_QWORD *)(a2 + 32);
        if ( !v49 )
          goto LABEL_110;
        v50 = 4;
      }
      TcpipEtwTransferActivity(v18, v49, v50);
LABEL_110:
      *(_WORD *)(v18 + 804) &= (*(_BYTE *)(v18 + 798) >> 6 << 11) | 0xF7FF;
      if ( dword_14022C424 )
      {
        if ( byte_140236822 < 0 )
        {
          EventDescriptor.Keyword = 0LL;
          *(_QWORD *)&EventDescriptor.Id = v18;
          McTemplateK0p_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_ENABLED,
            (const GUID *)&EventDescriptor,
            v18);
        }
        if ( dword_14022C424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(v18 + 804) < 0) && (byte_140236827 & 1) != 0 )
          {
            UserDataCount = *(_BYTE *)(v18 + 756);
            EventDescriptor.Keyword = 0LL;
            *(_QWORD *)&EventDescriptor.Id = v18;
            McTemplateK0pqz_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v49,
              (unsigned int)&EventDescriptor,
              v18,
              UserDataCount,
              (__int64)L"Initializing Template Connect TCB");
          }
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v18 + 804) < 0) && (byte_140236821 & 0x40) != 0 )
          {
            UserDataa = *(_DWORD *)(v18 + 140);
            EventDescriptor.Keyword = 0LL;
            *(_QWORD *)&EventDescriptor.Id = v18;
            McTemplateK0qqqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v49,
              (const GUID *)&EventDescriptor,
              0,
              2,
              UserDataa,
              v18);
          }
        }
      }
      KeQuerySystemTimePrecise(v18 + 888);
      **(_QWORD **)(v18 + 680) = *(_QWORD *)a2;
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 56LL) = v18;
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 64LL) = v9;
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 72LL) = v8;
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 104LL) = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 120LL) = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 112LL) = *(_QWORD *)(a2 + 112);
      if ( a3 )
      {
        v67 = *(_QWORD *)(v18 + 680);
        *(_OWORD *)(v67 + 280) = *(_OWORD *)a3;
        *(_OWORD *)(v67 + 296) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(v67 + 312) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(v67 + 328) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(v67 + 344) = *(_OWORD *)(a3 + 64);
        *(_QWORD *)(v67 + 360) = *(_QWORD *)(a3 + 80);
        *(_WORD *)(v18 + 128) |= 0x300u;
        if ( (*(_BYTE *)(v18 + 797) & 0x10) != 0
          && dword_14022C424
          && (!TcpipTraceFiltersExist || *(char *)(v18 + 804) < 0)
          && byte_14023682B < 0 )
        {
          EventDescriptor.Keyword = 0LL;
          *(_QWORD *)&EventDescriptor.Id = v18;
          McTemplateK0p_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FASTOPEN_REQUESTED,
            (const GUID *)&EventDescriptor,
            v18);
        }
      }
      else
      {
        v68 = *(_BYTE *)(v18 + 797);
        if ( (v68 & 0x10) != 0 )
          *(_BYTE *)(v18 + 797) = v68 & 0xEF;
      }
      if ( v8 | v9 )
      {
        *(_QWORD *)(v18 + 856) = 0LL;
        v69 = *(_QWORD *)(v18 + 680);
        if ( v8 )
          *(_QWORD *)(v69 + 88) = 0LL;
        else
          *(_QWORD *)(v69 + 88) = *(_QWORD *)(v9 + 48);
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v18 + 680) + 88LL) = *(_QWORD *)(a2 + 48);
        *(_QWORD *)(v18 + 856) = *(_QWORD *)(a2 + 56);
      }
      v70 = *(void **)(*(_QWORD *)(v18 + 680) + 88LL);
      if ( v70 )
        ObfReferenceObject(v70);
      if ( !v8 && (!v9 || (*(_DWORD *)(v9 + 16) & 1) == 0) )
      {
        v71 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v18 + 24) + 24LL));
        memmove((void *)(*(_QWORD *)(v18 + 680) + 156LL), *(const void **)(a2 + 64), v71);
      }
      v72 = SOCKADDR_SIZE(**(_WORD **)(a2 + 88));
      memmove((void *)(*(_QWORD *)(v18 + 680) + 184LL), v73, v72);
      *(_DWORD *)(v18 + 672) = HIDWORD(KeGetPcr()[1].LockArray);
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 48LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v18 + 680) + 48LL) = *(_DWORD *)(v18 + 672);
      v74 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(v18 + 672);
      *(_DWORD *)(*(_QWORD *)(v18 + 680) + 52LL) = _InterlockedExchangeAdd64((volatile signed __int64 *)v74 + 1, 1uLL)
                                                 + 1;
      *(_QWORD *)(a2 + 104) = *(_QWORD *)(*(_QWORD *)(v18 + 680) + 48LL);
      v75 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v74);
      v76 = (void *)(*(_QWORD *)(v18 + 680) + 48LL);
      *(_BYTE *)(v18 + 676) = 0;
      v77 = v75;
      RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v74 + 16), v76, &NodeOrParent, &SearchResult);
      RtlInsertElementGenericTableBasicAvl(
        v74 + 16,
        *(_QWORD *)(v18 + 680) + 16LL,
        NodeOrParent,
        (unsigned int)SearchResult);
      KeReleaseSpinLock((PKSPIN_LOCK)v74, v77);
      v78 = *(_QWORD *)(v18 + 680);
      v79 = *(_QWORD *)(v78 + 72);
      if ( v79 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v79 + 24)) <= 1 )
          __fastfail(0xEu);
        *(_BYTE *)(*(_QWORD *)(v18 + 680) + 81LL) = 1;
      }
      else
      {
        v80 = *(_QWORD *)(v78 + 64);
        if ( v80 )
        {
          v81 = _InterlockedIncrement64((volatile signed __int64 *)(v80 + 8));
          if ( v81 <= 1 )
            KeBugCheck(0x1Cu);
          if ( EndpointReferenceHistory )
            RhAppendHistory((int *)EndpointReferenceHistory, v81, v80);
          *(_BYTE *)(*(_QWORD *)(v18 + 680) + 80LL) = 1;
        }
      }
      v82 = (_QWORD *)(v18 + 696);
      if ( v77 )
      {
        NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v82);
      }
      else
      {
        *v82 = 0LL;
        TcpCreateAndConnectTcbWorkQueueRoutine((char *)(v18 + 696));
      }
      return 259LL;
    }
    return 3221226044LL;
  }
  v21 = *(struct _KPROCESS **)(a2 + 40);
  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v21 )
    v21 = (struct _KPROCESS *)InetGetClientProcess();
  SeCaptureSubjectContextEx(*(PETHREAD *)(a2 + 48), v21, &SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  v23 = SeAccessCheck(
          &TcpipEndpointCreationSdData,
          &SubjectContext,
          0,
          0x1200A9u,
          0,
          0LL,
          GenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v23 )
  {
    v15 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( v15 )
      goto LABEL_46;
    if ( dword_14022C424 )
    {
      EventDescriptor = 0LL;
      if ( (byte_140236821 & 8) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(v21);
        EventDescriptor.Keyword = 0LL;
        v33 = ProcessId;
        *(_QWORD *)&EventDescriptor.Id = 0LL;
        PsGetProcessStartKey(v21);
        SOCKADDR_SIZE(**(_WORD **)(a2 + 88));
        v35 = SOCKADDR_SIZE(*v34);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_AF_V1,
          (const GUID *)&EventDescriptor,
          v35,
          v39,
          v37,
          v38,
          0,
          v33,
          0,
          0,
          v36);
      }
    }
    return 3221225488LL;
  }
  else
  {
    if ( dword_14022C424 )
    {
      EventDescriptor = 0LL;
      if ( (byte_140236821 & 8) != 0 )
      {
        v24 = (unsigned __int8)PsGetProcessId(v21);
        EventDescriptor.Keyword = 0LL;
        v25 = v24;
        *(_QWORD *)&EventDescriptor.Id = 0LL;
        PsGetProcessStartKey(v21);
        SOCKADDR_SIZE(**(_WORD **)(a2 + 88));
        v27 = SOCKADDR_SIZE(*v26);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ACCESS_V1,
          (const GUID *)&EventDescriptor,
          v27,
          v31,
          v29,
          v30,
          0,
          v25,
          0,
          0,
          v28);
      }
    }
    return (unsigned int)AccessStatus;
  }
}
