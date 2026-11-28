/*
 * XREFs of NtfsFlushVolumeFlushSingleFcb @ 0x14017B010
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001CDC0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1400409D8 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x140047AB8 (NtfsFlushVolumeExceptionFilter.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsUnlockSystemFilePages @ 0x14017AF30 (NtfsUnlockSystemFilePages.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsFlushVolumeFlushSingleFcb(
        __int64 i,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        volatile signed __int32 *a6)
{
  __int64 v8; // rdi
  _DWORD *v9; // rsi
  unsigned int v10; // r15d
  __int64 v11; // r14
  __int64 v12; // r13
  BOOLEAN v13; // si
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r13
  int v18; // ecx
  int v19; // edx
  __int64 v20; // r9
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  unsigned __int8 v23; // cl
  unsigned __int8 v24; // al
  int v25; // ecx
  _BYTE *v26; // rdx
  char v27; // al
  char v28; // r13
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int8 v32; // dl
  char v33; // al
  __int64 v34; // rdx
  BOOLEAN v35; // r13
  __int64 v36; // r13
  unsigned int j; // ecx
  __int64 v38; // rdx
  __int64 v39; // rax
  _QWORD *v40; // rdx
  volatile signed __int32 *v41; // r8
  _QWORD *v42; // rax
  int v43; // eax
  __int64 v44; // rax
  bool v45; // cl
  __int64 v46; // rax
  __int64 v47; // rcx
  ULONG v48; // r13d
  SECTION_OBJECT_POINTERS *v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  char v52; // al
  bool v53; // zf
  char v54; // al
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rdx
  char v58; // al
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v62; // [rsp+30h] [rbp-C8h] BYREF
  int v63; // [rsp+38h] [rbp-C0h]
  __int64 v64; // [rsp+48h] [rbp-B0h]
  __int64 v65; // [rsp+50h] [rbp-A8h]
  __int64 v66; // [rsp+58h] [rbp-A0h]
  _DWORD *v67; // [rsp+60h] [rbp-98h]
  int v68; // [rsp+68h] [rbp-90h]
  unsigned int v69; // [rsp+6Ch] [rbp-8Ch]
  volatile signed __int32 *v70; // [rsp+70h] [rbp-88h]
  int v71; // [rsp+78h] [rbp-80h]
  __int64 v72; // [rsp+80h] [rbp-78h]
  _WORD *v73; // [rsp+88h] [rbp-70h]
  __int64 v74; // [rsp+90h] [rbp-68h]
  __int64 v75; // [rsp+98h] [rbp-60h]
  __int64 v76; // [rsp+A0h] [rbp-58h]
  __int64 v77; // [rsp+A8h] [rbp-50h]

  v8 = i;
  v75 = a4;
  v74 = a3;
  v77 = i;
  v71 = a5;
  v72 = a4;
  v76 = a4;
  v9 = (_DWORD *)a4;
  v67 = (_DWORD *)a4;
  v73 = (_WORD *)a3;
  v10 = 0;
  v11 = 0LL;
  v65 = 0LL;
  v70 = 0LL;
  v66 = 0LL;
  LODWORD(v62) = 0;
  if ( !*(_QWORD *)(a3 + 112) )
    goto LABEL_14;
  v12 = 0LL;
  v13 = 0;
  BYTE4(v62) = 0;
  if ( *(_WORD *)a3 == 1794 )
  {
    v12 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v12 = *(_QWORD *)(a3 + 184);
  }
  i = v12 + 112;
  v64 = v12 + 112;
  while ( 1 )
  {
    if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0 )
      goto LABEL_6;
    if ( !v8 )
      goto LABEL_263;
    if ( (*(_DWORD *)(v8 + 16) & 0x40000000) != 0 )
      goto LABEL_6;
    v64 = i;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 144) + 16LL) & 0x40000000) == 0 )
    {
LABEL_263:
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2160LL)) )
      {
        if ( v13 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)v64);
          BYTE4(v62) = 0;
        }
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 1432LL), Executive, 0, 0, 0LL);
        i = v12 + 112;
        goto LABEL_7;
      }
    }
    i = v12 + 112;
LABEL_6:
    if ( v13 )
      break;
LABEL_7:
    v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)i, 1u);
    BYTE4(v62) = v13;
    i = v12 + 112;
    v64 = v12 + 112;
    if ( !v13 )
      goto LABEL_13;
  }
  v68 = 0;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v68 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v14 = v8 + 8LL * (unsigned int)i;
    v15 = *(_QWORD *)(v14 + 48);
    if ( !v15 || v15 == a3 )
    {
      *(_QWORD *)(v14 + 48) = a3;
      break;
    }
  }
LABEL_13:
  BYTE2(v62) = 1;
  v9 = v67;
LABEL_14:
  if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0pppd_EtwWriteTransfer(i, &flush_c1864, KeGetCurrentThread(), a2, a3, *v9, v62);
  }
  NtfsAcquireExclusiveFcb(v8, a3, 0LL, 1);
  if ( BYTE2(v62) || !*(_QWORD *)(a3 + 112) )
    goto LABEL_19;
  NtfsReleaseFcbEx(v8, a3, 0);
  v34 = 0LL;
  v64 = 0LL;
  v35 = 0;
  BYTE5(v62) = 0;
  if ( *v73 == 1794 )
  {
    v34 = a3;
    v64 = a3;
  }
  else if ( *(_QWORD *)(a3 + 16) )
  {
    v34 = *(_QWORD *)(a3 + 184);
    v64 = v34;
  }
  while ( 2 )
  {
    if ( (*(_DWORD *)(v34 + 16) & 0x200) != 0
      && (!v8
       || (*(_DWORD *)(v8 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 144) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v34 + 96) + 2160LL)) )
    {
      v53 = v35 == 0;
      v36 = v64;
      if ( !v53 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v64 + 112));
        BYTE5(v62) = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v64 + 96) + 1432LL), Executive, 0, 0, 0LL);
LABEL_112:
      v35 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v36 + 112), 1u);
      BYTE5(v62) = v35;
      v34 = v64;
      if ( !v35 )
        goto LABEL_118;
      continue;
    }
    break;
  }
  if ( !v35 )
  {
    v36 = v64;
    goto LABEL_112;
  }
  v69 = 0;
  for ( j = 0; ; ++j )
  {
    v69 = j;
    if ( j >= 2 )
      break;
    v38 = v8 + 8LL * j;
    v39 = *(_QWORD *)(v38 + 48);
    if ( !v39 || v39 == a3 )
    {
      *(_QWORD *)(v38 + 48) = a3;
      break;
    }
  }
LABEL_118:
  BYTE2(v62) = 1;
  NtfsAcquireExclusiveFcb(v8, a3, 0LL, 1);
LABEL_19:
  if ( (*(_BYTE *)v9 & 8) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x80u;
  if ( (*(_BYTE *)v9 & 0x10) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x8000000u;
  v16 = *(_QWORD *)(v8 + 112);
  if ( v16 && (*(_BYTE *)(a4 + 2) & 0xC) != 0 )
  {
    v17 = *(_QWORD *)(v16 + 24);
    v66 = v17;
  }
  else
  {
    v17 = v66;
  }
  v18 = *(_DWORD *)(a3 + 8);
  if ( v18 )
  {
    if ( (unsigned int)(v18 - 1) > 2 && (unsigned int)(v18 - 6) > 2 )
    {
      v19 = *(_DWORD *)(a3 + 4);
      if ( (v19 & 0x8000) == 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 24LL) & 0x40000) != 0 && (v19 & 0x100) == 0 )
        {
          v54 = *(_BYTE *)(a4 + 2);
          if ( (v54 & 1) != 0 )
          {
            *(_DWORD *)(a3 + 16) |= 0x200u;
          }
          else if ( (v54 & 2) != 0 )
          {
            *(_DWORD *)(a3 + 16) &= ~0x200u;
          }
        }
        v11 = 0LL;
        v65 = 0LL;
        while ( 2 )
        {
          v20 = 1797LL;
          if ( v11 )
          {
            v21 = *(_QWORD **)(v11 + 168);
            v22 = (_QWORD *)(v74 + 64);
          }
          else
          {
            v22 = (_QWORD *)(a3 + 64);
            v21 = *(_QWORD **)(a3 + 64);
          }
          v11 = (__int64)(v21 - 21);
          if ( v21 == v22 )
            v11 = 0LL;
          v65 = v11;
          if ( !v11 )
            goto LABEL_51;
          if ( *(_DWORD *)(v11 + 256) == 32 )
          {
            v40 = (_QWORD *)(v11 + 168);
            v21 = *(_QWORD **)(v11 + 168);
            v41 = (volatile signed __int32 *)(v21 - 21);
            if ( v21 == v22 )
              v41 = 0LL;
            v70 = v41;
            if ( v41 )
            {
              v42 = *(_QWORD **)(v11 + 176);
              if ( (_QWORD *)v21[1] != v40
                || (_QWORD *)*v42 != v40
                || (*v42 = v21, v21[1] = v42, v21 = *(_QWORD **)(a3 + 72), *v21 != a3 + 64) )
              {
                __fastfail(3u);
              }
              *v40 = a3 + 64;
              *(_QWORD *)(v11 + 176) = v21;
              *v21 = v40;
              *(_QWORD *)(a3 + 72) = v40;
              v11 = (__int64)v41;
              v65 = (__int64)v41;
              v70 = 0LL;
            }
          }
          if ( (!v8 || (*(_DWORD *)(v8 + 16) & 0x100000LL) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer((__int64)v21, &flush_c2016, KeGetCurrentThread(), v11);
            v20 = 1797LL;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 212));
          *(_BYTE *)v9 |= 0x80u;
          v23 = *(_BYTE *)v9 & 0xBF;
          *(_BYTE *)v9 = v23;
          v24 = v23;
          if ( *(_WORD *)v11 == 1797 && *(_DWORD *)(v11 + 256) == 128 )
          {
            v24 = v23 | 0x40;
            *(_BYTE *)v9 = v23 | 0x40;
          }
          if ( (v71 == 0) != ((v24 >> 6) & 1) )
          {
LABEL_46:
            if ( (*(_BYTE *)(a4 + 2) & 0xC) != 0 && *(_DWORD *)(v11 + 516) == 1 )
              ((void (__fastcall *)(__int64, __int64, __int64, __int64))qword_1400999B8)(v17, v11 + 516, v11 + 504, v20);
            if ( (*(_BYTE *)(a4 + 2) & 8) != 0 && *(_DWORD *)(v11 + 516) == 3 )
              ((void (__fastcall *)(__int64, __int64, __int64, __int64))qword_1400999B8)(v17, v11 + 516, v11 + 504, v20);
            _InterlockedDecrement((volatile signed __int32 *)(v11 + 212));
            *(_BYTE *)v9 &= ~0x80u;
            continue;
          }
          break;
        }
        v26 = (_BYTE *)(a4 + 2);
        v27 = *(_BYTE *)(a4 + 2);
        if ( (v27 & 8) != 0 || (v27 & 4) != 0 )
        {
          if ( (v27 & 4) == 0 || *(_DWORD *)(v11 + 516) != 2 )
            goto LABEL_46;
          v26 = (_BYTE *)(v75 + 2);
        }
        v63 = 0;
        *(_DWORD *)(v8 + 24) = 0;
        if ( *(_DWORD *)(v11 + 256) == 32
          && ((*(_BYTE *)v9 & 1) != 0 || (*v26 & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0) )
        {
          v43 = *(_DWORD *)(a3 + 4);
          if ( (v43 & 0x101) == 0 && ((v43 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
          {
            NtfsUpdateStandardInformation(v8, a3, 0LL);
            NtfsCheckpointCurrentTransaction(v8);
          }
        }
        if ( (*(_DWORD *)(v11 + 200) & 0x200000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v11 + 200), 0xFFDFFFFF);
        v28 = 0;
        BYTE6(v62) = 0;
        if ( (*(_BYTE *)v9 & 1) != 0 || (*(_BYTE *)(a4 + 2) & 0x10) != 0 && *(_QWORD *)(v11 + 504) )
        {
          v29 = *(_QWORD *)(v11 + 528);
          if ( (!v29 || (*(_DWORD *)(v29 + 24) & 6) == 0)
            && (*(_DWORD *)(v11 + 512) & 0x1000040) == 0
            && ((*(_DWORD *)(v11 + 200) & 8) == 0 || *(_DWORD *)(v11 + 256) == 128) )
          {
            v28 = 1;
            BYTE6(v62) = 1;
            v63 = NtfsFlushUserStream(v8, v11, 0LL, 0, 0);
            v30 = *(_QWORD *)(v8 + 144);
            if ( v8 != v30 && *(_BYTE *)(v8 + 32) == 3 )
              v30 = v8;
            v31 = *(unsigned int *)(v30 + 24);
            if ( (int)v31 < 0 )
              NtfsRaiseStatusInternal(v8, v31, 0LL, 0LL, 0LL);
            if ( v63 < 0 )
            {
              v63 = FsRtlNormalizeNtstatus(v63, -1073741591);
              if ( NtfsStatusDebugFlags
                && v63
                && v63 != 294
                && (unsigned int)(v63 - 298) > 1
                && (unsigned int)v63 < 0xFFFFFFED
                && v63 != -1073741608
                && v63 != -1073741802
                && v63 != -1073741807
                && (unsigned int)(v63 + 2147483643) > 1
                && v63 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v63, 0x445045u);
              }
              NtfsRaiseStatusInternal(v8, (unsigned int)v63, 0LL, 0LL, 0LL);
            }
            if ( (*(_DWORD *)(v11 + 200) & 0x200) != 0 )
              NtfsWriteFileSizes(v8, v11, 0LL, 1, 1, 1);
            NtfsCheckpointCurrentTransaction(v8);
          }
        }
        v32 = *(_BYTE *)(v76 + 2);
        if ( (*(_BYTE *)v9 & 2) != 0 || (v32 & 0x10) != 0 && *(_QWORD *)(v11 + 504) )
        {
          v20 = v32;
          v45 = 0;
          LOBYTE(v20) = v32 & 0x10;
          if ( (v32 & 0x10) == 0 )
            v45 = (*(_BYTE *)v9 & 1) == 0;
          if ( (v45 || v28) && !v63 )
          {
            v46 = *(_QWORD *)(v11 + 288);
            v47 = *(_QWORD *)(v46 + 16);
            v64 = v47;
            if ( *(_QWORD *)(v46 + 32) )
            {
              MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 288) + 16LL), MmFlushForWrite);
              v32 = *(_BYTE *)(v72 + 2);
              v47 = v64;
            }
            if ( v47 )
            {
              if ( ((*(_BYTE *)v9 & 1) != 0 || (v32 & 0x10) != 0 && *(_QWORD *)(v11 + 504))
                && (*(_DWORD *)(v11 + 512) & 0x40) == 0 )
              {
                v48 = 4;
              }
              else
              {
                v48 = 0;
              }
              if ( NtfsUnlockSystemFilePages(v8, (__int64 *)v11, 0, 2) )
                ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(v11 + 192) + 24LL), 4096);
              if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 288) + 16LL), 0LL, 0, v48) && !*a6 )
              {
                v55 = *(_QWORD *)(v11 + 528);
                if ( (!v55 || (*(_DWORD *)(v55 + 24) & 6) == 0)
                  && !_InterlockedCompareExchange(a6, -1073741797, 0)
                  && NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1108FEu);
                }
              }
            }
            v49 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v11 + 288) + 16LL);
            if ( v49->DataSectionObject && ((*(_DWORD *)(a3 + 4) & 1) != 0 || (*(_DWORD *)(v11 + 512) & 0x40) != 0) )
              MmForceSectionClosed(v49, 1u);
          }
        }
        v33 = *(_BYTE *)v9;
        if ( (*(_BYTE *)v9 & 8) != 0 )
        {
          *(_DWORD *)(v11 + 512) |= 0x10000u;
          *(_BYTE *)(v11 + 5) = 0;
          goto LABEL_100;
        }
        if ( (v33 & 0x10) != 0 )
        {
          *(_DWORD *)(v11 + 512) |= 0x4000000u;
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v11 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)) )
          {
            if ( *(_DWORD *)(v11 + 452)
              || (v56 = *(_QWORD *)(v11 + 584)) != 0 && *(_BYTE *)(v56 + 16)
              || (v57 = *(_QWORD *)(v11 + 192),
                  (*(_DWORD *)(v57 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v11 + 512) & 0x4000000) != 0)
              || *(_QWORD *)(v11 + 528)
              || *(_QWORD *)(v57 + 40) )
            {
LABEL_191:
              v52 = 2;
            }
            else
            {
              v52 = 1;
            }
LABEL_192:
            *(_BYTE *)(v11 + 5) = v52;
            goto LABEL_100;
          }
        }
        else
        {
          if ( (v33 & 0x20) == 0 )
          {
LABEL_100:
            v17 = v66;
            if ( (*(_BYTE *)(a4 + 2) & 4) != 0 && *(_DWORD *)(v11 + 516) == 2 )
              ((void (__fastcall *)(__int64, __int64, __int64, __int64))qword_1400999B8)(v66, v11 + 516, v11 + 504, v20);
            goto LABEL_46;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v11 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)) )
          {
            if ( *(_DWORD *)(v11 + 452) )
              goto LABEL_191;
            v50 = *(_QWORD *)(v11 + 584);
            if ( v50 )
            {
              if ( *(_BYTE *)(v50 + 16) )
                goto LABEL_191;
            }
            v51 = *(_QWORD *)(v11 + 192);
            if ( (*(_DWORD *)(v51 + 4) & 0x2000000) != 0
              || (*(_DWORD *)(v11 + 512) & 0x4000000) != 0
              || *(_QWORD *)(v11 + 528)
              || *(_QWORD *)(v51 + 40) )
            {
              goto LABEL_191;
            }
            v52 = 1;
            goto LABEL_192;
          }
        }
        v52 = 0;
        goto LABEL_192;
      }
    }
  }
LABEL_51:
  v63 = 0;
  if ( (*(_BYTE *)v9 & 8) != 0 )
  {
    v44 = *(_QWORD *)(a3 + 296);
    if ( v44 )
    {
      if ( *(_DWORD *)(v44 + 248) && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(char *)(a4 + 1) >= 0 )
      {
        NtfsWriteUsnCloseRecordAndCheckpointTransaction(v8, a3);
        BYTE1(v62) = 0;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
  *(_BYTE *)(a4 + 1) &= ~4u;
  if ( a5 == 1 )
  {
    v25 = *(_DWORD *)(a3 + 4);
    if ( (v25 & 0x100) == 0 )
    {
      if ( ((*(_BYTE *)v9 & 1) != 0 || (*(_BYTE *)(a4 + 2) & 0x10) != 0 && (*(_DWORD *)(a3 + 176) & 0x4000) != 0)
        && (v25 & 1) == 0
        && ((v25 & 0x10) != 0 || (*(_DWORD *)(a3 + 184) & 0x20000000) != 0) )
      {
        NtfsUpdateStandardInformation(v8, a3, 0LL);
        NtfsCheckpointCurrentTransaction(v8);
      }
      NtfsTeardownStructures(v8, a3, (__int64)&v62 + 3);
      if ( *(_DWORD *)(v8 + 28) )
        NtfsCheckpointCurrentTransaction(v8);
      *(_DWORD *)(v8 + 24) = 0;
    }
  }
  if ( *(char *)v9 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 212));
    *(_BYTE *)v9 &= ~0x80u;
  }
  v58 = *(_BYTE *)(a4 + 1);
  if ( (v58 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 28));
    v58 = *(_BYTE *)(a4 + 1) & 0xFB;
    *(_BYTE *)(a4 + 1) = v58;
  }
  if ( (v58 & 8) != 0 )
  {
    _InterlockedDecrement(v70 + 53);
    *(_BYTE *)(a4 + 1) &= ~8u;
  }
  if ( !BYTE3(v62) )
  {
    NtfsFreeSnapshotsForFcb(v8, a3);
    if ( BYTE2(v62) )
    {
      if ( *(_DWORD *)(v8 + 28) )
      {
        while ( v10 < 2 )
        {
          v60 = v77 + 8LL * v10;
          v61 = *(_QWORD *)(v60 + 48);
          if ( !v61 || v61 == a3 )
          {
            *(_QWORD *)(v60 + 48) = a3;
            break;
          }
          ++v10;
        }
      }
      else if ( !BYTE1(v62) )
      {
        if ( *v73 == 1794 )
          v59 = a3;
        else
          v59 = *(_QWORD *)(a3 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v59 + 112));
        if ( *(_QWORD *)(v8 + 48) == a3 )
          *(_QWORD *)(v8 + 48) = 0LL;
        if ( *(_QWORD *)(v8 + 56) == a3 )
          *(_QWORD *)(v8 + 56) = 0LL;
      }
    }
    if ( !BYTE1(v62) )
      NtfsReleaseFcbEx(v8, a3, 0);
  }
  if ( (*(_BYTE *)v9 & 4) != 0 )
    NtfsReleaseExclusiveFcbList(v8);
}
