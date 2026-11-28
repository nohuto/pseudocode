/*
 * XREFs of NtfsFsdCreate @ 0x1401A58E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsGetVcbFromIrp @ 0x14001E520 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSetupPagingFileEncryption @ 0x1400CC12C (NtfsSetupPagingFileEncryption.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsRemoveShareAccess @ 0x1401661A0 (NtfsRemoveShareAccess.c)
 *     NtfsCompleteCreateRequest @ 0x1401A3ED0 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     TxfMarshalTransactionForCreate @ 0x1401A64D0 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsCheckShareAccess @ 0x1401FA2A0 (NtfsCheckShareAccess.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1401FFDA0 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsPostCreateOnNewStack @ 0x140248218 (NtfsPostCreateOnNewStack.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x140263C58 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  char v3; // r15
  __int64 VcbFromIrp; // rax
  ULONG_PTR v5; // rsi
  int v6; // edi
  int v7; // r12d
  __int64 v8; // rdx
  LARGE_INTEGER *v9; // rsi
  unsigned __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r13d
  LARGE_INTEGER v14; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  signed int v18; // r13d
  __int64 v19; // r12
  unsigned int v20; // r15d
  void *v22; // rcx
  NTSTATUS v23; // eax
  __int64 v24; // rax
  __int64 v25; // r15
  unsigned __int64 v26; // rcx
  int v27; // r12d
  __int64 v28; // r13
  __int64 v29; // r13
  __int64 v30; // r8
  __int64 v31; // r13
  __int64 v32; // rcx
  char v33; // dl
  int v34; // r9d
  struct _ERESOURCE *v35; // rcx
  int v36; // [rsp+28h] [rbp-240h]
  unsigned __int64 v37; // [rsp+58h] [rbp-210h] BYREF
  int v38; // [rsp+60h] [rbp-208h]
  int v39[2]; // [rsp+68h] [rbp-200h] BYREF
  int v40; // [rsp+70h] [rbp-1F8h]
  unsigned __int64 HighLimit; // [rsp+78h] [rbp-1F0h] BYREF
  unsigned __int64 LowLimit; // [rsp+80h] [rbp-1E8h] BYREF
  unsigned __int64 v43; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v44; // [rsp+90h] [rbp-1D8h]
  LARGE_INTEGER *Parameter; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 Parameter_8; // [rsp+A8h] [rbp-1C0h]
  __int128 v47; // [rsp+B0h] [rbp-1B8h]
  unsigned __int64 v48; // [rsp+C0h] [rbp-1A8h]
  __int64 v49; // [rsp+C8h] [rbp-1A0h]
  __int64 v50; // [rsp+D0h] [rbp-198h]
  _QWORD *v51; // [rsp+D8h] [rbp-190h]
  ULONG_PTR v52; // [rsp+E0h] [rbp-188h]
  _QWORD Event[5]; // [rsp+E8h] [rbp-180h] BYREF
  _QWORD v54[30]; // [rsp+110h] [rbp-158h] BYREF
  _BYTE v55[32]; // [rsp+200h] [rbp-68h] BYREF
  __int64 v56; // [rsp+220h] [rbp-48h]
  char v58; // [rsp+270h] [rbp+8h]
  char v59; // [rsp+280h] [rbp+18h]
  __int64 v60; // [rsp+288h] [rbp+20h]
  __int64 v61; // [rsp+288h] [rbp+20h]

  v44 = a2;
  memset(v55, 0, sizeof(v55));
  v56 = 0LL;
  *(_QWORD *)v39 = 0LL;
  memset(Event, 0, 32);
  v59 = 0;
  v3 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  VcbFromIrp = NtfsGetVcbFromIrp(a2);
  v5 = NtfsInitializeTopLevelIrp((__int64)v55, 0, VcbFromIrp);
  v52 = v5;
  IoIsOperationSynchronous((PIRP)a2);
  v6 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)v39);
  if ( v6 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0xA0560u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, a2, v6, a2 != 0, v6 >= 0);
    return (unsigned int)v6;
  }
  KeEnterCriticalRegion();
  v7 = 1;
  v40 = 1;
  v8 = v5;
  v9 = *(LARGE_INTEGER **)v39;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v39, v8);
  if ( *(_BYTE *)(v9[13].QuadPart + 10496) )
  {
    v9[62] = KeQueryPerformanceCounter(0LL);
    v9[63].LowPart = 27;
  }
  KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
  while ( 1 )
  {
    memset(v54, 0, sizeof(v54));
    v10 = a2 + 184;
    v37 = a2 + 184;
    v54[22] = *(_QWORD *)(a2 + 184);
    if ( v6 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v9);
    if ( v9 )
      NtfsPreRequestProcessingExtend((__int64)v9, v6);
    v54[7] = Event;
    v9[1].HighPart |= 0x10002u;
    if ( (v9[1].HighPart & 0x200) != 0 )
    {
      v6 = NtfsCommonVolumeOpen((__int64)v9, a2);
      v38 = v6;
      goto LABEL_72;
    }
    TxfMarshalTransactionForCreate(v9, v54);
    if ( (*(_BYTE *)(*(_QWORD *)v10 + 2LL) & 0x10) != 0 )
      v3 = 1;
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit > 0x4800 )
    {
      v6 = NtfsCommonCreate((int)v9, (PIRP)a2);
      v38 = v6;
      goto LABEL_15;
    }
    v48 = 0LL;
    Parameter = v9;
    Parameter_8 = a2;
    v47 = (unsigned __int64)v54;
    v9[2].QuadPart |= 1uLL;
    v6 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout, &Parameter, 0x6000uLL, 0, 0LL);
    v13 = v48;
    if ( v6 >= 0 && (_DWORD)v48 == 259 )
    {
      v6 = 259;
      v38 = 259;
      v10 = v37;
    }
    else
    {
      v14 = v9[2];
      v9[2].QuadPart = v14.QuadPart & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v6 >= 0 )
      {
        if ( (v14.LowPart & 2) != 0 )
        {
          v9[2].QuadPart = v14.QuadPart & 0xFFFFFFFFFFFFFFFCuLL;
          if ( (v9[1].HighPart & 2) != 0 || v54[17] )
          {
            if ( NtfsStatusDebugFlags
              && (_DWORD)v48
              && (_DWORD)v48 != 294
              && (unsigned int)(v48 - 298) > 1
              && (unsigned int)v48 < 0xFFFFFFED
              && (_DWORD)v48 != -1073741608
              && (_DWORD)v48 != -1073741802
              && (_DWORD)v48 != -1073741807
              && (unsigned int)(v48 + 2147483643) > 1
              && (_DWORD)v48 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v9, v48, 0xA600Cu);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, v13, 1u, v13 >= 0);
          }
          else
          {
            if ( NtfsStatusDebugFlags
              && (_DWORD)v48
              && (_DWORD)v48 != 294
              && (unsigned int)(v48 - 298) > 1
              && (unsigned int)v48 < 0xFFFFFFED
              && (_DWORD)v48 != -1073741608
              && (_DWORD)v48 != -1073741802
              && (_DWORD)v48 != -1073741807
              && (unsigned int)(v48 + 2147483643) > 1
              && (_DWORD)v48 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v9, v48, 0xA6023u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v9, a2, v13, v44 != 0, v13 >= 0);
          }
        }
        v6 = v48;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v48
          && (_DWORD)v48 != 294
          && (unsigned int)(v48 - 298) > 1
          && (unsigned int)v48 < 0xFFFFFFED
          && (_DWORD)v48 != -1073741608
          && (_DWORD)v48 != -1073741802
          && (_DWORD)v48 != -1073741807
          && (unsigned int)(v48 + 2147483643) > 1
          && (_DWORD)v48 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v48, 0xA050Cu);
          v6 = v48;
        }
LABEL_25:
        v38 = v6;
        v10 = v37;
        goto LABEL_15;
      }
      if ( v6 == -1073741801 )
        v6 = -1073741670;
      NtfsCompleteCreateRequest((__int64)v9, (__int64)v54, a2, v6);
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v6 >= 0xFFFFFFED
        || v6 == -1073741802
        || v6 == -1073741807
        || (unsigned int)(v6 + 2147483643) <= 1
        || v6 == -1073741608 )
      {
        goto LABEL_25;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0xA04EBu);
      v38 = v6;
      v10 = v37;
    }
LABEL_15:
    if ( v6 == 871 )
    {
      v9->HighPart |= 0x400u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v9, 0x367u, 0xA05D3u);
      NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, 871, 0, 1);
      NtfsWaitForOplockCompletionEvent(v11, a2, v12, v54[7] + 8LL);
      *(_BYTE *)(v54[22] + 3LL) &= ~1u;
    }
LABEL_72:
    if ( v6 != -1073741608 && v6 != -1073741432 && v6 != 871 )
      break;
    if ( v54[23] )
    {
      ObDereferenceObjectDeferDelete((PVOID)v54[23]);
      v54[23] = 0LL;
    }
    v22 = *(void **)(a2 + 160);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(a2 + 160) = 0LL;
    }
  }
  if ( v6 == 259 )
  {
    v23 = FsRtlCancellableWaitForSingleObject(&Event[1], 0LL, (PIRP)a2);
    if ( v23 == -1073741749 || v23 == -1073741536 )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v23 - 298) > 1 && (unsigned int)(v23 + 2147483643) > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, v23, 0xA0308u);
      IoCancelIrp((PIRP)a2);
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
    }
    KeClearEvent((PRKEVENT)&Event[1]);
    v6 = *(_DWORD *)(a2 + 48);
    v54[22] = *(_QWORD *)v10;
    *(_BYTE *)(v54[22] + 3LL) &= ~1u;
  }
  if ( qword_140099930 )
  {
    if ( (v9[1].HighPart & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 2) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      v9[1].HighPart &= ~0x100000u;
    }
    KeLeaveCriticalRegion();
    v17 = *(_QWORD *)v10;
    v54[22] = *(_QWORD *)v10;
    if ( !v54[21] )
    {
      v18 = v6;
      goto LABEL_83;
    }
    v61 = 0LL;
    v27 = 0;
    v28 = *(_QWORD *)(*(_QWORD *)(v17 + 48) + 24LL);
    if ( v28 )
      v29 = *(_QWORD *)(v28 + 192);
    else
      v29 = 0LL;
    if ( v29 )
    {
      v61 = *(_QWORD *)(v29 + 224);
      v27 = (*(unsigned __int8 *)(v29 + 24) >> 4) & 1;
    }
    v43 = 0LL;
    v37 = 0LL;
    IoGetStackLimits(&v37, &v43);
    v30 = v29 + 24;
    v31 = v29 + 7872;
    if ( (unsigned __int64)&v43 - v37 <= 0x4800 )
    {
      Parameter = (LARGE_INTEGER *)a1;
      Parameter_8 = v61;
      *(_QWORD *)&v47 = a2;
      *((_QWORD *)&v47 + 1) = *(_QWORD *)(v54[22] + 48LL);
      v48 = __PAIR64__(v27, v6);
      v49 = v31;
      v50 = v30;
      v51 = &v54[21];
      v18 = NtfsPostCreateOnNewStack(v9, a2, &Parameter);
LABEL_83:
      v19 = a1;
    }
    else
    {
      v36 = v27;
      v19 = a1;
      v18 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int, int, __int64, __int64, _QWORD *))qword_140099930)(
              a1,
              v61,
              a2,
              *(_QWORD *)(v54[22] + 48LL),
              v6,
              v36,
              v31,
              v30,
              &v54[21]);
    }
    if ( v3 && (dword_1400998B8 & 0x2000) != 0 && v6 >= 0 && v6 != 260 )
    {
      NtfsSetupPagingFileEncryption(v16, v9[13].QuadPart, v54[13], a2, v19);
      v59 = 1;
    }
    if ( v18 == -1073741790
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54[22] + 8LL) + 8LL) + 24LL) & 0x2000000) != 0
      && *(_QWORD *)(a2 + 56) == 1LL )
    {
      v24 = *(_QWORD *)(v54[22] + 48LL);
      v25 = *(_QWORD *)(v24 + 24);
      v26 = *(_QWORD *)(v24 + 32);
      v37 = v26;
      v58 = *(_BYTE *)(v24 + 76);
      v60 = 0LL;
      if ( v25 && v26 )
        v60 = *(_QWORD *)(v26 + 72);
      v18 = 0;
      KeEnterCriticalRegion();
      if ( v25 )
      {
        NtfsAcquireResourceExclusive(v32, v25, 1u);
        if ( (v54[19] & 0x4000000000LL) != 0 )
        {
          v33 = 1;
        }
        else
        {
          v33 = 0;
          if ( *(_BYTE *)(v37 + 88) == 4 )
            v33 = 2;
        }
        NtfsRemoveShareAccess(*(_QWORD *)(v54[22] + 48LL), v33, v25, v60);
      }
      *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 74LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 75LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 76LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 77LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 78LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v54[22] + 48LL) + 79LL) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v54[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
      if ( v25 )
      {
        if ( v58 )
        {
          if ( (v54[19] & 0x4000000000LL) != 0 )
          {
            v34 = 1;
          }
          else
          {
            v34 = 0;
            if ( *(_BYTE *)(v37 + 88) == 4 )
              v34 = 2;
          }
          v18 = NtfsCheckShareAccess(
                  0x10000,
                  *(unsigned __int16 *)(v54[22] + 26LL),
                  *(_QWORD *)(v54[22] + 48LL),
                  v34,
                  v25,
                  v60,
                  1);
        }
        if ( *(_WORD *)v25 == 1794 )
          v35 = (struct _ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL);
        else
          v35 = *(struct _ERESOURCE **)(v25 + 8);
        ExReleaseResourceLite(v35);
      }
      KeLeaveCriticalRegion();
    }
    v7 = 0;
  }
  else
  {
    v18 = 0;
  }
  v9[1].HighPart &= ~0x40u;
  if ( v6 < 0 || v18 >= 0 )
  {
    v20 = 0;
    if ( (v54[20] & 5) != 0 )
      goto LABEL_111;
  }
  else
  {
    v20 = 1;
LABEL_111:
    if ( !v7 )
    {
      KeEnterCriticalRegion();
      v7 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v52);
    if ( v6 >= 0 && v6 != 260 )
      NtfsPostProcessEncryptedCreate(v9, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), LODWORD(v54[20]), v20);
  }
  if ( v20 )
  {
    if ( NtfsStatusDebugFlags
      && v18 != 294
      && v18
      && (unsigned int)(v18 - 298) > 1
      && (unsigned int)v18 < 0xFFFFFFED
      && v18 != -1073741608
      && v18 != -1073741802
      && v18 != -1073741807
      && (unsigned int)(v18 + 2147483643) > 1
      && v18 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v18, 0xA0790u);
    }
    v6 = v18;
  }
  if ( v6 >= 0 && v59 )
    _InterlockedIncrement((volatile signed __int32 *)(v9[13].QuadPart + 6616));
  v9[1].HighPart &= ~0x10000u;
  if ( NtfsStatusDebugFlags
    && v6
    && v6 != 294
    && (unsigned int)(v6 - 298) > 1
    && (unsigned int)v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 != -1073741807
    && (unsigned int)(v6 + 2147483643) > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)v9, v6, 0xA07B1u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)v9, a2, v6, v44 != 0, v6 >= 0);
  if ( v54[23] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v54[23]);
    v54[23] = 0LL;
  }
  if ( v7 )
    KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
