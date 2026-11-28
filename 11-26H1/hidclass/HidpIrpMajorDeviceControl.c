/*
 * XREFs of HidpIrpMajorDeviceControl @ 0x180007710
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     HidpGetDeviceString @ 0x180001BF4 (HidpGetDeviceString.c)
 *     HidpCallDriver @ 0x180001CF0 (HidpCallDriver.c)
 *     HidpFdoResumeIdleForIo @ 0x180004580 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoStopIdleForIo @ 0x180004650 (HidpFdoStopIdleForIo.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpWriteReport @ 0x180005040 (HidpWriteReport.c)
 *     GetHidclassCollection @ 0x180009FD0 (GetHidclassCollection.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x18000C9C0 (HidpFdoNotifyPdoClientInputSuppressionWithLock.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     HidpGetSetReport @ 0x18000E810 (HidpGetSetReport.c)
 *     HidpFlushReportQueue @ 0x18000F790 (HidpFlushReportQueue.c)
 *     HidpGetCollectionInformation @ 0x18000F870 (HidpGetCollectionInformation.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcL @ 0x1800127B0 (WPP_RECORDER_AND_TRACE_SF_qdqqcL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcLdd @ 0x180012970 (WPP_RECORDER_AND_TRACE_SF_qdqqcLdd.c)
 *     TraceLoggingIrpIoctlFailed @ 0x180012C3C (TraceLoggingIrpIoctlFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcLd @ 0x180012E5C (WPP_RECORDER_AND_TRACE_SF_qdqqcLd.c)
 *     HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1800131FC (HidpFdoEnqueuePdoDevicePresenceNotification.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqcqq @ 0x180019EC4 (WPP_RECORDER_AND_TRACE_SF_qdqcqq.c)
 *     HidpGetCollectionDescriptor @ 0x18001ABD0 (HidpGetCollectionDescriptor.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x18001C34C (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     TlgAggrSecureReadIoctl @ 0x180020378 (TlgAggrSecureReadIoctl.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqc @ 0x1800206C8 (WPP_RECORDER_AND_TRACE_SF_qdqc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqcLdl @ 0x18002094C (WPP_RECORDER_AND_TRACE_SF_qdqqcLdl.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqqd @ 0x1800210C0 (WPP_RECORDER_AND_TRACE_SF_qdqqqqd.c)
 *     StartPollingLoop @ 0x180025004 (StartPollingLoop.c)
 *     InsertEventEntryInLookUpTable @ 0x180027A24 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

__int64 __fastcall HidpIrpMajorDeviceControl(__int64 a1, KSPIN_LOCK *a2, __int64 a3)
{
  ULONG_PTR v3; // r15
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  __int64 v7; // r10
  int CollectionDescriptor; // edi
  __int64 v9; // r14
  __int64 v10; // r13
  const char *v11; // r8
  __int64 v12; // rcx
  bool v13; // r12
  unsigned __int64 v14; // rdx
  bool v15; // al
  const char *v16; // r8
  _BYTE *v17; // rax
  ULONG *v18; // rax
  unsigned int v19; // ebx
  KIRQL v20; // r9
  unsigned int v21; // ecx
  _DWORD **v22; // rdx
  __int64 v23; // r8
  _DWORD *v24; // rcx
  KIRQL v25; // al
  KIRQL v26; // dl
  signed __int32 v27; // esi
  bool v28; // bl
  volatile void *v29; // rcx
  ULONG v30; // eax
  __int64 v31; // rdi
  unsigned __int8 *v32; // rax
  bool v33; // bl
  KIRQL v34; // bl
  bool v35; // r11
  int v36; // ecx
  char v37; // al
  int v38; // ecx
  __int64 HidclassCollection; // rax
  __int16 v40; // dx
  int v41; // r8d
  char *v42; // rcx
  char v43; // al
  char v46; // al
  char v47; // dl
  char v48; // dl
  __int64 v49; // r8
  int v50; // eax
  __int64 v51; // r8
  __int64 v52; // rax
  _DWORD *v53; // rcx
  __int64 v54; // rax
  unsigned int *v55; // rcx
  unsigned int v56; // ecx
  KIRQL v57; // di
  __int64 v58; // rbx
  int SetReport; // eax
  unsigned __int16 v60; // r8
  int *v61; // rcx
  int v62; // ecx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  _DWORD *v68; // rcx
  __int64 v69; // rax
  int *v70; // rcx
  int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // rcx
  _DEVICE_OBJECT *v74; // rdi
  ULONG v75; // ebx
  __int64 v76; // rcx
  PVOID v77; // rax
  __int64 v78; // r12
  KSPIN_LOCK *v79; // rax
  int v80; // edx
  __int16 v81; // r8
  KSPIN_LOCK *v82; // rbx
  KIRQL v83; // al
  __int64 v84; // rdx
  __int64 v85; // rbx
  __int64 v86; // rax
  int v87; // edx
  __int16 v88; // r8
  __int64 v89; // r12
  KIRQL v90; // al
  int v91; // edx
  __int64 v92; // rcx
  _BYTE *v93; // r9
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rbx
  KIRQL v97; // dl
  PVOID v98; // rcx
  char v99; // al
  int UserDataCount; // [rsp+20h] [rbp-1B8h]
  char UserDataCounta; // [rsp+20h] [rbp-1B8h]
  int UserData; // [rsp+28h] [rbp-1B0h]
  int v104; // [rsp+30h] [rbp-1A8h]
  int v105; // [rsp+38h] [rbp-1A0h]
  int v106; // [rsp+60h] [rbp-178h]
  bool v107; // [rsp+80h] [rbp-158h] BYREF
  bool v108; // [rsp+81h] [rbp-157h] BYREF
  unsigned __int8 v109; // [rsp+82h] [rbp-156h] BYREF
  ULONG OutputBuffer; // [rsp+84h] [rbp-154h] BYREF
  char v111; // [rsp+88h] [rbp-150h] BYREF
  char v112; // [rsp+89h] [rbp-14Fh] BYREF
  char v113; // [rsp+8Ah] [rbp-14Eh] BYREF
  char v114; // [rsp+8Bh] [rbp-14Dh]
  __int16 v115; // [rsp+8Ch] [rbp-14Ch] BYREF
  __int16 v116; // [rsp+90h] [rbp-148h] BYREF
  ULONG ResultLength[2]; // [rsp+98h] [rbp-140h] BYREF
  int v118; // [rsp+A0h] [rbp-138h] BYREF
  __int64 v119; // [rsp+A8h] [rbp-130h]
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-128h] BYREF
  __int64 v121; // [rsp+B8h] [rbp-120h] BYREF
  int v122; // [rsp+C0h] [rbp-118h]
  __int64 v123; // [rsp+C8h] [rbp-110h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D0h] [rbp-108h] BYREF
  _EVENT_DATA_DESCRIPTOR v125; // [rsp+E0h] [rbp-F8h] BYREF
  void *v126; // [rsp+F0h] [rbp-E8h]
  int v127; // [rsp+F8h] [rbp-E0h]
  int v128; // [rsp+FCh] [rbp-DCh]
  PKSPIN_LOCK *p_SpinLock; // [rsp+100h] [rbp-D8h]
  _QWORD v130[19]; // [rsp+108h] [rbp-D0h]

  v3 = (ULONG_PTR)a2;
  *(_QWORD *)ResultLength = a1;
  SpinLock = a2;
  v107 = 1;
  v112 = 0;
  v111 = 0;
  v5 = a2[23];
  LODWORD(v6) = *(_DWORD *)(v5 + 24);
  OutputBuffer = (unsigned int)v6;
  v118 = (int)v6;
  v114 = *(_BYTE *)(a1 + 24);
  v108 = v114;
  v113 = 0;
  v7 = a1 + 32;
  if ( !v114 )
  {
    CollectionDescriptor = -1073741585;
    v9 = a1 + 32;
    v10 = 0LL;
    v11 = "Ioctl sent to FDO";
    v12 = a1 + 32;
LABEL_333:
    TraceLoggingIrpIoctlFailed(v12, (unsigned int)v6, v11);
    goto LABEL_334;
  }
  v10 = a1 + 32;
  v119 = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
  v121 = v9;
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqqcL(WPP_GLOBAL_Control->AttachedDevice, (_DWORD)a2, a3, *(_QWORD *)(v9 + 672));
    v7 = v10;
  }
  if ( !*(_DWORD *)(v9 + 1720) || *(_DWORD *)(v7 + 4) != 3 )
  {
    v11 = "Device not started";
LABEL_331:
    CollectionDescriptor = -1073741667;
LABEL_332:
    v12 = v9;
    goto LABEL_333;
  }
  v13 = 0;
  *(_QWORD *)(v3 + 56) = 0LL;
  v14 = 0x180000000uLL;
  switch ( (int)v6 )
  {
    case 721299:
      v29 = *(volatile void **)(v3 + 112);
      if ( v29 )
      {
        v30 = *(_DWORD *)(v5 + 8);
        ResultLength[0] = v30;
        if ( *(_BYTE *)(v3 + 64) )
        {
          ProbeForWrite(v29, v30, 1u);
          LOBYTE(v6) = OutputBuffer;
        }
        LOBYTE(UserDataCount) = *(_BYTE *)(v3 + 64);
        CollectionDescriptor = HidpGetCollectionDescriptor(
                                 v9,
                                 *(unsigned int *)(v10 + 8),
                                 *(_QWORD *)(v3 + 112),
                                 ResultLength);
        v122 = CollectionDescriptor;
        *(_QWORD *)(v3 + 56) = ResultLength[0];
      }
      else
      {
        CollectionDescriptor = -1073741306;
        LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            WPP_GLOBAL_Control->AttachedDevice,
            v14,
            (_WORD)a3,
            *(_QWORD *)(v9 + 672),
            3,
            4,
            43,
            (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            6);
        }
        TraceLoggingIrpIoctlFailed(v9, (unsigned int)v6, "Invalid buffer");
      }
      goto LABEL_85;
    case 721320:
      v36 = *(_DWORD *)(v9 + 1768);
      v37 = v36;
      v109 = (v36 & 4) != 0;
      v38 = v36 & 0x10;
      v108 = v38 != 0;
      if ( (v37 & 4) == 0 && !v38 )
        goto LABEL_142;
      HidclassCollection = GetHidclassCollection(v9, *(unsigned int *)(v10 + 8));
      if ( HidclassCollection )
      {
        v40 = *(_WORD *)(HidclassCollection + 8);
        v41 = *(unsigned __int16 *)(HidclassCollection + 10);
      }
      else
      {
        v40 = 0;
        v41 = 0;
      }
      if ( (unsigned int)dword_1800320E8 <= 5
        || (qword_1800320F8 & 0x400000000000LL) == 0
        || (qword_180032100 & 0x400000000000LL) != qword_180032100 )
      {
        goto LABEL_138;
      }
      SpinLock = (PKSPIN_LOCK)1;
      p_SpinLock = &SpinLock;
      v130[0] = 8LL;
      v116 = v40;
      v130[1] = &v116;
      v130[2] = 2LL;
      v115 = v41;
      v130[3] = &v115;
      v130[4] = 2LL;
      LODWORD(v121) = OutputBuffer;
      v130[5] = &v121;
      v130[6] = 4LL;
      v130[7] = &v109;
      v130[8] = 1LL;
      v130[9] = &v108;
      v130[10] = 1LL;
      v107 = 0;
      v130[11] = &v107;
      v130[12] = 1LL;
      v123 = 0x1000000LL;
      v130[13] = &v123;
      v130[14] = 8LL;
      LOWORD(v118) = *(_WORD *)(v9 + 108);
      v130[15] = &v118;
      v130[16] = 2LL;
      LOWORD(ResultLength[0]) = *(_WORD *)(v9 + 110);
      v130[17] = ResultLength;
      v130[18] = 2LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v125.Ptr = (unsigned __int64)off_1800320F0;
      v125.Size = *(unsigned __int16 *)off_1800320F0;
      v125.Reserved = 2;
      v126 = &unk_18002C9E5;
      v127 = 144;
      v128 = 1;
      LODWORD(v119) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180032110 != TlgAggregateInternalRegisteredProviderEtwCallback )
        goto LABEL_137;
      LOBYTE(v41) = 0;
      v42 = (char *)&unk_18002C9E7;
      do
        v43 = *v42++;
      while ( v43 < 0 );
      while ( *v42++ )
        ;
      if ( v42 >= (char *)&`TraceLoggingIrpCreateFailed'::`3'::_tlgEvent )
        goto LABEL_134;
      while ( 2 )
      {
        while ( *v42++ )
          ;
        v46 = *v42++;
        v47 = 0;
        if ( v46 < 0 )
        {
          v46 &= ~0x80u;
          v47 = *v42++;
        }
        if ( v47 < 0 )
        {
          v48 = *v42;
          if ( *v42 >= 0 )
          {
LABEL_131:
            if ( v46 != 9 )
              break;
            if ( (unsigned __int8)(v48 - 113) > 2u )
              break;
            BYTE5(v130[2 * (unsigned __int8)v41]) = v48;
            LOBYTE(v41) = v41 + 1;
            if ( v42 >= (char *)&`TraceLoggingIrpCreateFailed'::`3'::_tlgEvent )
              break;
            continue;
          }
          while ( v48 == (char)0x80 )
          {
            v48 = *++v42;
            if ( *v42 >= 0 )
              goto LABEL_131;
          }
        }
        break;
      }
LABEL_134:
      if ( (_BYTE)v41 )
      {
        UserDataCounta = v41;
        LOBYTE(v41) = 12;
        InsertEventEntryInLookUpTable(
          (_DWORD)v42,
          (unsigned int)&EventDescriptor,
          v41,
          (unsigned int)&v125,
          UserDataCounta);
      }
      else
      {
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xCu, &v125);
      }
LABEL_137:
      LODWORD(v6) = OutputBuffer;
LABEL_138:
      v49 = *(_QWORD *)(v3 + 24);
      if ( v49 )
      {
        OutputBuffer = *(_DWORD *)(v5 + 8);
        CollectionDescriptor = HidpGetCollectionInformation(v9, *(unsigned int *)(v10 + 8), v49, &OutputBuffer);
        *(_QWORD *)(v3 + 56) = OutputBuffer;
      }
      else
      {
        CollectionDescriptor = -1073741811;
        TraceLoggingIrpIoctlFailed(v9, (unsigned int)v6, "Invalid buffer");
      }
      v107 = 1;
      goto LABEL_336;
    case 721324:
      v107 = 1;
      if ( *(_DWORD *)(v5 + 16) == 1 )
      {
        v17 = *(_BYTE **)(v3 + 24);
        if ( v17 )
        {
          *(_BYTE *)(v7 + 258) = *v17;
          LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqc(WPP_GLOBAL_Control->AttachedDevice, v14, a3, *(_QWORD *)(v9 + 672));
          }
          CollectionDescriptor = 0;
          goto LABEL_334;
        }
        v16 = "Null Buffer";
      }
      else
      {
        v16 = "Input size incorrect";
      }
      TraceLoggingIrpIoctlFailed(v9, 721324LL, v16);
      CollectionDescriptor = -1073741811;
      goto LABEL_334;
    case 721328:
      v107 = 1;
      if ( *(_DWORD *)(v5 + 16) != 4 )
      {
        TraceLoggingIrpIoctlFailed(v9, 721328LL, "Input size incorrect");
        CollectionDescriptor = -1073741811;
        goto LABEL_334;
      }
      v18 = *(ULONG **)(v3 + 24);
      if ( !v18 )
      {
        TraceLoggingIrpIoctlFailed(v9, 721328LL, "Null Buffer");
        CollectionDescriptor = -1073741811;
        goto LABEL_334;
      }
      OutputBuffer = *v18;
      if ( OutputBuffer > 0x186A0 )
      {
        TraceLoggingIrpIoctlFailed(v9, 721328LL, "Timeout too long");
        CollectionDescriptor = -1073741811;
        goto LABEL_334;
      }
      v19 = 0;
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 2040));
      *(_DWORD *)(a1 + 292) = OutputBuffer;
      v21 = *(_DWORD *)(v9 + 168);
      if ( v21 )
      {
        v22 = *(_DWORD ***)(v9 + 288);
        v23 = v21;
        do
        {
          v24 = *v22;
          if ( *v22 && v24 != MmBadPointer && v24[73] > v19 )
            v19 = v24[73];
          ++v22;
          --v23;
        }
        while ( v23 );
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2040), v20);
      v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1792));
      v108 = v25;
      if ( v19 != *(_DWORD *)(v9 + 1752) )
      {
        *(_DWORD *)(v9 + 1752) = v19;
        HidFdoRunTimePolicyEngine(v9, &v108);
        v25 = v108;
      }
      v26 = v25;
      goto LABEL_49;
    case 721459:
      if ( *(_DWORD *)(v5 + 16) )
      {
        CollectionDescriptor = -1073741808;
        TraceLoggingIrpIoctlFailed(v9, 721459LL, "Invalid input length");
        v107 = 1;
        goto LABEL_336;
      }
      CollectionDescriptor = HidpFdoEnqueuePdoDeviceResetNotification(v9, v7, v3, &v112);
      v15 = CollectionDescriptor != 259;
      v107 = CollectionDescriptor != 259;
      goto LABEL_335;
    case 721499:
      v27 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 264), 1u);
      if ( !((v27 + 1 < 0) ^ __OFADD__(1, v27) | (v27 == -1)) )
      {
        HidpFdoAcquirePoFxPowerReferenceWithTag(v9, 0x10u);
        CollectionDescriptor = 0;
LABEL_53:
        LOBYTE(v6) = OutputBuffer;
        goto LABEL_334;
      }
      CollectionDescriptor = -1073741436;
      LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( !(_BYTE)v14 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_53;
      LOBYTE(v6) = OutputBuffer;
      LOWORD(v104) = 40;
      LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqcLdl(WPP_GLOBAL_Control->AttachedDevice, v14, a3, *(_QWORD *)(v9 + 672));
      goto LABEL_334;
    case 721503:
      LODWORD(v14) = _InterlockedDecrement((volatile signed __int32 *)(v10 + 264));
      if ( (v14 & 0x80000000) != 0LL )
      {
        CollectionDescriptor = -1073741436;
        v28 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOWORD(v104) = 41;
          LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqqcLdl(WPP_GLOBAL_Control->AttachedDevice, v28, a3, *(_QWORD *)(v9 + 672));
        }
      }
      else
      {
        HidpFdoReleasePoFxPowerReferenceWithTag(v9, 16);
        CollectionDescriptor = 0;
      }
      goto LABEL_334;
    case 721511:
      if ( *(_DWORD *)(v5 + 16) )
      {
        CollectionDescriptor = -1073741808;
        TraceLoggingIrpIoctlFailed(v9, 721511LL, "Invalid input length");
        v107 = 1;
        goto LABEL_336;
      }
      CollectionDescriptor = HidpFdoEnqueuePdoDevicePresenceNotification(v9, v7, v3);
      v15 = CollectionDescriptor != 259;
      v107 = CollectionDescriptor != 259;
      goto LABEL_335;
    case 721512:
      v107 = 1;
      v14 = *(_QWORD *)(v5 + 48);
      if ( v14 && (v31 = *(_QWORD *)(v14 + 24)) != 0 )
      {
        if ( *(_DWORD *)(v5 + 16) == 1 )
        {
          v32 = *(unsigned __int8 **)(v3 + 24);
          if ( v32 )
          {
            v109 = *v32;
            v33 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
            if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v106 = v14;
              LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              WPP_RECORDER_AND_TRACE_SF_qdqcqq(WPP_GLOBAL_Control->AttachedDevice, v33, a3, *(_QWORD *)(v9 + 672));
            }
            v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1792));
            v108 = v34;
            if ( (unsigned __int8)HidpFdoNotifyPdoClientInputSuppressionWithLock(v9, v10, v31, v109) )
            {
              HidFdoRunTimePolicyEngine(v9, &v108);
              v34 = v108;
            }
            v26 = v34;
LABEL_49:
            KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1792), v26);
            CollectionDescriptor = 0;
          }
          else
          {
            TraceLoggingIrpIoctlFailed(v9, (unsigned int)v6, "Null Buffer");
            CollectionDescriptor = -1073741811;
          }
        }
        else
        {
          TraceLoggingIrpIoctlFailed(v9, (unsigned int)v6, "Input size incorrect");
          CollectionDescriptor = -1073741811;
        }
      }
      else
      {
        CollectionDescriptor = -1073741727;
        v35 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v106 = *(_QWORD *)(v5 + 48);
          LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqqqqd(WPP_GLOBAL_Control->AttachedDevice, v35, a3, *(_QWORD *)(v9 + 672));
        }
      }
      goto LABEL_334;
    default:
LABEL_142:
      v50 = HidpFdoStopIdleForIo(a1, v3, &v113);
      CollectionDescriptor = v50;
      if ( v50 )
      {
        v15 = v50 != 259;
        v107 = v15;
        goto LABEL_335;
      }
      if ( (unsigned int)v6 <= 0x294140 )
      {
        if ( (_DWORD)v6 != 2703680 )
        {
          v14 = 0x180000000uLL;
          switch ( (int)v6 )
          {
            case 721296:
            case 721300:
              LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v14,
                  (_WORD)a3,
                  *(_QWORD *)(v9 + 672),
                  3,
                  4,
                  46,
                  (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  (char)v6);
              }
              CollectionDescriptor = -1073741822;
              goto LABEL_334;
            case 721297:
            case 721298:
            case 721301:
            case 721314:
            case 721318:
              SetReport = HidpGetSetReport(*(_QWORD *)ResultLength, v3, *(unsigned int *)(v5 + 24), &v111);
              goto LABEL_196;
            case 721303:
              if ( *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL) )
              {
                HidpFlushReportQueue();
                CollectionDescriptor = 0;
                goto LABEL_334;
              }
              CollectionDescriptor = -1073741727;
              LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v14,
                  (_WORD)a3,
                  *(_QWORD *)(v9 + 672),
                  3,
                  4,
                  47,
                  (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  97);
              }
              goto LABEL_168;
            case 721304:
              v52 = GetHidclassCollection(v9, *(unsigned int *)(v10 + 8));
              if ( !v52 || !*(_BYTE *)(v52 + 292) )
                goto LABEL_176;
              v53 = *(_DWORD **)(v3 + 24);
              if ( !v53 || *(_DWORD *)(v5 + 8) < 4u )
                goto LABEL_175;
              *v53 = *(_DWORD *)(v52 + 80);
              *(_QWORD *)(v3 + 56) = 4LL;
              CollectionDescriptor = 0;
              goto LABEL_334;
            case 721306:
              v72 = *(_QWORD *)(*(_QWORD *)ResultLength + 96LL);
              v73 = *(_QWORD *)(v3 + 184);
              *(_BYTE *)(v73 - 72) = 15;
              *(_DWORD *)(v73 - 48) = 721306;
              *(_DWORD *)(v73 - 64) = *(_DWORD *)(v73 + 8);
              v64 = *(_QWORD *)(v72 + 32);
              goto LABEL_206;
            case 721308:
              v54 = GetHidclassCollection(v9, *(unsigned int *)(v10 + 8));
              LODWORD(v14) = v54;
              v119 = v54;
              if ( !v54 || !*(_BYTE *)(v54 + 292) )
              {
LABEL_176:
                CollectionDescriptor = -1073741808;
                v11 = "Cannot find collection for poll";
                goto LABEL_332;
              }
              v55 = *(unsigned int **)(v3 + 24);
              if ( !v55 || *(_DWORD *)(v5 + 16) < 4u )
              {
LABEL_175:
                CollectionDescriptor = -1073741306;
                v11 = "Invalid buffer size";
                goto LABEL_332;
              }
              v56 = *v55;
              a3 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL);
              if ( a3 )
              {
                if ( v56 )
                {
                  if ( v56 > 0x2710 )
                    v56 = 10000;
                  *(_DWORD *)(v54 + 80) = v56;
                  *(_BYTE *)(a3 + 117) = 0;
                  v6 = (KSPIN_LOCK *)(v54 + 232);
                  v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 232));
                  v58 = v119;
                  KeCancelTimer((PKTIMER)(v119 + 88));
                  KeInitializeTimer((PKTIMER)(v58 + 88));
                  KeReleaseSpinLock(v6, v57);
                  StartPollingLoop(v9, v58, 0LL);
                  LOBYTE(v6) = OutputBuffer;
                  CollectionDescriptor = 0;
                }
                else
                {
                  *(_BYTE *)(a3 + 117) = 1;
                  CollectionDescriptor = 0;
                }
                goto LABEL_334;
              }
              CollectionDescriptor = -1073741727;
              LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v14,
                  (_WORD)a3,
                  *(_QWORD *)(v9 + 672),
                  3,
                  4,
                  48,
                  (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  97);
                v11 = "FsContext NULL";
                goto LABEL_332;
              }
              goto LABEL_168;
            case 721310:
              v74 = **(_DEVICE_OBJECT ***)(v10 + 64);
              v75 = *(_DWORD *)(v5 + 8);
              v76 = *(_QWORD *)(v3 + 8);
              v77 = 0LL;
              if ( v76 )
              {
                if ( (*(_BYTE *)(v76 + 10) & 5) != 0 )
                  v77 = *(PVOID *)(v76 + 24);
                else
                  v77 = MmMapLockedPagesSpecifyCache((PMDL)v76, 0, MmCached, 0LL, 0, 0x40000010u);
              }
              if ( v77 && v75 )
              {
                ResultLength[0] = 0;
                CollectionDescriptor = IoGetDeviceProperty(v74, DevicePropertyHardwareID, v75, v77, ResultLength);
                LOBYTE(v6) = OutputBuffer;
                if ( CollectionDescriptor >= 0 )
                  *(_QWORD *)(v3 + 56) = ResultLength[0];
              }
              else
              {
                CollectionDescriptor = -1073741592;
                LOBYTE(v6) = OutputBuffer;
              }
              goto LABEL_334;
            case 721312:
              v68 = *(_DWORD **)(v3 + 24);
              if ( !v68 || *(_DWORD *)(v5 + 8) < 4u )
                goto LABEL_207;
              v69 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL);
              if ( v69 )
              {
                *v68 = *(_DWORD *)(v69 + 92);
                *(_QWORD *)(v3 + 56) = 4LL;
                CollectionDescriptor = 0;
              }
              else
              {
                CollectionDescriptor = -1073741727;
                LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qdqL(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v14,
                    (_WORD)a3,
                    *(_QWORD *)(v9 + 672),
                    3,
                    4,
                    49,
                    (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                }
              }
              goto LABEL_334;
            case 721316:
              v70 = *(int **)(v3 + 24);
              if ( !v70 || *(_DWORD *)(v5 + 16) < 4u )
                goto LABEL_207;
              v71 = *v70;
              v14 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL);
              if ( !v14 )
              {
                CollectionDescriptor = -1073741727;
                LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qdqL(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v14,
                    (_WORD)a3,
                    *(_QWORD *)(v9 + 672),
                    3,
                    4,
                    50,
                    (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                  v11 = "FsContext NULL";
                  goto LABEL_332;
                }
                goto LABEL_168;
              }
              if ( (unsigned int)(v71 - 2) <= 0x1FE )
              {
                *(_DWORD *)(v14 + 92) = v71;
                CollectionDescriptor = 0;
                goto LABEL_334;
              }
              CollectionDescriptor = -1073741811;
              v11 = "Invalid input report queue size";
              goto LABEL_332;
            case 721320:
              v51 = *(_QWORD *)(v3 + 24);
              v12 = v9;
              if ( v51 )
              {
                OutputBuffer = *(_DWORD *)(v5 + 8);
                CollectionDescriptor = HidpGetCollectionInformation(v9, *(unsigned int *)(v10 + 8), v51, &OutputBuffer);
                *(_QWORD *)(v3 + 56) = OutputBuffer;
                goto LABEL_334;
              }
              CollectionDescriptor = -1073741811;
              v11 = "Invalid buffer";
              goto LABEL_333;
            case 721338:
              v60 = 14;
              goto LABEL_199;
            case 721342:
              v60 = 15;
              goto LABEL_199;
            case 721346:
              v60 = 16;
LABEL_199:
              CollectionDescriptor = HidpGetDeviceString((__int64 *)v9, (_IRP *)v3, v60);
              goto LABEL_339;
            case 721378:
              v61 = *(int **)(v3 + 24);
              if ( !v61 || *(_DWORD *)(v5 + 16) < 4u )
              {
LABEL_207:
                CollectionDescriptor = -1073741811;
                v11 = "Invalid buffer";
                goto LABEL_332;
              }
              v62 = *v61;
              v63 = *(_QWORD *)(v3 + 184);
              *(_BYTE *)(v63 - 72) = 15;
              *(_DWORD *)(v63 - 48) = 721378;
              *(_DWORD *)(v63 - 64) = *(_DWORD *)(v63 + 8);
              *(_QWORD *)(v63 - 40) = (unsigned int)(v62 + 67698688);
LABEL_205:
              v64 = *(_QWORD *)v9;
LABEL_206:
              v65 = *(_QWORD *)(v64 + 64);
              v66 = *(_QWORD *)(v3 + 184);
              *(_QWORD *)(v66 - 16) = HidpAsynchronousCallCompletion;
              *(_QWORD *)(v66 - 8) = v65 + 32;
              *(_BYTE *)(v66 - 69) = -32;
              CollectionDescriptor = HidpCallDriver(v64, v3);
              goto LABEL_339;
            case 721382:
              v67 = *(_QWORD *)(v3 + 184);
              *(_BYTE *)(v67 - 72) = 15;
              *(_DWORD *)(v67 - 48) = 721382;
              *(_DWORD *)(v67 - 64) = *(_DWORD *)(v67 + 8);
              goto LABEL_205;
            case 721419:
              v78 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL);
              if ( !v78 )
              {
                CollectionDescriptor = -1073741727;
                LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qdqL(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v14,
                    (_WORD)a3,
                    *(_QWORD *)(v9 + 672),
                    3,
                    4,
                    51,
                    (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                  v11 = "FsContext NULL";
                  goto LABEL_332;
                }
                goto LABEL_168;
              }
              v79 = (KSPIN_LOCK *)GetHidclassCollection(v9, *(unsigned int *)(v10 + 8));
              SpinLock = v79;
              if ( v79 )
              {
                if ( *(_BYTE *)(v78 + 118) )
                {
                  v82 = v79 + 43;
                  v83 = KeAcquireSpinLockRaiseToDpc(v79 + 43);
                  ++*(_DWORD *)(v78 + 120);
                  ++*((_DWORD *)SpinLock + 84);
                  KeReleaseSpinLock(v82, v83);
                  LOBYTE(v84) = 1;
                  TlgAggrSecureReadIoctl(v9, v84);
                }
                else
                {
                  TraceLoggingIrpIoctlFailed(v9, (unsigned int)v6, "Secure open not enabled");
                  CollectionDescriptor = -1073741727;
                }
                goto LABEL_334;
              }
              CollectionDescriptor = -1073741823;
              LOBYTE(v80) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
              if ( (_BYTE)v80 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v81) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v80,
                  v81,
                  *(_QWORD *)(v9 + 672),
                  3,
                  4,
                  52,
                  (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  1);
              }
              goto LABEL_263;
            case 721423:
              v85 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL);
              if ( !v85 )
              {
                CollectionDescriptor = -1073741727;
                LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                if ( !(_BYTE)v14 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
LABEL_168:
                  v11 = "FsContext NULL";
                }
                else
                {
                  LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qdqL(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v14,
                    (_WORD)a3,
                    *(_QWORD *)(v9 + 672),
                    3,
                    4,
                    53,
                    (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    97);
                  v11 = "FsContext NULL";
                }
                goto LABEL_332;
              }
              v86 = GetHidclassCollection(v9, *(unsigned int *)(v10 + 8));
              v89 = v86;
              if ( !v86 )
              {
                CollectionDescriptor = -1073741823;
                LOBYTE(v87) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                if ( !(_BYTE)v87 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
LABEL_263:
                  v11 = "Cannot find collection";
                }
                else
                {
                  LOBYTE(v88) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  WPP_RECORDER_AND_TRACE_SF_qdqL(
                    WPP_GLOBAL_Control->AttachedDevice,
                    v87,
                    v88,
                    *(_QWORD *)(v9 + 672),
                    3,
                    4,
                    54,
                    (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                    *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                    *(_DWORD *)(v10 + 8),
                    *(_QWORD *)(v10 + 48),
                    1);
                  v11 = "Cannot find collection";
                }
                goto LABEL_332;
              }
              if ( !*(_BYTE *)(v85 + 118) )
              {
                CollectionDescriptor = -1073741727;
                v11 = "Secure open not enabled";
                goto LABEL_332;
              }
              v90 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v86 + 344));
              v91 = *(_DWORD *)(v85 + 120);
              if ( v91 )
              {
                *(_DWORD *)(v85 + 120) = v91 - 1;
                --*(_DWORD *)(v89 + 336);
              }
              KeReleaseSpinLock((PKSPIN_LOCK)(v89 + 344), v90);
              TlgAggrSecureReadIoctl(v9, 0LL);
              goto LABEL_334;
            case 721507:
              v92 = *(_QWORD *)(v3 + 8);
              if ( v92 )
              {
                v93 = *(_BYTE **)(v5 + 32);
                if ( (_BYTE *)(*(_QWORD *)(v92 + 32) + *(unsigned int *)(v92 + 44)) == v93 )
                {
                  SetReport = HidpWriteReport(
                                (__int64 *)v9,
                                v10,
                                v3,
                                v93,
                                *(_DWORD *)(v5 + 16),
                                *(_BYTE *)(v9 + 1976),
                                &v111);
LABEL_196:
                  CollectionDescriptor = SetReport;
                  if ( !v111 )
                  {
                    v107 = 1;
                    goto LABEL_336;
                  }
                  goto LABEL_339;
                }
              }
              CollectionDescriptor = -1073741808;
              LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
              if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqqd(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v14,
                  a3,
                  *(_QWORD *)(v9 + 672),
                  2,
                  4,
                  55,
                  (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
                  *(_DWORD *)(v10 + 8),
                  *(_QWORD *)(v10 + 48),
                  v3,
                  16);
                v107 = 1;
                goto LABEL_336;
              }
              break;
            default:
              goto LABEL_308;
          }
LABEL_85:
          v107 = 1;
          goto LABEL_336;
        }
        v94 = GetHidclassCollection(v9, *(unsigned int *)(v10 + 8));
        if ( v94 )
        {
          if ( *(_DWORD *)(v5 + 8) < 4u )
          {
            CollectionDescriptor = -1073741306;
            *(_QWORD *)(v3 + 56) = 4LL;
            v11 = "Invalid Buffer";
            goto LABEL_332;
          }
          OutputBuffer = 0;
          CollectionDescriptor = HidP_SysPowerCaps(*(PHIDP_PREPARSED_DATA *)(v94 + 304), &OutputBuffer);
          if ( CollectionDescriptor >= 0 )
          {
            **(_DWORD **)(v3 + 24) = OutputBuffer;
            *(_QWORD *)(v3 + 56) = 4LL;
          }
          goto LABEL_334;
        }
        goto LABEL_306;
      }
      if ( (_DWORD)v6 != 2703684 )
      {
LABEL_308:
        LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            WPP_GLOBAL_Control->AttachedDevice,
            v14,
            (_WORD)a3,
            *(_QWORD *)(v9 + 672),
            3,
            4,
            56,
            (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
            *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
            *(_DWORD *)(v10 + 8),
            *(_QWORD *)(v10 + 48),
            (char)v6);
        }
        CollectionDescriptor = -1073741808;
        goto LABEL_334;
      }
      v95 = GetHidclassCollection(v9, *(unsigned int *)(v10 + 8));
      v96 = v95;
      if ( !v95 )
      {
LABEL_306:
        v11 = "Cannot find collection";
        goto LABEL_331;
      }
      SpinLock = (PKSPIN_LOCK)(v95 + 328);
      v97 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v95 + 328));
      _InterlockedExchange64((volatile __int64 *)(v3 + 104), (__int64)&PowerEventCancelRoutine);
      if ( *(_BYTE *)(v3 + 68) )
      {
        CollectionDescriptor = 259;
        if ( _InterlockedExchange64((volatile __int64 *)(v3 + 104), 0LL) )
          CollectionDescriptor = -1073741536;
      }
      else
      {
        v98 = *(PVOID *)(v96 + 320);
        if ( !v98 || v98 == MmBadPointer )
        {
          *(_QWORD *)(v96 + 320) = v3;
          *(_BYTE *)(*(_QWORD *)(v3 + 184) + 3LL) |= 1u;
          CollectionDescriptor = 259;
        }
        else
        {
          CollectionDescriptor = 259;
          if ( _InterlockedExchange64((volatile __int64 *)(v3 + 104), 0LL) )
            CollectionDescriptor = -1073741823;
        }
      }
      KeReleaseSpinLock(SpinLock, v97);
      if ( CollectionDescriptor == 259 )
      {
        v107 = 0;
        HidpFdoResumeIdleForIo(v9, v3);
        v15 = 0;
        goto LABEL_335;
      }
LABEL_334:
      v15 = 1;
LABEL_335:
      if ( v15 )
      {
LABEL_336:
        *(_DWORD *)(v3 + 48) = CollectionDescriptor;
        IofCompleteRequest((PIRP)v3, 0);
        if ( v113 )
          HidpFdoResumeIdleForIo(v9, v3);
      }
      v13 = v107;
LABEL_339:
      if ( v114 )
      {
        if ( v13 )
        {
          LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqqcLdd(
              WPP_GLOBAL_Control->AttachedDevice,
              v14,
              (_WORD)a3,
              *(_QWORD *)(v9 + 672),
              UserDataCount,
              UserData,
              v104,
              v105,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              v3,
              v106,
              (char)v6,
              CollectionDescriptor,
              v112);
          }
        }
        else
        {
          LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v99 = CollectionDescriptor;
            if ( v112 )
              v99 = 3;
            LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qdqqcLd(
              WPP_GLOBAL_Control->AttachedDevice,
              v14,
              (_WORD)a3,
              *(_QWORD *)(v9 + 672),
              UserDataCount,
              UserData,
              v104,
              v105,
              *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
              *(_DWORD *)(v10 + 8),
              *(_QWORD *)(v10 + 48),
              v3,
              v106,
              (char)v6,
              v99);
          }
        }
      }
      if ( v112 )
        return 259;
      return (unsigned int)CollectionDescriptor;
  }
}
