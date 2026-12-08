/*
 * XREFs of TcpCreateAndConnectTcb
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     IpNlpInheritSessionInfo
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpInitializeTcb
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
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
  __int64 v15; // rbx
  __int64 v16; // r8
  LARGE_INTEGER *v17; // rax
  __int64 v18; // rsi
  __int64 v19; // r8
  const wchar_t *v20; // r9
  _KPROCESS *v21; // rsi
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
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
  PVOID Pool2; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rcx
  int v44; // ecx
  __int64 v45; // rax
  unsigned __int8 v46; // dl
  int v47; // eax
  PVOID ClientProcess; // rax
  __int64 ProcessTag; // rax
  _BYTE *v50; // rcx
  __int64 v51; // rdx
  int v52; // r8d
  void *v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 (__fastcall *v57)(_SECURITY_SUBJECT_CONTEXT *); // rdx
  int v58; // eax
  unsigned __int8 ProcessAuditId; // cl
  void *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rax
  __int64 (__fastcall *v64)(_SECURITY_SUBJECT_CONTEXT *); // rdx
  int v65; // eax
  unsigned __int8 v66; // cl
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // rax
  char v70; // al
  __int64 v71; // rcx
  void *v72; // rcx
  UCHAR v73; // al
  UCHAR v74; // al
  const void *v75; // rdx
  char *v76; // rdi
  KIRQL v77; // al
  void *v78; // rdx
  KIRQL v79; // r14
  __int64 v80; // r8
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // r12
  _QWORD *v84; // rdx
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-69h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-61h]
  char UserDataa; // [rsp+28h] [rbp-61h]
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-59h]
  NTSTATUS AccessStatus; // [rsp+60h] [rbp-29h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-25h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-21h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-11h] BYREF
  _SECURITY_SUBJECT_CONTEXT v94; // [rsp+88h] [rbp-1h] BYREF

  *(_QWORD *)&EventDescriptor.Id = a1;
  NodeOrParent = 0LL;
  v4 = *(__int16 **)(a2 + 88);
  SearchResult = TableEmptyTree;
  if ( !v4[1] )
  {
    return 3221225991LL;
  }
  v6 = *v4;
  if ( *v4 != 2 && v6 != 23 )
  {
    return 3221225991LL;
  }
  v7 = *(_DWORD *)(a2 + 16);
  v8 = 0LL;
  if ( v7 < 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    v10 = *(void **)(v9 + 296);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'ITcT');
      *(_QWORD *)(v9 + 296) = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 16) & 8) == 0
      || (v11 = *(_WORD **)(a2 + 88), *v11 != 23)
      || !v11[4] && !v11[5] && !v11[6] && !v11[7] && !v11[8] && v11[9] == 0xFFFF )
    {
      v12 = *(_BYTE *)(v9 + 205);
      if ( (v12 & 4) != 0 )
      {
        return 3221225860LL;
      }
      if ( a3 )
      {
        if ( (v12 & 0x10) == 0 )
        {
          return 3221226029LL;
        }
        if ( (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
          if ( !dword_1402307C0
            && !_InterlockedCompareExchange(&dword_1402307C0, 1, 0)
            && (unsigned int)dword_14022C448 > 5
            && (qword_14022C458 & 0x400000000000LL) != 0
            && (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
          {
            v94.ClientToken = off_14022C450;
            EventDescriptor.Keyword = 0x400000000000LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            v94.ImpersonationLevel = *(unsigned __int16 *)off_14022C450;
            v94.PrimaryToken = &unk_1401FC85A;
            *((_DWORD *)&v94.ImpersonationLevel + 1) = 2;
            v94.ProcessAuditId = (PVOID)0x10000001FLL;
            AccessStatus = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&v94);
          }
          if ( dword_14022C424 && unk_14023682B < 0 )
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
          {
            *(_BYTE *)(v9 + 205) = v14 & 0xEF;
          }
          return 3221226029LL;
        }
      }
      v15 = *(_QWORD *)(v9 + 32);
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
      v15 = *(_QWORD *)(v8 + 48);
LABEL_44:
      v16 = *(_QWORD *)(v15 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v16
                                        + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
      }
LABEL_46:
      v17 = (LARGE_INTEGER *)PplAllocateFromLookasideList((__int64)TcpTcbPool);
      v18 = (__int64)v17;
      if ( !v17 )
      {
        InetDereferenceAf(v15);
        if ( unk_140236823 < 0 )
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
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x170uLL, 'RCcT');
      *(_QWORD *)(v18 + 680) = Pool2;
      if ( !Pool2 )
      {
        PplFreeToLookasideList((__int64)TcpTcbPool, (void *)v18);
        InetDereferenceAf(v15);
        if ( unk_140236823 < 0 )
        {
          v20 = L"TCB Connect Request Pool (TCP)";
          goto LABEL_64;
        }
        return 3221225495LL;
      }
      TcpipTraceActivityIDStart(v18, 7, v41, v42);
      v43 = *(_QWORD *)&EventDescriptor.Id;
      *(_QWORD *)(v18 + 16) = *(_QWORD *)&EventDescriptor.Id;
      *(_DWORD *)(v18 + 112) = 2;
      *(_QWORD *)(v18 + 24) = v15;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v43 + 16)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v44 = *(_DWORD *)(v18 + 808);
      v45 = *(_QWORD *)(v18 + 24);
      *(_DWORD *)(v18 + 120) |= 1u;
      v46 = *(_BYTE *)(v45 + 162);
      v47 = v44 ^ ((unsigned __int16)v44 ^ (unsigned __int16)(v46 << 10)) & 0x400;
      *(_DWORD *)(v18 + 808) = v47;
      if ( (v46 & 1) != 0 )
      {
        *(_DWORD *)(v18 + 808) = v47 | 0x1800;
      }
      if ( v8 | v9 )
      {
        if ( v8 )
        {
          v53 = *(void **)(v8 + 56);
          *(_QWORD *)(v18 + 848) = v53;
          ObfReferenceObject(v53);
          v54 = *(_QWORD *)(v18 + 24);
          *(_QWORD *)(v18 + 864) = *(_QWORD *)(v8 + 72);
          *(_QWORD *)(v18 + 896) = *(_QWORD *)(v8 + 80);
          if ( *(_QWORD *)(v8 + 48) == v54 )
          {
            v55 = *(_QWORD *)(v8 + 280);
          }
          else if ( v54 == *(_QWORD *)(v8 + 304) )
          {
            v55 = *(_QWORD *)(v8 + 296);
          }
          else
          {
            v55 = 0LL;
          }
          v94.ClientToken = *(PACCESS_TOKEN *)(v54 + 40);
          v56 = *(_QWORD *)(v54 + 48);
          *(_OWORD *)&v94.PrimaryToken = 0LL;
          *(_QWORD *)&v94.ImpersonationLevel = v55;
          v57 = *(__int64 (__fastcall **)(_SECURITY_SUBJECT_CONTEXT *))(v56 + 272);
          if ( v57 == IpNlpInheritSessionInfo )
          {
            v58 = IpNlpInheritSessionInfo(&v94);
          }
          else
          {
            v58 = v57(&v94);
          }
          if ( v58 < 0 )
          {
            *(_QWORD *)(v18 + 912) = 0LL;
            ProcessAuditId = 0;
          }
          else
          {
            ProcessAuditId = (unsigned __int8)v94.ProcessAuditId;
            *(_QWORD *)(v18 + 912) = v94.PrimaryToken;
          }
          *(_DWORD *)(v18 + 808) ^= ((unsigned __int16)*(_DWORD *)(v18 + 808) ^ (unsigned __int16)(ProcessAuditId << 15)) & 0x8000;
          *(_OWORD *)(v18 + 760) = *(_OWORD *)(v8 + 240);
          *(_OWORD *)(v18 + 776) = *(_OWORD *)(v8 + 256);
          *(_QWORD *)(v18 + 792) = *(_QWORD *)(v8 + 272);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          {
            goto LABEL_110;
          }
          v52 = 5;
          v51 = v8;
        }
        else
        {
          v60 = *(void **)(v9 + 40);
          *(_QWORD *)(v18 + 848) = v60;
          ObfReferenceObject(v60);
          v61 = *(_QWORD *)(v18 + 24);
          *(_QWORD *)(v18 + 864) = *(_QWORD *)(v9 + 64);
          *(_QWORD *)(v18 + 896) = *(_QWORD *)(v9 + 72);
          if ( *(_QWORD *)(v9 + 32) == v61 )
          {
            v62 = *(_QWORD *)(v9 + 208);
          }
          else if ( v61 == *(_QWORD *)(v9 + 232) )
          {
            v62 = *(_QWORD *)(v9 + 224);
          }
          else
          {
            v62 = 0LL;
          }
          v94.ClientToken = *(PACCESS_TOKEN *)(v61 + 40);
          v63 = *(_QWORD *)(v61 + 48);
          *(_OWORD *)&v94.PrimaryToken = 0LL;
          *(_QWORD *)&v94.ImpersonationLevel = v62;
          v64 = *(__int64 (__fastcall **)(_SECURITY_SUBJECT_CONTEXT *))(v63 + 272);
          if ( v64 == IpNlpInheritSessionInfo )
          {
            v65 = IpNlpInheritSessionInfo(&v94);
          }
          else
          {
            v65 = v64(&v94);
          }
          if ( v65 < 0 )
          {
            *(_QWORD *)(v18 + 912) = 0LL;
            v66 = 0;
          }
          else
          {
            v66 = (unsigned __int8)v94.ProcessAuditId;
            *(_QWORD *)(v18 + 912) = v94.PrimaryToken;
          }
          *(_DWORD *)(v18 + 808) ^= ((unsigned __int16)*(_DWORD *)(v18 + 808) ^ (unsigned __int16)(v66 << 15)) & 0x8000;
          *(_OWORD *)(v18 + 760) = *(_OWORD *)(v9 + 168);
          *(_OWORD *)(v18 + 776) = *(_OWORD *)(v9 + 184);
          *(_QWORD *)(v18 + 792) = *(_QWORD *)(v9 + 200);
          v67 = *(_QWORD *)(v9 + 288);
          if ( v67 )
          {
            v68 = NetioNrtAssociateContext(v18, 0LL, v67, v18 + 1112);
            if ( dword_14022C424 )
            {
              if ( (unk_14023682A & 0x20) != 0 )
              {
                LODWORD(GenericMapping) = v68;
                UserData = *(PEVENT_DATA_DESCRIPTOR *)(v9 + 288);
                UserDataCount[0] = 1;
                EventDescriptor.Keyword = 0LL;
                *(_QWORD *)&EventDescriptor.Id = v18;
                McTemplateK0pqpq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  v51,
                  (const GUID *)&EventDescriptor,
                  v18,
                  *(_QWORD *)UserDataCount,
                  UserData,
                  GenericMapping);
              }
            }
          }
          if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          {
            goto LABEL_110;
          }
          v52 = 6;
          v51 = v9;
        }
      }
      else
      {
        KeQuerySystemTimePrecise((PLARGE_INTEGER)(v18 + 864));
        ClientProcess = *(PVOID *)(a2 + 40);
        if ( !ClientProcess )
        {
          ClientProcess = InetGetClientProcess();
        }
        *(_QWORD *)(v18 + 848) = ClientProcess;
        ObfReferenceObject(ClientProcess);
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_KTHREAD **)(a2 + 48));
        v50 = *(_BYTE **)(v18 + 24);
        *(_QWORD *)(v18 + 896) = ProcessTag;
        TcpInitializeOptions(v50, v18 + 760);
        if ( (*(_DWORD *)(a2 + 16) & 0x20000000) != 0 )
        {
          *(_BYTE *)(v18 + 798) |= 0x40u;
        }
        if ( !Microsoft_Windows_Networking_CorrelationEnabled )
        {
          goto LABEL_110;
        }
        v51 = *(_QWORD *)(a2 + 32);
        if ( !v51 )
        {
          goto LABEL_110;
        }
        v52 = 4;
      }
      TcpipEtwTransferActivity(v18, v51, v52);
LABEL_110:
      *(_WORD *)(v18 + 804) &= (*(_BYTE *)(v18 + 798) >> 6 << 11) | 0xF7FF;
      if ( dword_14022C424 )
      {
        if ( unk_140236822 < 0 )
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
          if ( (!TcpipTraceFiltersExist || *(char *)(v18 + 804) < 0) && (unk_140236827 & 1) != 0 )
          {
            UserDataCount[0] = (int)(*(_DWORD *)(v18 + 756) << 8) >> 8;
            EventDescriptor = (EVENT_DESCRIPTOR)(unsigned __int64)v18;
            McTemplateK0pqz_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v51,
              (const GUID *)&EventDescriptor,
              v18,
              *(_QWORD *)UserDataCount,
              L"Initializing Template Connect TCB");
          }
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v18 + 804) < 0) && (unk_140236821 & 0x40) != 0 )
          {
            UserDataa = *(_DWORD *)(v18 + 140);
            EventDescriptor.Keyword = 0LL;
            *(_QWORD *)&EventDescriptor.Id = v18;
            McTemplateK0qqqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v51,
              (const GUID *)&EventDescriptor,
              0,
              2,
              UserDataa,
              v18);
          }
        }
      }
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(v18 + 888));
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
        v69 = *(_QWORD *)(v18 + 680);
        *(_OWORD *)(v69 + 280) = *(_OWORD *)a3;
        *(_OWORD *)(v69 + 296) = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(v69 + 312) = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(v69 + 328) = *(_OWORD *)(a3 + 48);
        *(_OWORD *)(v69 + 344) = *(_OWORD *)(a3 + 64);
        *(_QWORD *)(v69 + 360) = *(_QWORD *)(a3 + 80);
        *(_WORD *)(v18 + 128) |= 0x300u;
        if ( (*(_BYTE *)(v18 + 797) & 0x10) != 0
          && dword_14022C424
          && (!TcpipTraceFiltersExist || *(char *)(v18 + 804) < 0)
          && unk_14023682B < 0 )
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
        v70 = *(_BYTE *)(v18 + 797);
        if ( (v70 & 0x10) != 0 )
        {
          *(_BYTE *)(v18 + 797) = v70 & 0xEF;
        }
      }
      if ( v8 | v9 )
      {
        *(_QWORD *)(v18 + 856) = 0LL;
        v71 = *(_QWORD *)(v18 + 680);
        if ( v8 )
        {
          *(_QWORD *)(v71 + 88) = 0LL;
        }
        else
        {
          *(_QWORD *)(v71 + 88) = *(_QWORD *)(v9 + 48);
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v18 + 680) + 88LL) = *(_QWORD *)(a2 + 48);
        *(_QWORD *)(v18 + 856) = *(_QWORD *)(a2 + 56);
      }
      v72 = *(void **)(*(_QWORD *)(v18 + 680) + 88LL);
      if ( v72 )
      {
        ObfReferenceObject(v72);
      }
      if ( !v8 && (!v9 || (*(_DWORD *)(v9 + 16) & 1) == 0) )
      {
        v73 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v18 + 24) + 24LL));
        memmove((void *)(*(_QWORD *)(v18 + 680) + 156LL), *(const void **)(a2 + 64), v73);
      }
      v74 = SOCKADDR_SIZE(**(_WORD **)(a2 + 88));
      memmove((void *)(*(_QWORD *)(v18 + 680) + 184LL), v75, v74);
      *(_DWORD *)(v18 + 672) = HIDWORD(KeGetPcr()[1].LockArray);
      *(_QWORD *)(*(_QWORD *)(v18 + 680) + 48LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)(v18 + 680) + 48LL) = *(_DWORD *)(v18 + 672);
      v76 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(v18 + 672);
      *(_DWORD *)(*(_QWORD *)(v18 + 680) + 52LL) = _InterlockedExchangeAdd64((volatile signed __int64 *)v76 + 1, 1uLL)
                                                 + 1;
      *(_QWORD *)(a2 + 104) = *(_QWORD *)(*(_QWORD *)(v18 + 680) + 48LL);
      v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v76);
      v78 = (void *)(*(_QWORD *)(v18 + 680) + 48LL);
      *(_BYTE *)(v18 + 676) = 0;
      v79 = v77;
      RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v76 + 16), v78, &NodeOrParent, &SearchResult);
      RtlInsertElementGenericTableBasicAvl(
        (__int64)(v76 + 16),
        *(_QWORD *)(v18 + 680) + 16LL,
        (__int64)NodeOrParent,
        (unsigned int)SearchResult);
      KeReleaseSpinLock((PKSPIN_LOCK)v76, v79);
      v80 = *(_QWORD *)(v18 + 680);
      v81 = *(_QWORD *)(v80 + 72);
      if ( v81 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v81 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        *(_BYTE *)(*(_QWORD *)(v18 + 680) + 81LL) = 1;
      }
      else
      {
        v82 = *(_QWORD *)(v80 + 64);
        if ( v82 )
        {
          v83 = _InterlockedIncrement64((volatile signed __int64 *)(v82 + 8));
          if ( v83 <= 1 )
          {
            KeBugCheck(0x1Cu);
          }
          if ( EndpointReferenceHistory )
          {
            RhAppendHistory((int *)EndpointReferenceHistory, v83, v82);
          }
          *(_BYTE *)(*(_QWORD *)(v18 + 680) + 80LL) = 1;
        }
      }
      v84 = (_QWORD *)(v18 + 696);
      if ( v79 )
      {
        NetioInsertWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue, (__int64)v84);
      }
      else
      {
        *v84 = 0LL;
        TcpCreateAndConnectTcbWorkQueueRoutine((char *)(v18 + 696));
      }
      return 259LL;
    }
    return 3221226044LL;
  }
  v21 = *(_KPROCESS **)(a2 + 40);
  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&v94, 0, sizeof(v94));
  if ( !v21 )
  {
    v21 = (_KPROCESS *)InetGetClientProcess();
  }
  SeCaptureSubjectContextEx(*(PETHREAD *)(a2 + 48), v21, &v94);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v23 = SeAccessCheck(
          &TcpipEndpointCreationSdData,
          &v94,
          0,
          0x1200A9u,
          0,
          0LL,
          FileObjectGenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
  SeReleaseSubjectContext(&v94);
  if ( v23 )
  {
    v15 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( v15 )
    {
      goto LABEL_46;
    }
    if ( dword_14022C424 )
    {
      EventDescriptor = 0LL;
      if ( (unk_140236821 & 8) != 0 )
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
      if ( (unk_140236821 & 8) != 0 )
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
