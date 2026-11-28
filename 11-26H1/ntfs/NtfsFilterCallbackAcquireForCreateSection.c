/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile @ 0x14020B878 (NtfsCreatePosixDeleteHandleForMemoryMappedFile.c)
 *     NtfsIsPendingDeleteFcb @ 0x1402162D0 (NtfsIsPendingDeleteFcb.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsEnforceReservation @ 0x140219A20 (NtfsEnforceReservation.c)
 *     TxfSynchronize @ 0x140259428 (TxfSynchronize.c)
 *     NtfsCleanCheckpoint @ 0x14028DD70 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  __int64 v1; // r12
  unsigned int v2; // r13d
  _QWORD *v3; // r15
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v7; // rcx
  int v8; // edx
  ULONG_PTR v9; // rbx
  void *v10; // rsp
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  signed int v14; // ebx
  __int64 v15; // rcx
  int v16; // edx
  char v17; // al
  __int64 v18; // r15
  _DWORD *v19; // r15
  int v20; // ecx
  __int64 v21; // rax
  int v22; // eax
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  struct _ERESOURCE *v32; // rcx
  signed int v33; // eax
  _DWORD v34[164]; // [rsp+20h] [rbp-2C0h] BYREF
  _BYTE v35[32]; // [rsp+2B0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+2D0h] [rbp-10h]
  char v37; // [rsp+2E0h] [rbp+0h]
  char v38; // [rsp+2E1h] [rbp+1h]
  char v39; // [rsp+2E2h] [rbp+2h]
  char v40; // [rsp+2E3h] [rbp+3h]
  char v41; // [rsp+2E4h] [rbp+4h]
  char v42; // [rsp+2E5h] [rbp+5h]
  int v43; // [rsp+2E8h] [rbp+8h]
  int v44; // [rsp+2ECh] [rbp+Ch]
  int v45; // [rsp+2F0h] [rbp+10h]
  _DWORD *v46; // [rsp+2F8h] [rbp+18h]
  __int64 v47; // [rsp+300h] [rbp+20h]
  _QWORD *v48; // [rsp+308h] [rbp+28h]
  __int64 v49; // [rsp+310h] [rbp+30h]
  ULONG_PTR BugCheckParameter2; // [rsp+318h] [rbp+38h]
  __int64 v51; // [rsp+320h] [rbp+40h]
  __int64 v52; // [rsp+328h] [rbp+48h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+330h] [rbp+50h] BYREF
  __int64 v54; // [rsp+340h] [rbp+60h]
  __int64 v55; // [rsp+348h] [rbp+68h]
  __int64 v56; // [rsp+350h] [rbp+70h]
  __int64 v57; // [rsp+358h] [rbp+78h]
  _QWORD *v58; // [rsp+360h] [rbp+80h]
  __int64 v59; // [rsp+3B0h] [rbp+D0h]

  v59 = a1;
  v1 = a1;
  v2 = 294;
  v45 = 294;
  LOBYTE(a1) = 0;
  v43 = a1;
  v42 = 0;
  v37 = 0;
  v40 = 0;
  v38 = 0;
  v39 = 0;
  v3 = *(_QWORD **)(v1 + 16);
  v48 = v3;
  v58 = v3;
  v52 = v3[3];
  v4 = v52;
  v56 = v52;
  v5 = v3[4];
  v49 = v5;
  v57 = v5;
  v47 = *(_QWORD *)(v52 + 184);
  v55 = v47;
  v51 = *(_QWORD *)(v52 + 192);
  v54 = v51;
  if ( v5 && (*(_DWORD *)(v5 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 0x1D1186u);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(v1 + 24) != 1 )
  {
LABEL_11:
    memset(v35, 0, sizeof(v35));
    v36 = 0LL;
    v9 = NtfsInitializeTopLevelIrp((__int64)v35, 0, *(_QWORD *)(v52 + 192));
    v10 = alloca(656LL);
    v46 = v34;
    BugCheckParameter2 = (ULONG_PTR)v34;
    IoStatus.Pointer = v34;
    memset(v34, 0, sizeof(v34));
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&IoStatus.Pointer) )
      *((_WORD *)IoStatus.Pointer + 1) = 656;
    v11 = v9;
    v12 = (__int64)v46;
    NtfsUpdateIrpContextWithTopLevel((__int64)v46, v11);
    NtfsSetIrpContextVcb(v12, *(_QWORD *)(*(_QWORD *)(v4 + 184) + 96LL));
    KeEnterCriticalRegion();
    if ( *(_DWORD *)(v1 + 24) == 1 )
    {
      v13 = v47;
      if ( *(_WORD *)(v47 + 188) <= 1u && (*(_DWORD *)(v47 + 4) & 1) == 0 && !*(_QWORD *)(v47 + 352) )
      {
        if ( (unsigned __int8)NtfsIsPendingDeleteFcb(v47, v47) )
        {
          v33 = NtfsCreatePosixDeleteHandleForMemoryMappedFile(v12, v47);
          v14 = v33;
          if ( v33 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v33 < 0xFFFFFFED
              && v33 != -1073741802
              && v33 != -1073741807
              && (unsigned int)(v33 + 2147483643) > 1
              && v33 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v33, 0x1D1208u);
            }
LABEL_140:
            KeLeaveCriticalRegion();
            NtfsCleanupIrpContext((__int64)v46, 1);
            if ( v14 < 0 )
            {
              if ( v38 )
              {
                *(_QWORD *)(v4 + 520) = 0LL;
                if ( *(_WORD *)v52 == 1794 )
                  v32 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 104) + 64LL);
                else
                  v32 = *(struct _ERESOURCE **)(v4 + 8);
                ExReleaseResourceLite(v32);
              }
              if ( v39 )
                NtfsUnlockFsRtlHeader(0LL, v4);
              if ( v40 )
                NtfsReleasePagingResourcePriv(v31, v4);
              if ( NtfsStatusDebugFlags
                && (unsigned int)v14 < 0xFFFFFFED
                && v14 != -1073741802
                && v14 != -1073741807
                && (unsigned int)(v14 + 2147483643) > 1
                && v14 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1D1455u);
              }
              v2 = v14;
            }
            if ( NtfsStatusDebugFlags
              && v2 != 294
              && v2 - 298 > 1
              && v2 < 0xFFFFFFED
              && v2 != -1073741608
              && v2 != -1073741802
              && v2 != -1073741807
              && v2 + 2147483643 > 1 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v2, 0x1D1458u);
            }
            return v2;
          }
        }
      }
    }
    if ( v38 )
    {
      if ( *(_WORD *)v4 == 1794 )
        v23 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 104) + 64LL);
      else
        v23 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v23);
      v38 = 0;
      *(_QWORD *)(v4 + 520) = 0LL;
    }
    if ( v39 )
    {
      NtfsUnlockFsRtlHeader(0LL, v4);
      v39 = 0;
    }
    if ( v40 )
    {
      NtfsReleasePagingResourcePriv(v13, v4);
      v40 = 0;
    }
    v14 = 0;
    v44 = 0;
    if ( !*(_QWORD *)(v4 + 16) )
    {
LABEL_36:
      v19 = *(_DWORD **)(v1 + 32);
      if ( v19 && *v19 >= 0x10u )
      {
        v19[3] = 0;
        if ( *(_DWORD *)(v4 + 256) == 128 && *(_BYTE *)(v4 + 460) )
          v19[3] = *(_DWORD *)(v4 + 452);
        if ( (*(_DWORD *)(v4 + 200) & 0x20000) != 0 && *(_DWORD *)(v1 + 24) == 1 )
        {
          v19[2] |= 0xAu;
          if ( (*(_DWORD *)(v1 + 28) & 0x44) != 0 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v47 + 104) + 8LL));
            v28 = v47;
            v29 = *(_QWORD *)(v47 + 296);
            if ( v29 )
            {
              v30 = *(_QWORD *)(v29 + 48);
              if ( v30 )
              {
                *(_DWORD *)(v30 + 144) |= 2u;
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 296) + 48LL) + 144LL) &= ~1u;
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 296) + 48LL) + 136LL) = 0LL;
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 296) + 48LL) + 144LL) &= ~4u;
              }
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v28 + 104) + 8LL));
            NtfsPostUsnChangeWithOverrideOption((__int64)v46, v4, 1u, 0, 0LL, 0LL, 0LL);
            if ( (*(_DWORD *)(v1 + 40) & 2) == 0 )
            {
              *((_DWORD *)v48 + 20) |= 0x1000u;
              if ( v49 )
                SetFlagInterlocked((unsigned int *)(v49 + 4), 0x100000u);
            }
          }
        }
        v19[1] = 16;
      }
      if ( *(_DWORD *)(v1 + 24) == 1 && (*(_DWORD *)(v1 + 40) & 1) == 0 )
      {
        *((_DWORD *)v48 + 20) |= 0x80000u;
        if ( v49 )
          SetFlagInterlocked((unsigned int *)(v49 + 4), 0x2000000u);
      }
      goto LABEL_140;
    }
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 184) + 112LL))
      && (*(_DWORD *)(v51 + 572) & 1) != 0 )
    {
      NtfsCleanCheckpoint(v51);
    }
    v15 = *(_QWORD *)(v4 + 528);
    if ( v15 && *(_DWORD *)(v1 + 24) == 1 )
    {
      LOBYTE(v16) = v43;
      if ( (*(_DWORD *)(v1 + 28) & 0x44) != 0 )
      {
        v16 = (unsigned __int8)v43;
        if ( v3[5] == *(_QWORD *)(v4 + 288) + 16LL )
          v16 = 1;
        v43 = v16;
        v42 = v16;
      }
    }
    else
    {
      LOBYTE(v16) = v43;
    }
    if ( v15 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(v15 + 64) + 24LL) )
      {
        v24 = *(_QWORD *)(v4 + 288);
        if ( v24 )
        {
          if ( v3[5] == v24 + 16 )
          {
            TxfSynchronize(v4, 0LL);
            goto LABEL_34;
          }
        }
      }
    }
    if ( *(_DWORD *)(v1 + 24) != 1 || (*(_DWORD *)(v1 + 28) & 0x30) == 0 || (_BYTE)v16 )
      goto LABEL_25;
    if ( *(_QWORD *)v3[5] )
    {
      v15 = 33023LL;
      if ( (*(_WORD *)(v4 + 460) & 0x80FF) != 0 )
        goto LABEL_25;
      if ( (*(_DWORD *)(v4 + 200) & 0x10) != 0 )
      {
        v15 = *(_QWORD *)(v4 + 184);
        v25 = *(_QWORD *)(v15 + 328);
        if ( (!v25 || !*(_QWORD *)(v25 + 24)) && (*(_DWORD *)(v15 + 4) & 0x20020100) == 0x20000000 )
          goto LABEL_25;
      }
    }
    NtfsAcquirePagingShared(0LL, v4, 1u, 0LL);
    v37 = 1;
    if ( !*(_QWORD *)v3[5]
      || (v15 = 33023LL, (*(_WORD *)(v4 + 460) & 0x80FF) == 0)
      && ((*(_DWORD *)(v4 + 200) & 0x10) == 0
       || (v15 = *(_QWORD *)(v4 + 184), (v21 = *(_QWORD *)(v15 + 328)) != 0) && *(_QWORD *)(v21 + 24)
       || (v22 = *(_DWORD *)(v15 + 4), (v22 & 0x20100) != 0)
       || (v22 & 0x20000000) == 0 && ((v22 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v15))) )
    {
LABEL_25:
      v17 = v37;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v15, v4);
      v17 = 0;
      v37 = 0;
    }
    if ( v17 )
    {
      FsRtlAcquireEofLock(v4 + 120, v4 + 160);
      v39 = 1;
LABEL_33:
      v40 = 1;
LABEL_34:
      if ( (_BYTE)v43 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 528) + 64LL) + 136LL), 1u);
        v26 = *(_QWORD *)(v4 + 528);
        if ( (*(_DWORD *)(v26 + 24) & 0x400) != 0 )
        {
          IoStatus = 0LL;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v26 + 64) + 136LL));
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 288) + 16LL), 0LL, 0, &IoStatus);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 528) + 64LL) + 136LL), 1u);
          *(_DWORD *)(*(_QWORD *)(v4 + 528) + 24LL) &= ~0x400u;
        }
        v27 = *(_QWORD *)(v4 + 528);
        if ( *(_QWORD *)(*(_QWORD *)(v27 + 64) + 24LL) )
          *(_DWORD *)(v27 + 24) |= 0x800u;
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v4 + 528) + 64LL) + 136LL));
      }
      if ( *(_DWORD *)(v1 + 24) == 1 )
      {
        NtfsAcquireResourceExclusive(v15, v4, 1u);
        v38 = 1;
        *(_QWORD *)(v4 + 520) = KeGetCurrentThread();
        v20 = *(_DWORD *)(v4 + 512);
        if ( (v20 & 0x4000000) != 0 && (*(_DWORD *)(v1 + 28) & 0x44) != 0 )
        {
          v14 = -1073741431;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x1D133Du);
          v44 = -1073741431;
          goto LABEL_140;
        }
        if ( (v20 & 0x10000) != 0 )
          v14 = -1073741202;
        else
          v14 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v44 = v14;
        if ( v14 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1D1343u);
          goto LABEL_140;
        }
        v14 = FsRtlCheckOplockForFsFilterCallback(v4 + 88, v1, 0LL);
        v44 = v14;
        if ( v14 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v14 < 0xFFFFFFED
            && v14 != -1073741802
            && v14 != -1073741807
            && (unsigned int)(v14 + 2147483643) > 1
            && v14 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1D1350u);
          }
          goto LABEL_140;
        }
        if ( (*(_DWORD *)(v1 + 28) & 0x44) != 0 && (*(_DWORD *)(v4 + 200) & 0x40000) == 0 )
        {
          v14 = NtfsEnforceReservation((_DWORD)v46);
          v44 = v14;
          if ( v14 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v14 < 0xFFFFFFED
              && v14 != -1073741802
              && v14 != -1073741807
              && (unsigned int)(v14 + 2147483643) > 1
              && v14 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1D1368u);
            }
            goto LABEL_140;
          }
          SetFlagInterlocked((unsigned int *)(v4 + 200), 0x40000u);
        }
        if ( *(_DWORD *)(v4 + 236) || (v2 = 298, (*(_DWORD *)(v4 + 200) & 0x100) != 0) )
          v2 = 299;
        v45 = v2;
      }
      goto LABEL_36;
    }
    v18 = 0LL;
    LOBYTE(v15) = 0;
    v41 = 0;
    if ( *(_WORD *)v4 == 1794 )
    {
      v18 = v4;
    }
    else if ( *(_QWORD *)(v4 + 16) )
    {
      v18 = *(_QWORD *)(v4 + 184);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v18 + 16) & 0x200) == 0 )
        goto LABEL_30;
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 2160LL)) )
        break;
      if ( v41 )
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v18 + 96) + 1432LL), Executive, 0, 0, 0LL);
LABEL_31:
      LOBYTE(v15) = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 112), 1u);
      v41 = v15;
      if ( !(_BYTE)v15 )
      {
LABEL_32:
        v1 = v59;
        goto LABEL_33;
      }
    }
    LOBYTE(v15) = v41;
LABEL_30:
    if ( (_BYTE)v15 )
      goto LABEL_32;
    goto LABEL_31;
  }
  v7 = *(_QWORD *)(v52 + 192);
  if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0
    && (*(_DWORD *)(v1 + 28) & 0x44) != 0
    && (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1D119Cu);
    return 3221225634LL;
  }
  v8 = *(_DWORD *)(v52 + 200);
  if ( (v8 & 0x1000000) == 0 )
  {
    if ( *(_DWORD *)(v52 + 516) == 3 && *(_DWORD *)(v52 + 256) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x1D11B9u);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v52 + 192) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v52 + 184) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v52 + 512) & 0x20) == 0
      && ((*(_WORD *)(v52 + 460) & 0xC0FF) != 0 || (v8 & 8) != 0)
      && *(_DWORD *)(v52 + 256) == 128
      && !*(_DWORD *)(v52 + 448) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x1D11D7u);
      return 3221226650LL;
    }
    goto LABEL_11;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1D11B0u);
  return 3221227536LL;
}
