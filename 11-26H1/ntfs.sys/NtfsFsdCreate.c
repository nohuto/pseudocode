/*
 * XREFs of NtfsFsdCreate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     NtfsAcquireResourceExclusive
 *     NtfsCheckpointForLogFileFull
 *     NtfsCheckShareAccess
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsCompleteCreateRequest
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPostCreateOnNewStack
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRemoveShareAccess
 *     NtfsSetupPagingFileEncryption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWaitForOplockCompletionEvent
 *     TxfMarshalTransactionForCreate
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, _IRP *a2)
{
  char v3; // r15
  __int64 VcbFromIrp; // rax
  ULONG_PTR v5; // rsi
  int Status; // edi
  int v7; // r12d
  __int64 v8; // rdx
  LARGE_INTEGER *v9; // rsi
  unsigned __int64 p_CurrentStackLocation; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  signed int v13; // r13d
  LARGE_INTEGER v14; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  signed int v18; // r13d
  __int64 v19; // r12
  int v20; // r15d
  PCHAR AuxiliaryBuffer; // rcx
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
  char v34; // r9
  _ERESOURCE *v35; // rcx
  PVOID Context; // [rsp+20h] [rbp-248h]
  int v37; // [rsp+28h] [rbp-240h]
  unsigned __int64 v38; // [rsp+58h] [rbp-210h] BYREF
  int v39; // [rsp+60h] [rbp-208h]
  int v40[2]; // [rsp+68h] [rbp-200h] BYREF
  int v41; // [rsp+70h] [rbp-1F8h]
  unsigned __int64 HighLimit; // [rsp+78h] [rbp-1F0h] BYREF
  unsigned __int64 LowLimit; // [rsp+80h] [rbp-1E8h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp-1E0h] BYREF
  _IRP *v45; // [rsp+90h] [rbp-1D8h]
  LARGE_INTEGER *Parameter; // [rsp+A0h] [rbp-1C8h] BYREF
  _IRP *Parameter_8; // [rsp+A8h] [rbp-1C0h]
  __int128 v48; // [rsp+B0h] [rbp-1B8h]
  unsigned __int64 v49; // [rsp+C0h] [rbp-1A8h]
  __int64 v50; // [rsp+C8h] [rbp-1A0h]
  __int64 v51; // [rsp+D0h] [rbp-198h]
  _QWORD *v52; // [rsp+D8h] [rbp-190h]
  ULONG_PTR v53; // [rsp+E0h] [rbp-188h]
  _QWORD Event[5]; // [rsp+E8h] [rbp-180h] BYREF
  _QWORD v55[30]; // [rsp+110h] [rbp-158h] BYREF
  _BYTE v56[32]; // [rsp+200h] [rbp-68h] BYREF
  __int64 v57; // [rsp+220h] [rbp-48h]
  char v59; // [rsp+270h] [rbp+8h]
  char v60; // [rsp+280h] [rbp+18h]
  __int64 v61; // [rsp+288h] [rbp+20h]
  _IRP *v62; // [rsp+288h] [rbp+20h]

  v45 = a2;
  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  *(_QWORD *)v40 = 0LL;
  memset(Event, 0, 32);
  v60 = 0;
  v3 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 1LL;
    IofCompleteRequest(a2, 1);
    return 0LL;
  }
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v5 = NtfsInitializeTopLevelIrp((__int64)v56, 0, VcbFromIrp);
  v53 = v5;
  IoIsOperationSynchronous(a2);
  Status = NtfsInitializeIrpContextInternal(a2, 1, 0, (GUID **)v40);
  if ( Status < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741802
      && Status != -1073741807
      && (unsigned int)(Status + 2147483643) > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0xA0560u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, Status, a2 != 0LL, Status >= 0);
    return (unsigned int)Status;
  }
  KeEnterCriticalRegion();
  v7 = 1;
  v41 = 1;
  v8 = v5;
  v9 = *(LARGE_INTEGER **)v40;
  NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v40, v8);
  if ( *(_BYTE *)(v9[13].QuadPart + 10496) )
  {
    v9[62] = KeQueryPerformanceCounter(0LL);
    v9[63].LowPart = 27;
  }
  KeInitializeEvent((PRKEVENT)&Event[1], NotificationEvent, 0);
  while ( 1 )
  {
    memset(v55, 0, sizeof(v55));
    p_CurrentStackLocation = (unsigned __int64)&a2->Tail.Overlay.CurrentStackLocation;
    v38 = (unsigned __int64)&a2->Tail.Overlay.CurrentStackLocation;
    v55[22] = a2->Tail.Overlay.CurrentStackLocation;
    if ( Status == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((__int64)v9);
    }
    if ( v9 )
    {
      NtfsPreRequestProcessingExtend((__int64)v9, Status);
    }
    v55[7] = Event;
    v9[1].HighPart |= 0x10002u;
    if ( (v9[1].HighPart & 0x200) != 0 )
    {
      Status = NtfsCommonVolumeOpen((__int64)v9, (__int64)a2);
      v39 = Status;
      goto LABEL_72;
    }
    TxfMarshalTransactionForCreate((__int64)v9, (__int64)v55);
    if ( (*(_BYTE *)(*(_QWORD *)p_CurrentStackLocation + 2LL) & 0x10) != 0 )
    {
      v3 = 1;
    }
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit > 0x4800 )
    {
      Status = NtfsCommonCreate((__int64)v9, a2, (__int64)v55);
      v39 = Status;
      goto LABEL_15;
    }
    v49 = 0LL;
    Parameter = v9;
    Parameter_8 = a2;
    v48 = (unsigned __int64)v55;
    v9[2].QuadPart |= 1uLL;
    Status = KeExpandKernelStackAndCalloutEx(
               (PEXPAND_STACK_CALLOUT)NtfsCommonCreateCallout,
               &Parameter,
               0x6000uLL,
               0,
               0LL);
    v13 = v49;
    if ( Status >= 0 && (_DWORD)v49 == 259 )
    {
      Status = 259;
      v39 = 259;
      p_CurrentStackLocation = v38;
    }
    else
    {
      v14 = v9[2];
      v9[2].QuadPart = v14.QuadPart & 0xFFFFFFFFFFFFFFFEuLL;
      if ( Status >= 0 )
      {
        if ( (v14.LowPart & 2) != 0 )
        {
          v9[2].QuadPart = v14.QuadPart & 0xFFFFFFFFFFFFFFFCuLL;
          if ( (v9[1].HighPart & 2) != 0 || v55[17] )
          {
            if ( NtfsStatusDebugFlags
              && (_DWORD)v49
              && (_DWORD)v49 != 294
              && (unsigned int)(v49 - 298) > 1
              && (unsigned int)v49 < 0xFFFFFFED
              && (_DWORD)v49 != -1073741608
              && (_DWORD)v49 != -1073741802
              && (_DWORD)v49 != -1073741807
              && (unsigned int)(v49 + 2147483643) > 1
              && (_DWORD)v49 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v9, v49, 0xA600Cu);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, v13, 1, v13 >= 0);
          }
          else
          {
            if ( NtfsStatusDebugFlags
              && (_DWORD)v49
              && (_DWORD)v49 != 294
              && (unsigned int)(v49 - 298) > 1
              && (unsigned int)v49 < 0xFFFFFFED
              && (_DWORD)v49 != -1073741608
              && (_DWORD)v49 != -1073741802
              && (_DWORD)v49 != -1073741807
              && (unsigned int)(v49 + 2147483643) > 1
              && (_DWORD)v49 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v9, v49, 0xA6023u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v9, (__int64)a2, v13, v45 != 0LL, v13 >= 0);
          }
        }
        Status = v49;
        if ( NtfsStatusDebugFlags
          && (_DWORD)v49
          && (_DWORD)v49 != 294
          && (unsigned int)(v49 - 298) > 1
          && (unsigned int)v49 < 0xFFFFFFED
          && (_DWORD)v49 != -1073741608
          && (_DWORD)v49 != -1073741802
          && (_DWORD)v49 != -1073741807
          && (unsigned int)(v49 + 2147483643) > 1
          && (_DWORD)v49 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v49, 0xA050Cu);
          Status = v49;
        }
LABEL_25:
        v39 = Status;
        p_CurrentStackLocation = v38;
        goto LABEL_15;
      }
      if ( Status == -1073741801 )
      {
        Status = -1073741670;
      }
      NtfsCompleteCreateRequest((__int64)v9, (__int64)v55, (__int64)a2, Status);
      if ( !NtfsStatusDebugFlags
        || (unsigned int)Status >= 0xFFFFFFED
        || Status == -1073741802
        || Status == -1073741807
        || (unsigned int)(Status + 2147483643) <= 1
        || Status == -1073741608 )
      {
        goto LABEL_25;
      }
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0xA04EBu);
      v39 = Status;
      p_CurrentStackLocation = v38;
    }
LABEL_15:
    if ( Status == 871 )
    {
      v9->HighPart |= 0x400u;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v9, 0x367u, 0xA05D3u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v9, 0LL, 871, 0, 1);
      NtfsWaitForOplockCompletionEvent(v11, a2, v12, (_KEVENT *)(v55[7] + 8LL), (__int64)Context, 1);
      *(_BYTE *)(v55[22] + 3LL) &= ~1u;
    }
LABEL_72:
    if ( Status != -1073741608 && Status != -1073741432 && Status != 871 )
    {
      break;
    }
    if ( v55[23] )
    {
      ObDereferenceObjectDeferDelete((PVOID)v55[23]);
      v55[23] = 0LL;
    }
    AuxiliaryBuffer = a2->Tail.Overlay.AuxiliaryBuffer;
    if ( AuxiliaryBuffer )
    {
      ExFreePoolWithTag(AuxiliaryBuffer, 0);
      a2->Tail.Overlay.AuxiliaryBuffer = 0LL;
    }
  }
  if ( Status == 259 )
  {
    v23 = FsRtlCancellableWaitForSingleObject(&Event[1], 0LL, a2);
    if ( v23 == STATUS_THREAD_IS_TERMINATING || v23 == STATUS_CANCELLED )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v23 - 298) > 1 && (unsigned int)(v23 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v23, 0xA0308u);
      }
      IoCancelIrp(a2);
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
      KeWaitForSingleObject(&Event[1], Executive, 0, 0, 0LL);
    }
    KeClearEvent((PRKEVENT)&Event[1]);
    Status = a2->IoStatus.Status;
    v55[22] = *(_QWORD *)p_CurrentStackLocation;
    *(_BYTE *)(v55[22] + 3LL) &= ~1u;
  }
  if ( qword_140099930 )
  {
    if ( (v9[1].HighPart & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      TopLevelIrp->ThreadListEntry.Flink = 0LL;
      if ( !LOBYTE(TopLevelIrp->Size) )
      {
        *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
        IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
      }
      v9[1].HighPart &= ~0x100000u;
    }
    KeLeaveCriticalRegion();
    v17 = *(_QWORD *)p_CurrentStackLocation;
    v55[22] = *(_QWORD *)p_CurrentStackLocation;
    if ( !v55[21] )
    {
      v18 = Status;
      goto LABEL_83;
    }
    v62 = 0LL;
    v27 = 0;
    v28 = *(_QWORD *)(*(_QWORD *)(v17 + 48) + 24LL);
    if ( v28 )
    {
      v29 = *(_QWORD *)(v28 + 192);
    }
    else
    {
      v29 = 0LL;
    }
    if ( v29 )
    {
      v62 = *(_IRP **)(v29 + 224);
      v27 = (*(unsigned __int8 *)(v29 + 24) >> 4) & 1;
    }
    v44 = 0LL;
    v38 = 0LL;
    IoGetStackLimits(&v38, &v44);
    v30 = v29 + 24;
    v31 = v29 + 7872;
    if ( (unsigned __int64)&v44 - v38 <= 0x4800 )
    {
      Parameter = (LARGE_INTEGER *)a1;
      Parameter_8 = v62;
      *(_QWORD *)&v48 = a2;
      *((_QWORD *)&v48 + 1) = *(_QWORD *)(v55[22] + 48LL);
      v49 = __PAIR64__(v27, Status);
      v50 = v31;
      v51 = v30;
      v52 = &v55[21];
      v18 = NtfsPostCreateOnNewStack((__int64)v9, (__int64)a2, (__int64)&Parameter);
LABEL_83:
      v19 = a1;
    }
    else
    {
      v37 = v27;
      v19 = a1;
      v18 = ((__int64 (__fastcall *)(__int64, _IRP *, _IRP *, _QWORD, int, int, __int64, __int64, _QWORD *))qword_140099930)(
              a1,
              v62,
              a2,
              *(_QWORD *)(v55[22] + 48LL),
              Status,
              v37,
              v31,
              v30,
              &v55[21]);
    }
    if ( v3 && (dword_1400998B8 & 0x2000) != 0 && Status >= 0 && Status != 260 )
    {
      NtfsSetupPagingFileEncryption(v16, v9[13].QuadPart, v55[13], (__int64)a2, v19);
      v60 = 1;
    }
    if ( v18 == -1073741790
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55[22] + 8LL) + 8LL) + 24LL) & 0x2000000) != 0
      && a2->IoStatus.Information == 1 )
    {
      v24 = *(_QWORD *)(v55[22] + 48LL);
      v25 = *(_QWORD *)(v24 + 24);
      v26 = *(_QWORD *)(v24 + 32);
      v38 = v26;
      v59 = *(_BYTE *)(v24 + 76);
      v61 = 0LL;
      if ( v25 && v26 )
      {
        v61 = *(_QWORD *)(v26 + 72);
      }
      v18 = 0;
      KeEnterCriticalRegion();
      if ( v25 )
      {
        NtfsAcquireResourceExclusive(v32, v25, 1u);
        if ( (v55[19] & 0x4000000000LL) != 0 )
        {
          v33 = 1;
        }
        else
        {
          v33 = 0;
          if ( *(_BYTE *)(v38 + 88) == 4 )
          {
            v33 = 2;
          }
        }
        NtfsRemoveShareAccess(*(_FILE_OBJECT **)(v55[22] + 48LL), v33, v25, v61);
      }
      *(_BYTE *)(*(_QWORD *)(v55[22] + 48LL) + 74LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v55[22] + 48LL) + 75LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v55[22] + 48LL) + 76LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v55[22] + 48LL) + 77LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v55[22] + 48LL) + 78LL) = 0;
      *(_BYTE *)(*(_QWORD *)(v55[22] + 48LL) + 79LL) = 0;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v55[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
      if ( v25 )
      {
        if ( v59 )
        {
          if ( (v55[19] & 0x4000000000LL) != 0 )
          {
            v34 = 1;
          }
          else
          {
            v34 = 0;
            if ( *(_BYTE *)(v38 + 88) == 4 )
            {
              v34 = 2;
            }
          }
          v18 = NtfsCheckShareAccess(
                  0x10000u,
                  *(unsigned __int16 *)(v55[22] + 26LL),
                  *(_FILE_OBJECT **)(v55[22] + 48LL),
                  v34,
                  v25,
                  v61,
                  1u);
        }
        if ( *(_WORD *)v25 == 1794 )
        {
          v35 = (_ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL);
        }
        else
        {
          v35 = *(_ERESOURCE **)(v25 + 8);
        }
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
  if ( Status < 0 || v18 >= 0 )
  {
    v20 = 0;
    if ( (v55[20] & 5) != 0 )
    {
      goto LABEL_111;
    }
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
    NtfsUpdateIrpContextWithTopLevel((__int64)v9, v53);
    if ( Status >= 0 && Status != 260 )
    {
      NtfsPostProcessEncryptedCreate((__int64)v9, a2->Tail.Overlay.CurrentStackLocation->FileObject, v55[20], v20);
    }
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
    Status = v18;
  }
  if ( Status >= 0 && v60 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9[13].QuadPart + 6616));
  }
  v9[1].HighPart &= ~0x10000u;
  if ( NtfsStatusDebugFlags
    && Status
    && Status != 294
    && (unsigned int)(Status - 298) > 1
    && (unsigned int)Status < 0xFFFFFFED
    && Status != -1073741608
    && Status != -1073741802
    && Status != -1073741807
    && (unsigned int)(Status + 2147483643) > 1
    && Status != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)v9, Status, 0xA07B1u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)v9, (__int64)a2, Status, v45 != 0LL, Status >= 0);
  if ( v55[23] )
  {
    ObDereferenceObjectDeferDelete((PVOID)v55[23]);
    v55[23] = 0LL;
  }
  if ( v7 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Status;
}
