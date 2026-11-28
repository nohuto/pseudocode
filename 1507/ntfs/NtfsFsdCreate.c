/*
 * XREFs of NtfsFsdCreate @ 0x1C00CBEF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMarshalTransactionForCreate @ 0x1C00CC4D0 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsWaitForCreateEvent @ 0x1C0102700 (NtfsWaitForCreateEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteCreateRequest @ 0x1C01710F0 (NtfsCompleteCreateRequest.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0171520 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsSetupPagingFileEncryption @ 0x1C0171BA4 (NtfsSetupPagingFileEncryption.c)
 */

__int64 __fastcall NtfsFsdCreate(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rdi
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  __int64 v7; // rdx
  _DWORD *v8; // rdi
  int v9; // eax
  int v10; // ecx
  PIRP TopLevelIrp; // rax
  int v12; // ecx
  __int64 v13; // rdx
  NTSTATUS v14; // r15d
  unsigned int v15; // r12d
  unsigned __int32 v16; // ebx
  __int64 v18; // rax
  __int64 v19; // r13
  char v20; // r12
  __int64 v21; // rcx
  __int64 i; // rdx
  struct _ERESOURCE *v23; // rcx
  char v24; // [rsp+40h] [rbp-1D8h]
  int v25; // [rsp+44h] [rbp-1D4h]
  NTSTATUS v26; // [rsp+44h] [rbp-1D4h]
  int v27; // [rsp+48h] [rbp-1D0h]
  _DWORD *v28; // [rsp+50h] [rbp-1C8h] BYREF
  int v29; // [rsp+58h] [rbp-1C0h]
  ULONG_PTR v30; // [rsp+60h] [rbp-1B8h]
  __int64 v31; // [rsp+68h] [rbp-1B0h] BYREF
  _QWORD Parameter[4]; // [rsp+70h] [rbp-1A8h] BYREF
  NTSTATUS v33; // [rsp+90h] [rbp-188h]
  char v34; // [rsp+98h] [rbp-180h] BYREF
  __int64 v35; // [rsp+99h] [rbp-17Fh]
  __int64 v36; // [rsp+A1h] [rbp-177h]
  __int64 v37; // [rsp+A9h] [rbp-16Fh]
  __int64 v38; // [rsp+B1h] [rbp-167h]
  int v39; // [rsp+B9h] [rbp-15Fh]
  __int16 v40; // [rsp+BDh] [rbp-15Bh]
  char v41; // [rsp+BFh] [rbp-159h]
  _QWORD v42[26]; // [rsp+C0h] [rbp-158h] BYREF
  _BYTE v43[16]; // [rsp+190h] [rbp-88h] BYREF
  __int64 v44; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v45[8]; // [rsp+1A8h] [rbp-70h] BYREF
  __int64 v46; // [rsp+1B0h] [rbp-68h]
  char v47; // [rsp+1B8h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+1C0h] [rbp-58h] BYREF
  char v49; // [rsp+230h] [rbp+18h]

  v34 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v28 = 0LL;
  v29 = 1;
  v49 = 0;
  v24 = 0;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v4 = NtfsInitializeTopLevelIrp((__int64)&v34, 0, 0);
    v30 = v4;
    IoIsOperationSynchronous((PIRP)a2);
    v5 = NtfsInitializeIrpContext(a2, 1, 0, (void **)&v28);
    v6 = v5;
    v25 = v5;
    if ( v5 < 0 )
    {
      v16 = v5;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v5, 656537);
      NtfsExtendedCompleteRequestInternal(0LL, a2, v25, a2 != 0, 0);
      return v16;
    }
    KeEnterCriticalRegion();
    v27 = 1;
    v7 = v4;
    v8 = v28;
    NtfsUpdateIrpContextWithTopLevel((__int64)v28, v7);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    while ( 1 )
    {
      memset(v42, 0, sizeof(v42));
      v42[22] = *(_QWORD *)(a2 + 184);
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull(v8);
      if ( v8 )
        NtfsPreRequestProcessingExtend((__int64)v8, v6);
      v42[9] = &v47;
      v8[2] |= 0x10002u;
      if ( (v8[2] & 0x200) != 0 )
      {
        v6 = NtfsCommonVolumeOpen(v8, a2);
        v26 = v6;
      }
      else
      {
        TxfMarshalTransactionForCreate(v8, v42);
        v46 = *(_QWORD *)(a2 + 184);
        if ( (*(_BYTE *)(v46 + 2) & 0x10) != 0 )
          v24 = 1;
        Parameter[0] = v8;
        Parameter[1] = a2;
        Parameter[2] = v42;
        v8[3] |= 1u;
        v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, Parameter, 0x6000uLL, 0, 0LL);
        v8[3] &= ~1u;
        v9 = v8[3];
        if ( v6 < 0 )
        {
          if ( v6 == -1073741801 )
            v6 = -1073741670;
          NtfsCompleteCreateRequest(v8, v42, a2, (unsigned int)v6);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v6, 656431);
        }
        else
        {
          if ( (v9 & 2) != 0 )
          {
            v8[3] = v9 & 0xFFFFFFFD;
            v10 = v33;
            if ( (_BYTE)NtfsStatusDebugFlags && v33 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v28, v33, 656451);
              v10 = v33;
            }
            NtfsExtendedCompleteRequestInternal((__int64)v28, a2, v10, 1u, v10 >= 0);
          }
          v6 = v33;
          if ( (_BYTE)NtfsStatusDebugFlags && v33 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v33, 656454);
            v6 = v33;
          }
        }
        v26 = v6;
        if ( v6 == 871 )
        {
          v28[1] |= 0x400u;
          v8 = v28;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v28, 871, 656640);
          NtfsExtendedCompleteRequestInternal((__int64)v8, 0LL, 871, 0, 1);
          NtfsWaitForCreateEvent((PIRP)a2);
          *(_BYTE *)(v42[22] + 3LL) &= ~1u;
          v6 = 871;
        }
        else
        {
          v8 = v28;
        }
      }
      if ( v6 != -1073741608 && v6 != -1073741432 && v6 != 871 )
        break;
      if ( v42[23] )
      {
        ObDereferenceObjectDeferDelete((PVOID)v42[23]);
        v42[23] = 0LL;
      }
    }
    if ( v6 == 259 )
    {
      NtfsWaitForCreateEvent((PIRP)a2);
      v6 = *(_DWORD *)(a2 + 48);
      v26 = v6;
      v42[22] = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v42[22] + 3LL) &= ~1u;
    }
    if ( qword_1C0070FE0 )
    {
      if ( (v8[2] & 0x100000) != 0 )
      {
        TopLevelIrp = IoGetTopLevelIrp();
        *((_QWORD *)TopLevelIrp + 4) = 0LL;
        if ( !*((_BYTE *)TopLevelIrp + 3) )
        {
          *((_DWORD *)TopLevelIrp + 1) = 0;
          IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
        }
        v8[2] &= ~0x100000u;
      }
      KeLeaveCriticalRegion();
      v12 = 0;
      v27 = 0;
      v13 = *(_QWORD *)(a2 + 184);
      v42[22] = v13;
      if ( v42[21] )
      {
        NtfsDecodeFileObject((int)v8, *(_QWORD *)(v13 + 48), (__int64)&v31, &v44, (__int64)v43, (__int64)v45, 1);
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, NTSTATUS, int, _QWORD *))qword_1C0070FE0)(
                a1,
                *(_QWORD *)(v31 + 208),
                a2,
                *(_QWORD *)(v42[22] + 48LL),
                v6,
                (*(unsigned __int8 *)(v31 + 24) >> 4) & 1,
                &v42[21]);
        v13 = v42[22];
        v12 = 0;
      }
      else
      {
        v14 = v6;
      }
      if ( v24 && (dword_1C0070F70 & 0x2000) != 0 && v6 >= 0 )
      {
        NtfsSetupPagingFileEncryption(0, *((_QWORD *)v8 + 8), v42[15], a2, a1);
        v49 = 1;
        v13 = v42[22];
        v12 = 0;
      }
      if ( v14 == -1073741790 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) & 0x2000000) != 0
          && *(_QWORD *)(a2 + 56) == 1LL )
        {
          v18 = *(_QWORD *)(v13 + 48);
          v19 = *(_QWORD *)(v18 + 24);
          v20 = *(_BYTE *)(v18 + 76);
          v14 = 0;
          KeEnterCriticalRegion();
          if ( v19 )
          {
            NtfsAcquireResourceExclusive(v21, v19, 1u);
            IoRemoveShareAccess(*(PFILE_OBJECT *)(v42[22] + 48LL), (PSHARE_ACCESS)(v19 + 212));
          }
          for ( i = 0LL; i < 6; ++i )
            *(_BYTE *)(*(_QWORD *)(v42[22] + 48LL) + i + 74) = 0;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v42[22] + 8LL) + 8LL) + 20LL) &= 0xFFFFFFD8;
          if ( v19 )
          {
            if ( v20 )
              v14 = IoCheckShareAccess(
                      0x10000u,
                      *(unsigned __int16 *)(v42[22] + 26LL),
                      *(PFILE_OBJECT *)(v42[22] + 48LL),
                      (PSHARE_ACCESS)(v19 + 212),
                      1u);
            if ( *(_WORD *)v19 == 1794 )
              v23 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 96) + 64LL);
            else
              v23 = *(struct _ERESOURCE **)(v19 + 8);
            ExReleaseResourceLite(v23);
          }
          KeLeaveCriticalRegion();
          v12 = 0;
          v27 = 0;
        }
        else
        {
          v12 = 0;
        }
      }
    }
    else
    {
      v14 = 0;
      v12 = 1;
    }
    v8[2] &= ~0x40u;
    if ( v6 >= 0 && v14 < 0 )
    {
      v15 = 1;
    }
    else
    {
      v15 = 0;
      if ( (v42[20] & 0x500000000LL) == 0 )
      {
LABEL_47:
        if ( v15 )
        {
          v6 = v14;
          v26 = v14;
        }
        if ( v6 >= 0 && v49 )
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v8 + 8) + 6680LL));
        v8[2] &= ~0x10000u;
        v16 = v26;
        if ( (_BYTE)NtfsStatusDebugFlags && v26 )
          NtfsStatusTraceAndDebugInternal((__int64)v28, v26, 657056);
        NtfsExtendedCompleteRequestInternal((__int64)v28, a2, v26, 1u, v26 >= 0);
        if ( v42[23] )
        {
          ObDereferenceObjectDeferDelete((PVOID)v42[23]);
          v42[23] = 0LL;
        }
        if ( v27 )
          KeLeaveCriticalRegion();
        return v16;
      }
    }
    if ( !v12 )
    {
      KeEnterCriticalRegion();
      v27 = 1;
    }
    NtfsUpdateIrpContextWithTopLevel((__int64)v8, v30);
    if ( v6 >= 0 && v6 != 260 )
      NtfsPostProcessEncryptedCreate(v8, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), HIDWORD(v42[20]), v15);
    goto LABEL_47;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
