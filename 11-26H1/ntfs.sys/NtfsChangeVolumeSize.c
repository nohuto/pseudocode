/*
 * XREFs of NtfsChangeVolumeSize
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     McTemplateK0jmztzzzzzqjqtzxxhhxxxx_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtzxxhhxxxxhqd_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddSparseAllocation
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGetDiskGeometry
 *     NtfsIsBootSectorNtfs
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsModifyBitsInBitmap
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReadBootSector
 *     NtfsReleaseAllFiles
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRemoveCachedRun
 *     NtfsRepairGetVolumeId
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsSetCcFileSizes
 *     NtfsSetTPMap
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryFillVcbVolumeState
 *     NtfsTelemetryGuard
 *     NtfsTelemetryVolumeSizeChange
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateTieringInfo
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, PIRP Irp, char a3)
{
  unsigned int IsClearOrSet; // esi
  _IRP *MasterIrp; // rbx
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v9; // rcx
  LPCGUID ActivityIdThread; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int Options; // eax
  unsigned int v13; // r8d
  __int64 v14; // r12
  __int64 v15; // rdi
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  __int64 v18; // r13
  unsigned int v19; // r8d
  char v20; // bl
  _IRP *v21; // r15
  unsigned int v22; // r8d
  __int64 v23; // rcx
  __int64 v24; // rcx
  _CC_FILE_SIZES *v25; // r12
  __int64 v26; // rcx
  _IO_STACK_LOCATION *v27; // rcx
  __int64 v28; // rbx
  __int64 QuadPart; // r9
  LARGE_INTEGER FileSize; // rcx
  signed __int64 v31; // r9
  signed __int64 v32; // r8
  unsigned __int64 v33; // rbx
  __int64 v34; // r15
  __int64 v35; // r12
  __int64 v36; // rax
  signed __int64 v37; // r15
  char v38; // cl
  __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // r12d
  __int64 v42; // r9
  __int64 v43; // r9
  signed __int64 v44; // r8
  signed __int64 v45; // rcx
  signed __int64 v46; // rcx
  signed __int64 v47; // r9
  signed __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // rcx
  _QWORD *v52; // r15
  _IRP *v53; // r12
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rcx
  __int64 v56; // rax
  SIZE_T v57; // rbx
  __int64 v58; // rax
  unsigned int v59; // r15d
  ULONG v60; // ebx
  ULONG *v61; // r9
  ULONG v62; // r12d
  __int64 v63; // rdx
  ULONG v64; // r9d
  __int64 v65; // rax
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // r8
  ULONG v68; // r15d
  unsigned __int64 v69; // rax
  unsigned int v70; // ebx
  __int64 v71; // r9
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rdx
  signed __int64 v76; // rcx
  __int64 v77; // rax
  int v78; // edx
  signed __int64 v79; // r9
  signed __int64 v80; // r8
  __int64 v81; // rax
  int v82; // edx
  signed __int64 v83; // rcx
  signed __int64 v84; // r8
  __int64 v85; // rcx
  unsigned __int64 v86; // rax
  __int64 v87; // r10
  ULONGLONG v88; // rbx
  char v89; // al
  const wchar_t *v90; // r12
  unsigned __int64 v91; // r13
  unsigned __int64 v92; // r12
  CSHORT v93; // bx
  const wchar_t *v94; // r15
  const wchar_t *v95; // rcx
  int v96; // ecx
  const wchar_t *v97; // rcx
  const WCHAR *v98; // rcx
  const WCHAR *v99; // rcx
  const wchar_t *v100; // rcx
  __int64 v101; // rax
  __int64 v102; // r11
  int v103; // r11d
  __int128 v104; // rax
  unsigned __int64 v105; // r13
  unsigned __int64 v106; // r12
  CSHORT Type; // bx
  const wchar_t *v108; // r15
  const wchar_t *v109; // rcx
  int v110; // ecx
  const wchar_t *v111; // rcx
  const WCHAR *v112; // rcx
  const WCHAR *v113; // rcx
  const wchar_t *v114; // rcx
  __int64 v115; // rax
  __int64 v116; // r11
  int v117; // r11d
  __int128 v118; // rax
  PVOID v119; // rcx
  __int64 v120; // rcx
  int v122; // [rsp+120h] [rbp-2C0h]
  char v123; // [rsp+1D8h] [rbp-208h]
  char v124; // [rsp+1D9h] [rbp-207h] BYREF
  char v125; // [rsp+1DAh] [rbp-206h]
  int v126; // [rsp+1DCh] [rbp-204h]
  char v127; // [rsp+1E0h] [rbp-200h]
  char v128; // [rsp+1E1h] [rbp-1FFh]
  char v129; // [rsp+1E2h] [rbp-1FEh]
  char v130; // [rsp+1E3h] [rbp-1FDh]
  int v131; // [rsp+1E4h] [rbp-1FCh]
  int v132; // [rsp+1E8h] [rbp-1F8h]
  __int16 v133; // [rsp+1F0h] [rbp-1F0h]
  _IRP *v134; // [rsp+1F8h] [rbp-1E8h]
  int v135[2]; // [rsp+200h] [rbp-1E0h] BYREF
  const wchar_t *v136; // [rsp+208h] [rbp-1D8h]
  int v137[2]; // [rsp+210h] [rbp-1D0h] BYREF
  unsigned __int64 v138; // [rsp+218h] [rbp-1C8h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+220h] [rbp-1C0h] BYREF
  __int64 v140; // [rsp+230h] [rbp-1B0h]
  const wchar_t *UnbiasedInterruptTime; // [rsp+238h] [rbp-1A8h]
  __int64 v142; // [rsp+240h] [rbp-1A0h]
  unsigned __int64 v143; // [rsp+248h] [rbp-198h]
  __int64 v144; // [rsp+250h] [rbp-190h]
  __int64 v145; // [rsp+258h] [rbp-188h]
  PULONG BitMapBuffer; // [rsp+260h] [rbp-180h]
  const wchar_t *v147; // [rsp+268h] [rbp-178h] BYREF
  __int64 v148; // [rsp+270h] [rbp-170h]
  _IO_STACK_LOCATION *v149; // [rsp+278h] [rbp-168h]
  ULONG StartingIndex[2]; // [rsp+280h] [rbp-160h]
  UNICODE_STRING UnicodeString; // [rsp+288h] [rbp-158h] BYREF
  __int64 v152; // [rsp+298h] [rbp-148h]
  PVOID P; // [rsp+2A0h] [rbp-140h]
  ULONG v154; // [rsp+2A8h] [rbp-138h]
  int v155; // [rsp+2ACh] [rbp-134h]
  __int64 v156; // [rsp+2B0h] [rbp-130h] BYREF
  unsigned __int64 v157; // [rsp+2B8h] [rbp-128h]
  __int64 v158; // [rsp+2C0h] [rbp-120h]
  __int64 v159; // [rsp+2C8h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+2D0h] [rbp-110h] BYREF
  _QWORD v161[11]; // [rsp+2E8h] [rbp-F8h] BYREF
  _BYTE Guid[24]; // [rsp+348h] [rbp-98h] BYREF
  _FILE_FS_SECTOR_SIZE_INFORMATION v163; // [rsp+360h] [rbp-80h] BYREF
  const wchar_t *v164; // [rsp+380h] [rbp-60h] BYREF
  ULONGLONG v165; // [rsp+388h] [rbp-58h]
  ULONGLONG v166; // [rsp+390h] [rbp-50h]
  ULONGLONG v167; // [rsp+398h] [rbp-48h]

  v142 = (__int64)Irp;
  v136 = (const wchar_t *)a1;
  IsClearOrSet = 0;
  v126 = 0;
  *(_QWORD *)v137 = 0LL;
  v157 = 0LL;
  v138 = 0LL;
  v148 = 0LL;
  v152 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  IoStatus = 0LL;
  memset(&v163, 0, sizeof(v163));
  *(_QWORD *)v135 = 0LL;
  P = 0LL;
  v127 = 0;
  v125 = 0;
  v128 = 0;
  v123 = 0;
  v130 = 0;
  MasterIrp = 0LL;
  v134 = 0LL;
  BitMapBuffer = 0LL;
  *(_QWORD *)StartingIndex = 0LL;
  UnicodeString = 0LL;
  v124 = 0;
  memset(Guid, 0, sizeof(Guid));
  LOWORD(v132) = 0;
  v165 = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  UnbiasedInterruptTime = (const wchar_t *)KeQueryUnbiasedInterruptTime();
  v164 = UnbiasedInterruptTime;
  v133 = 1;
  if ( Irp )
  {
    ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)&Guid[8]);
    v9 = &Guid[8];
    if ( ActivityIdIrp < 0 )
    {
      v9 = 0LL;
    }
    *(_QWORD *)Guid = v9;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&Guid[8] = *ActivityIdThread;
      *(_QWORD *)Guid = &Guid[8];
    }
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v149 = CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( a3 )
  {
    if ( Options < 0x18 )
    {
      IsClearOrSet = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B10u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return IsClearOrSet;
      }
      v13 = 1202961;
LABEL_370:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
      return IsClearOrSet;
    }
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    v134 = MasterIrp;
    v14 = *(_QWORD *)&MasterIrp->Flags;
    LOWORD(v132) = MasterIrp->Type;
  }
  else
  {
    if ( Options < 8 )
    {
      IsClearOrSet = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B21u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return IsClearOrSet;
      }
      v13 = 1202978;
      goto LABEL_370;
    }
    v14 = *(_QWORD *)Irp->AssociatedIrp.MasterIrp;
  }
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = v14;
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)CurrentStackLocation->FileObject, v137, &v156, &v147, &v138, 1) != 4 )
  {
    IsClearOrSet = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B36u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return IsClearOrSet;
    }
    v13 = 1202999;
    goto LABEL_370;
  }
  if ( !v138 || !_bittest16((const signed __int16 *)(v138 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)v137 + 248LL) + 32LL,
        &fsctrl_c23362,
        KeGetCurrentThread());
    }
    v16 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x125B4Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v16;
    }
    v17 = 1203022;
    goto LABEL_380;
  }
  v15 = *(_QWORD *)v137;
  if ( (*(_DWORD *)(*(_QWORD *)v137 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v137 + 6632LL), Executive, 0, 0, 0LL);
    if ( !a3 )
    {
      goto LABEL_45;
    }
    if ( MasterIrp->MdlAddress )
    {
      IsClearOrSet = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B6Fu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return IsClearOrSet;
      }
      v13 = 1203056;
      goto LABEL_370;
    }
    if ( *(_DWORD *)&MasterIrp->Type == 1 )
    {
LABEL_45:
      if ( v14 <= 0 )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B81u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return IsClearOrSet;
        }
        v13 = 1203074;
        goto LABEL_370;
      }
      v148 = (v14 - 1) * *(unsigned int *)(v15 + 364);
      v152 = v148;
      v18 = v148 >> *(_BYTE *)(v15 + 488);
      if ( v148 < v14 || v18 > 4294967294LL )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B93u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return IsClearOrSet;
        }
        v13 = 1203092;
        goto LABEL_370;
      }
    }
    else
    {
      if ( v14 )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B9Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return IsClearOrSet;
        }
        v13 = 1203100;
        goto LABEL_370;
      }
      v18 = 0LL;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    memset(v161, 0, sizeof(v161));
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveVcb(a1, v15, 1);
    }
    else
    {
      NtfsAcquireSharedVcb(a1, v15, 1);
    }
    v129 = 1;
    v140 = *(_QWORD *)(v15 + 88);
    v147 = (const wchar_t *)v140;
    v143 = *(_QWORD *)(v15 + 424);
    v138 = v143;
    v156 = *(_QWORD *)(v15 + 432);
    v165 = KeQueryUnbiasedInterruptTime();
    v131 = 2;
    v133 = 2;
    if ( (*(_DWORD *)(v15 + 4) & 1) == 0 )
    {
      IsClearOrSet = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v126 = IsClearOrSet;
LABEL_258:
        v21 = v134;
        goto LABEL_259;
      }
      v19 = 1203153;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, IsClearOrSet, v19);
      goto LABEL_59;
    }
    v20 = a3;
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0LL, 9);
      v21 = v134;
      if ( *(_DWORD *)&v134->Type == 1 )
      {
        v27 = v149;
        if ( *(_QWORD *)(v15 + 5368) == 0x7FFFFFFFFFFFFFFFLL || v149->FileObject == *(PFILE_OBJECT *)(v15 + 1480) )
        {
          if ( *(_QWORD *)(v15 + 296) > v18 )
          {
            *(_QWORD *)(v15 + 5368) = v18;
            *(_QWORD *)(v15 + 5376) = v14;
            *(_QWORD *)(v15 + 1480) = v27->FileObject;
            NtfsRemoveCachedRun(a1, v15, *(_QWORD *)(v15 + 5368), *(_QWORD *)(v15 + 296) - *(_QWORD *)(v15 + 5368));
            if ( *(_QWORD *)(v15 + 4960) >= *(_QWORD *)(v15 + 5368) )
            {
              *(_QWORD *)(v15 + 4960) = 0LL;
            }
            goto LABEL_259;
          }
          IsClearOrSet = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_96;
          }
          v22 = 1203225;
          goto LABEL_95;
        }
        IsClearOrSet = -2147483631;
        if ( NtfsStatusDebugFlags )
        {
          v22 = 1203204;
          goto LABEL_95;
        }
        goto LABEL_96;
      }
      if ( *(_DWORD *)&v134->Type != 2 )
      {
        if ( *(_DWORD *)&v134->Type != 3 )
        {
          IsClearOrSet = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v22 = 1203372;
LABEL_95:
            NtfsStatusTraceAndDebugInternal(0LL, IsClearOrSet, v22);
            goto LABEL_96;
          }
          goto LABEL_96;
        }
        if ( v149->FileObject != *(PFILE_OBJECT *)(v15 + 1480) )
        {
          IsClearOrSet = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v22 = 1203333;
            goto LABEL_95;
          }
LABEL_96:
          v126 = IsClearOrSet;
          goto LABEL_259;
        }
        *(_QWORD *)(v15 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v15 + 5376) = 0LL;
        *(_QWORD *)(v15 + 1480) = 0LL;
        NtfsScanEntireBitmap((__int64 **)a1, v15, 10, 5);
LABEL_259:
        v88 = KeQueryUnbiasedInterruptTime();
        v167 = v88;
        NtfsTelemetryFillVcbVolumeState(v15);
        v89 = NtfsTelemetryGuard(0x800u);
        v90 = UnbiasedInterruptTime;
        if ( v89 )
        {
          NtfsTelemetryVolumeSizeChange(
            (__int128 **)Guid,
            v15,
            IsClearOrSet,
            v132,
            v88 - (_QWORD)UnbiasedInterruptTime,
            v122,
            (__int64)&v164);
        }
        NtfsRepairGetVolumeId(a1, v15, 1, (__int64)&UnicodeString, &v124);
        if ( (IsClearOrSet & 0x80000000) != 0 )
        {
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            if ( v167 && v166 )
            {
              v138 = 1000 * (v167 - v166) / NtfsPerformanceFrequency.QuadPart;
            }
            else
            {
              v138 = 0LL;
            }
            if ( v166 && v165 )
            {
              *(_QWORD *)&BitMapHeader.SizeOfBitMap = 1000 * (v166 - v165) / NtfsPerformanceFrequency.QuadPart;
            }
            else
            {
              *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
            }
            if ( v165 && v164 )
            {
              v105 = 1000 * (v165 - (unsigned __int64)v164) / NtfsPerformanceFrequency.QuadPart;
            }
            else
            {
              LOBYTE(v105) = 0;
            }
            if ( v88 && v90 )
            {
              v106 = 1000 * (v88 - (unsigned __int64)v90) / NtfsPerformanceFrequency.QuadPart;
            }
            else
            {
              LOBYTE(v106) = 0;
            }
            if ( a3 )
            {
              Type = v21->Type;
            }
            else
            {
              LOBYTE(Type) = 0;
            }
            v108 = &word_140066E08;
            v109 = &word_140066E08;
            if ( *(_QWORD *)(v15 + 6736) )
            {
              v109 = *(const wchar_t **)(v15 + 6736);
            }
            v147 = v109;
            v132 = (*(_DWORD *)(v15 + 28) >> 2) & 1;
            v110 = *(_DWORD *)(v15 + 6660);
            if ( (unsigned int)(v110 - 1) > 0x13 )
            {
              v110 = 0;
            }
            LODWORD(v134) = v110;
            v111 = &word_140066E08;
            if ( *(_QWORD *)(v15 + 6720) )
            {
              v111 = *(const wchar_t **)(v15 + 6720);
            }
            v136 = v111;
            v112 = &word_140066E08;
            if ( *(_QWORD *)(v15 + 6704) )
            {
              v112 = *(const WCHAR **)(v15 + 6704);
            }
            *(_QWORD *)v135 = v112;
            v113 = &word_140066E08;
            if ( *(_QWORD *)(v15 + 6688) )
            {
              v113 = *(const WCHAR **)(v15 + 6688);
            }
            *(_QWORD *)v137 = v113;
            v114 = &word_140066E08;
            if ( *(_QWORD *)(v15 + 6672) )
            {
              v114 = *(const wchar_t **)(v15 + 6672);
            }
            UnbiasedInterruptTime = v114;
            if ( *(_QWORD *)(v15 + 7864) )
            {
              v108 = *(const wchar_t **)(v15 + 7864);
            }
            if ( (*(_DWORD *)(v15 + 4) & 0xC00) != 0x800
              && (v115 = *(_QWORD *)(v15 + 248)) != 0
              && (v116 = *(_QWORD *)(v115 + 16)) != 0 )
            {
              v117 = (*(_DWORD *)(v116 + 48) >> 8) & 1;
            }
            else
            {
              LOBYTE(v117) = 0;
            }
            v118 = (__int64)(v143 * *(unsigned int *)(v15 + 364));
            McTemplateK0jmztzzzzzqjqtzxxhhxxxxhqd_EtwWriteTransfer(
              v15 + 7808,
              v15 + 8528,
              v148 / 0x100000,
              v15 + 7824,
              v15 + 8528,
              UnicodeString.Buffer,
              v117,
              v108,
              UnbiasedInterruptTime,
              *(const wchar_t **)v137,
              *(const wchar_t **)v135,
              v136,
              (char)v134,
              v15 + 7808,
              *(_DWORD *)(v15 + 6792),
              v132,
              v147,
              ((*((_QWORD *)&v118 + 1) & 0xFFFFFLL) + (__int64)v118) >> 20,
              v148 / 0x100000,
              a3 != 0,
              Type,
              v106,
              v105,
              BitMapHeader.SizeOfBitMap,
              v138,
              v131,
              IsClearOrSet,
              IsClearOrSet);
          }
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
        {
          if ( v167 && v166 )
          {
            v138 = 1000 * (v167 - v166) / NtfsPerformanceFrequency.QuadPart;
          }
          else
          {
            v138 = 0LL;
          }
          if ( v166 && v165 )
          {
            *(_QWORD *)&BitMapHeader.SizeOfBitMap = 1000 * (v166 - v165) / NtfsPerformanceFrequency.QuadPart;
          }
          else
          {
            *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
          }
          if ( v165 && v164 )
          {
            v91 = 1000 * (v165 - (unsigned __int64)v164) / NtfsPerformanceFrequency.QuadPart;
          }
          else
          {
            LOBYTE(v91) = 0;
          }
          if ( v88 && v90 )
          {
            v92 = 1000 * (v88 - (unsigned __int64)v90) / NtfsPerformanceFrequency.QuadPart;
          }
          else
          {
            LOBYTE(v92) = 0;
          }
          if ( a3 )
          {
            v93 = v21->Type;
          }
          else
          {
            LOBYTE(v93) = 0;
          }
          v94 = &word_140066E08;
          v95 = &word_140066E08;
          if ( *(_QWORD *)(v15 + 6736) )
          {
            v95 = *(const wchar_t **)(v15 + 6736);
          }
          v147 = v95;
          v131 = (*(_DWORD *)(v15 + 28) >> 2) & 1;
          v96 = *(_DWORD *)(v15 + 6660);
          if ( (unsigned int)(v96 - 1) > 0x13 )
          {
            v96 = 0;
          }
          v132 = v96;
          v97 = &word_140066E08;
          if ( *(_QWORD *)(v15 + 6720) )
          {
            v97 = *(const wchar_t **)(v15 + 6720);
          }
          v136 = v97;
          v98 = &word_140066E08;
          if ( *(_QWORD *)(v15 + 6704) )
          {
            v98 = *(const WCHAR **)(v15 + 6704);
          }
          *(_QWORD *)v135 = v98;
          v99 = &word_140066E08;
          if ( *(_QWORD *)(v15 + 6688) )
          {
            v99 = *(const WCHAR **)(v15 + 6688);
          }
          *(_QWORD *)v137 = v99;
          v100 = &word_140066E08;
          if ( *(_QWORD *)(v15 + 6672) )
          {
            v100 = *(const wchar_t **)(v15 + 6672);
          }
          UnbiasedInterruptTime = v100;
          if ( *(_QWORD *)(v15 + 7864) )
          {
            v94 = *(const wchar_t **)(v15 + 7864);
          }
          if ( (*(_DWORD *)(v15 + 4) & 0xC00) != 0x800
            && (v101 = *(_QWORD *)(v15 + 248)) != 0
            && (v102 = *(_QWORD *)(v101 + 16)) != 0 )
          {
            v103 = (*(_DWORD *)(v102 + 48) >> 8) & 1;
          }
          else
          {
            LOBYTE(v103) = 0;
          }
          v104 = (__int64)(v143 * *(unsigned int *)(v15 + 364));
          McTemplateK0jmztzzzzzqjqtzxxhhxxxx_EtwWriteTransfer(
            v15 + 7808,
            v15 + 8528,
            v148 / 0x100000,
            v15 + 7824,
            v15 + 8528,
            UnicodeString.Buffer,
            v103,
            v94,
            UnbiasedInterruptTime,
            *(const wchar_t **)v137,
            *(const wchar_t **)v135,
            v136,
            v132,
            v15 + 7808,
            *(_DWORD *)(v15 + 6792),
            v131,
            v147,
            ((*((_QWORD *)&v104 + 1) & 0xFFFFFLL) + (__int64)v104) >> 20,
            v148 / 0x100000,
            a3 != 0,
            v93,
            v92,
            v91,
            BitMapHeader.SizeOfBitMap,
            v138);
        }
        if ( v124 )
        {
          RtlFreeUnicodeString(&UnicodeString);
        }
        if ( BitMapBuffer )
        {
          ExFreePoolWithTag(BitMapBuffer, 0);
        }
        v119 = P;
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v128 )
        {
          NtfsReleasePagingResourcePriv((__int64)v119, *(_QWORD *)(v15 + 72));
        }
        if ( v123 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v140 + 184), 0);
        }
        if ( v130 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 48) + 184LL), 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 192) + 184LL), 0);
        }
        NtfsReleaseVcb(a1, v15);
        NtfsCleanupAttributeContext(v120, v161);
        if ( NtfsStatusDebugFlags
          && IsClearOrSet
          && IsClearOrSet != 294
          && IsClearOrSet - 298 > 1
          && IsClearOrSet < 0xFFFFFFED
          && IsClearOrSet != -1073741802
          && IsClearOrSet + 2147483643 > 1
          && IsClearOrSet != -1073741807
          && IsClearOrSet != 259
          && IsClearOrSet != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 0x12610Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, v142, IsClearOrSet, v142 != 0, (IsClearOrSet & 0x80000000) == 0);
        return IsClearOrSet;
      }
      if ( v149->FileObject != *(PFILE_OBJECT *)(v15 + 1480) )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v22 = 1203293;
          goto LABEL_95;
        }
        goto LABEL_96;
      }
      v18 = *(_QWORD *)(v15 + 5368);
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = *(_QWORD *)(v15 + 5376);
      v148 = (*(_QWORD *)&BitMapHeader.SizeOfBitMap - 1LL) * *(unsigned int *)(v15 + 364);
      v152 = v148;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, v15, v18, *(_QWORD *)(v15 + 296) - v18, 0, 0LL);
      v126 = IsClearOrSet;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v15 + 2160)) )
        {
          NtfsReleaseVcb(a1, v15);
          NtfsAcquireExclusiveVcb(a1, v15, 1);
          v129 = 1;
        }
        if ( (*(_DWORD *)(v15 + 4) & 1) == 0 )
        {
          IsClearOrSet = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v22 = 1203419;
            goto LABEL_95;
          }
          goto LABEL_96;
        }
        NtfsAcquireAllFiles(a1, v15, 6);
        v125 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v23, &fsctrl_c23795, v15);
        }
        NtfsFreeRecentlyDeallocated((int *)a1, *(_QWORD *)(a1 + 104), &NtfsLargeMax, 1u);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v24, &fsctrl_c23804, v15);
        }
        NtfsReleaseAllFiles(a1, v15, 6);
        v125 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 104), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0LL, 9);
        IsClearOrSet = NtfsRunIsClearOrSet(a1, v15, v18, *(_QWORD *)(v15 + 296) - v18, 0, 0LL);
        v126 = IsClearOrSet;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 184LL), 0);
        v20 = a3;
      }
      if ( (IsClearOrSet & 0x80000000) != 0 )
      {
        goto LABEL_259;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v15 + 192) + 184LL), 0LL, 1);
    v25 = (_CC_FILE_SIZES *)v140;
    if ( v20 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v140, 0);
      v123 = 1;
      v26 = a1;
      if ( (unsigned __int64)(v18 << *(_BYTE *)(v15 + 488)) < v25[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(a1, 0LL, v25, v18, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        goto LABEL_119;
      }
      goto LABEL_118;
    }
    v28 = v18 << *(_BYTE *)(v15 + 488);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v140, 0);
    v123 = 1;
    QuadPart = v25[1].AllocationSize.QuadPart;
    v26 = a1;
    if ( v28 <= QuadPart )
    {
LABEL_118:
      NtfsReleaseFcbEx(v26, v25[7].ValidDataLength.QuadPart, 0);
      v123 = 0;
LABEL_119:
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v15 + 48) + 184LL), 0LL, 1);
      v130 = 1;
      v166 = KeQueryUnbiasedInterruptTime();
      v131 = 3;
      v133 = 3;
      v33 = *(_QWORD *)(v15 + 72);
      v157 = v33;
      NtfsAcquirePagingResourceExclusive(a1, v33, 1u);
      v128 = 1;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v33 + 184), 0LL, 9);
      if ( a3 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v15 + 6376));
        v34 = *(_QWORD *)(v15 + 296) - v18;
        v35 = *(_QWORD *)(v15 + 328) + (*(__int64 *)(v15 + 328) >> 8) + *(_QWORD *)(v15 + 6368);
        if ( v34 > *(_QWORD *)(v15 + 304) )
        {
          NtfsAllocateDiskFullContext(a1, v34 << *(_BYTE *)(v15 + 488), 0x27700125DBALL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125DBBu);
          }
          IsClearOrSet = -1073741697;
          v126 = -1073741697;
        }
        if ( v35 >= *(_QWORD *)(v15 + 304) - v34 )
        {
          NtfsAllocateDiskFullContext(a1, v34 << *(_BYTE *)(v15 + 488), 0x27800125DC2LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125DC3u);
          }
          IsClearOrSet = -1073741697;
          v126 = -1073741697;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v15 + 6376));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
        if ( (IsClearOrSet & 0x80000000) != 0 )
        {
          goto LABEL_258;
        }
      }
      else
      {
        if ( *(_QWORD *)(v15 + 296) > v18 )
        {
          IsClearOrSet = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_59;
          }
          v19 = 1203670;
          goto LABEL_58;
        }
        if ( *(_QWORD *)(v15 + 296) == v18 )
        {
          IsClearOrSet = 0;
          v126 = 0;
          goto LABEL_258;
        }
      }
      NtfsGetDiskGeometry(a1, *(_DEVICE_OBJECT **)(v15 + 224), &v163, v135);
      v36 = *(unsigned int *)(v15 + 364);
      if ( (_DWORD)v36 != v163.LogicalBytesPerSector || v148 + v36 > *(__int64 *)v135 )
      {
        IsClearOrSet = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_59;
        }
        v19 = 1203694;
        goto LABEL_58;
      }
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v33 + 288) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(a1, (__int64 *)v33, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x125E04u);
        }
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1203716LL);
      }
      NtfsSnapshotScb((_QWORD *)a1, v33);
      *(_QWORD *)(*(_QWORD *)(v33 + 496) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v33 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v37 = (((v18 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v38 = *(_BYTE *)(v15 + 488);
      v39 = (v37 + *(unsigned int *)(v15 + 480)) >> v38 << v38;
      v40 = *(_QWORD *)(v33 + 24);
      *(_QWORD *)v135 = v40;
      if ( v39 <= v40 )
      {
        *(_QWORD *)(v15 + 296) = 8 * v37;
        if ( v39 < v40 )
        {
          NtfsDeleteAllocation(a1, 0LL, (_CC_FILE_SIZES *)v33, v39 >> *(_BYTE *)(v15 + 488), 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        }
      }
      else
      {
        v41 = v39 - v40;
        v145 = v39 - v40;
        v144 = (v39 - v40) >> v38;
        v159 = v144;
        v42 = *(_QWORD *)(v15 + 336) + 1LL;
        v145 = v42;
        v158 = v42;
        if ( v42 + v144 > v18 )
        {
          v145 = v42 - 1;
          v158 = v42 - 1;
        }
        NtfsPreloadAllocationInternal(a1, v33, 0, 0LL, v40 >> v38, 0LL);
        if ( (*(_DWORD *)(a1 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v15 + 8144) )
          {
            IsClearOrSet = NtfsSetTPMap(a1, v145, v144, v131);
            v126 = IsClearOrSet;
            if ( (IsClearOrSet & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && IsClearOrSet < 0xFFFFFFED
                && IsClearOrSet != -1073741802
                && IsClearOrSet + 2147483643 > 1
                && IsClearOrSet != -1073741807
                && IsClearOrSet != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 0x125E80u);
              }
              NtfsRaiseStatusInternal(a1, IsClearOrSet, 0, 0, 1203840LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   v33 + 400,
                                   *(__int64 *)v135 >> *(_BYTE *)(v15 + 488),
                                   v145,
                                   v144,
                                   0,
                                   1u) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x125E8Bu);
            }
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1203851LL);
          }
          v127 = 1;
          NtfsWriteBytes(a1, v15, v33, *(LARGE_INTEGER *)v135, 0LL, v41, ((unsigned int)dword_1400998B8 >> 19) & 4);
          *(_QWORD *)(v15 + 296) = 8 * v37;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v33 + 184),
                  (_DWORD *)(*(_QWORD *)(v33 + 184) + 8LL),
                  *(unsigned int *)(v33 + 256),
                  (PCUNICODE_STRING)(v33 + 264),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v161)
            && (*(_DWORD *)(v33 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA900125EADLL,
              v43,
              (_DWORD *)(*(_QWORD *)(v33 + 184) + 8LL),
              *(_QWORD *)(v33 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900125EADLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x125EADu);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v33 + 184) + 8, *(_QWORD *)(v33 + 184), 1203885LL);
          }
          NtfsAddAttributeAllocation((_DWORD *)a1, v33, (__int64)v161, 0LL, 0LL, 0);
          v127 = 0;
        }
        else
        {
          NtfsAddAllocation(a1, 0LL, v33, *(__int64 *)v135 >> *(_BYTE *)(v15 + 488), v144, 0, 0LL);
          *(_QWORD *)(v15 + 296) = 8 * v37;
          v144 = 0LL;
          v159 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v33 + 280), v33, (_CC_FILE_SIZES *)(v33 + 24));
      }
      *(_DWORD *)(v33 + 200) = *(_DWORD *)(v33 + 200);
      if ( (*(_DWORD *)(v33 + 200) & 0x20000) != 0 )
      {
        v44 = *(_QWORD *)(v33 + 464);
        if ( v44 < v37 )
        {
          goto LABEL_158;
        }
        if ( *(_QWORD *)(v33 + 40) <= v37 )
        {
          goto LABEL_159;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v33 + 288) + 16LL) )
        {
          v45 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v45 < v44 )
          {
            *(_QWORD *)(v33 + 464) = v45;
          }
        }
        else
        {
LABEL_158:
          *(_QWORD *)(v33 + 464) = v37;
        }
      }
LABEL_159:
      *(_QWORD *)(v33 + 40) = v37;
      if ( (*(_DWORD *)(v33 + 200) & 0x20000) == 0 || *(_QWORD *)(v33 + 32) >= v37 )
      {
        goto LABEL_173;
      }
      v46 = *(_QWORD *)(v33 + 464);
      if ( v37 < v46 )
      {
        v46 = (((v18 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      }
      if ( v46 <= *(_QWORD *)(v33 + 40) )
      {
LABEL_173:
        *(_QWORD *)(v33 + 32) = v37;
        *(_QWORD *)(v33 + 472) = *(_QWORD *)(v33 + 24);
        NtfsWriteFileSizes(a1, v33, 0LL, 1, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v33 + 280), v33, (_CC_FILE_SIZES *)(v33 + 24));
        if ( !a3 )
        {
          v49 = 8LL * *(_QWORD *)v135;
          if ( *(_QWORD *)(v15 + 296) < 8LL * *(_QWORD *)v135 )
          {
            v49 = *(_QWORD *)(v15 + 296);
          }
          v50 = *(_QWORD *)(v15 + 336);
          if ( v49 != v50 )
          {
            NtfsModifyBitsInBitmap(a1, v15, v50, v49, 22, 21);
          }
          if ( v144 )
          {
            NtfsModifyBitsInBitmap(a1, v15, v145, v145 + v144, 21, 22);
          }
        }
        if ( 8 * v37 != v18 )
        {
          NtfsModifyBitsInBitmap(a1, v15, v18, 8 * v37, 21, 0);
        }
        P = ExAllocatePoolWithTag(
              (POOL_TYPE)528,
              (unsigned int)(*(_DWORD *)(v15 + 364) + *(_DWORD *)(*(_QWORD *)(v15 + 224) + 152LL)),
              'fFtN');
        v51 = *(int *)(*(_QWORD *)(v15 + 224) + 152LL);
        v52 = (_QWORD *)(~(_DWORD)v51 & ((unsigned __int64)P + v51));
        v53 = (_IRP *)v142;
        NtfsReadBootSector(a1, (_IRP *)v142, v15, v52, v131);
        if ( !NtfsIsBootSectorNtfs((__int64)v52, v15) )
        {
          v142 = 0xDD00125F38LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xDD00125F38LL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xDD00125F38LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x125F38u);
          }
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1204024LL);
        }
        if ( *(_QWORD *)(v15 + 8144) )
        {
          v54 = v18 << *(_BYTE *)(v15 + 488);
          v55 = *(_QWORD *)(v15 + 8176);
          v56 = v54 < v55 ? 1LL : (v55 != 0) + 1 + (unsigned int)((v54 - v55) / *(_QWORD *)(v15 + 8152));
          v155 = v56;
          *(_QWORD *)StartingIndex = v56;
          if ( (_DWORD)v56 != *(_DWORD *)(v15 + 8136) )
          {
            v57 = (v131 + ((unsigned int)(v56 + 7) >> 3)) & 0xFFFFFFFC;
            BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v57, 'fFtN');
            memset(BitMapBuffer, 0, v57);
          }
        }
        *(_QWORD *)(v15 + 296) = v18;
        v58 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        *(_QWORD *)(v15 + 432) = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        *(_QWORD *)(v15 + 424) = --v58;
        v52[5] = v58;
        NtfsWriteBootSector(a1, v53, v15, v52, v131);
        NtfsCheckpointCurrentTransaction(a1);
        if ( !*(_QWORD *)(v15 + 8144) )
        {
LABEL_225:
          NtfsUpdateTieringInfo(a1);
          NtfsScanEntireBitmap((__int64 **)a1, v15, 10, 5);
          LfsFlushToLsn(*(_QWORD *)(v15 + 232), NtfsLargeMax);
          *(_QWORD *)(v15 + 336) = *(_QWORD *)(v15 + 296);
          v73 = *(_QWORD *)(v15 + 296) << *(_BYTE *)(v15 + 488);
          v74 = *(_QWORD *)(v15 + 192);
          if ( (*(_DWORD *)(v74 + 200) & 0x20000) != 0 && *(_QWORD *)(v74 + 24) > v73 && *(_QWORD *)(v74 + 464) > v73 )
          {
            *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = v73;
          }
          *(_QWORD *)(*(_QWORD *)(v15 + 192) + 24LL) = v73;
          v75 = *(_QWORD *)(v15 + 192);
          if ( (*(_DWORD *)(v75 + 200) & 0x20000) == 0 )
          {
            goto LABEL_244;
          }
          v76 = *(_QWORD *)(v75 + 24);
          if ( *(_QWORD *)(v75 + 32) >= v76 )
          {
            goto LABEL_244;
          }
          if ( v76 >= *(_QWORD *)(v75 + 464) )
          {
            v76 = *(_QWORD *)(v75 + 464);
          }
          if ( v76 <= *(_QWORD *)(v75 + 40) )
          {
LABEL_244:
            *(_QWORD *)(*(_QWORD *)(v15 + 192) + 32LL) = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 24LL);
            v81 = *(_QWORD *)(v15 + 192);
            v82 = *(_DWORD *)(v81 + 200);
            if ( (v82 & 0x20000) != 0 )
            {
              v83 = *(_QWORD *)(v81 + 32);
              v84 = *(_QWORD *)(v81 + 464);
              if ( v84 < v83 )
              {
                goto LABEL_251;
              }
              if ( *(_QWORD *)(v81 + 40) <= v83 )
              {
                goto LABEL_253;
              }
              if ( !*(_QWORD *)(*(_QWORD *)(v81 + 288) + 16LL) || v83 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_251:
                v85 = *(_QWORD *)(v15 + 192);
                v86 = *(_QWORD *)(v85 + 32);
                goto LABEL_252;
              }
              if ( (__int64)((v83 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v84 )
              {
                v85 = *(_QWORD *)(v15 + 192);
                v86 = (*(_QWORD *)(v85 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_252:
                *(_QWORD *)(v85 + 464) = v86;
              }
            }
LABEL_253:
            *(_QWORD *)(*(_QWORD *)(v15 + 192) + 40LL) = *(_QWORD *)(*(_QWORD *)(v15 + 192) + 32LL);
            SetFlagInterlocked((unsigned int *)(v15 + 4), 0x80u);
            v21 = v134;
            if ( !a3
              || (*(_QWORD *)(v15 + 5368) = v87,
                  *(_QWORD *)(v15 + 5376) = 0LL,
                  *(_QWORD *)(v15 + 1480) = 0LL,
                  *(_DWORD *)&v21->Type == 2) )
            {
              FsRtlNotifyVolumeEvent(v149->FileObject, 0xDu);
            }
            goto LABEL_259;
          }
          v77 = *(_QWORD *)(v15 + 192);
          v78 = *(_DWORD *)(v77 + 200);
          if ( (v78 & 0x20000) != 0 )
          {
            v79 = *(_QWORD *)(v77 + 464);
            if ( v79 < v76 )
            {
LABEL_242:
              *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = v76;
              goto LABEL_243;
            }
            if ( *(_QWORD *)(v77 + 40) > v76 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v77 + 288) + 16LL) )
              {
                if ( v76 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v80 = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v80 < v79 )
                  {
                    *(_QWORD *)(*(_QWORD *)(v15 + 192) + 464LL) = v80;
                  }
                }
                goto LABEL_243;
              }
              goto LABEL_242;
            }
          }
LABEL_243:
          *(_QWORD *)(*(_QWORD *)(v15 + 192) + 40LL) = v76;
          goto LABEL_244;
        }
        v59 = *(_DWORD *)(v15 + 8136);
        v60 = 0;
        v154 = 0;
        if ( _bittest64(*(const signed __int64 **)(v15 + 8144), v59 - 1) && v59 > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(v15 + 8136), v59 - 1);
          *(_QWORD *)(v15 + 288) -= (__int64)(*(_QWORD *)(v15 + 0x2000) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
          v60 = *(_DWORD *)(v15 + 8136) - 1;
          v154 = v60;
        }
        v61 = BitMapBuffer;
        if ( BitMapBuffer && v59 > StartingIndex[0] )
        {
          *(_QWORD *)(v15 + 288) -= *(_DWORD *)(v15 + 8160)
                                  * RtlNumberOfSetBitsInRange(
                                      (PRTL_BITMAP)(v15 + 8136),
                                      StartingIndex[0],
                                      v59 - StartingIndex[0]);
          v61 = BitMapBuffer;
        }
        v62 = StartingIndex[0];
        if ( StartingIndex[0] <= 1 )
        {
          *(_QWORD *)(v15 + 0x2000) = 0LL;
          *(_QWORD *)(v15 + 288) = *(_QWORD *)(v15 + 296);
          *(_QWORD *)(v15 + 8184) = *(_QWORD *)(v15 + 296) << *(_BYTE *)(v15 + 488);
        }
        else
        {
          v63 = *(_QWORD *)(v15 + 8184);
          if ( v63 != *(_QWORD *)(v15 + 8176) )
          {
            *(_QWORD *)(v15 + 288) -= (v63 + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
            *(_QWORD *)(v15 + 288) += (__int64)(*(_QWORD *)(v15 + 8176) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
            v63 = *(_QWORD *)(v15 + 8176);
            *(_QWORD *)(v15 + 8184) = v63;
          }
          *(_QWORD *)(v15 + 0x2000) = (unsigned __int64)((v18 << *(_BYTE *)(v15 + 488)) - v63) % *(_QWORD *)(v15 + 8152);
        }
        if ( v61 )
        {
          LODWORD(BitMapHeader.Buffer) = 0;
          *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
          RtlInitializeBitMap(&BitMapHeader, v61, v62);
          v64 = v62;
          if ( v59 < v62 )
          {
            v64 = v59;
          }
          RtlExtractBitMap((PRTL_BITMAP)(v15 + 8136), &BitMapHeader, 0, v64);
          ExFreePoolWithTag(*(PVOID *)(v15 + 8144), 0);
          *(RTL_BITMAP *)(v15 + 8136) = BitMapHeader;
          BitMapBuffer = 0LL;
        }
        if ( v60 )
        {
          if ( v60 < v62 - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v15 + 8136), v60);
            v65 = *(unsigned int *)(v15 + 8160);
LABEL_210:
            *(_QWORD *)(v15 + 288) += v65;
LABEL_214:
            if ( v144 )
            {
              v66 = v145 << *(_BYTE *)(v15 + 488);
              v67 = *(_QWORD *)(v15 + 8184);
              if ( v66 < v67 )
              {
                v68 = 0;
              }
              else
              {
                v68 = (*(_QWORD *)(v15 + 8184) != 0LL) + (unsigned int)((v66 - v67) / *(_QWORD *)(v15 + 8152));
              }
              v69 = (v145 + v144 - 1) << *(_BYTE *)(v15 + 488);
              if ( v69 < v67 )
              {
                v70 = 0;
              }
              else
              {
                v70 = (*(_QWORD *)(v15 + 8184) != 0LL) + (unsigned int)((v69 - v67) / *(_QWORD *)(v15 + 8152));
              }
              v71 = *(_QWORD *)(v15 + 288)
                  + *(_DWORD *)(v15 + 8160) * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v15 + 8136), v68, v70 - v68 + 1);
              *(_QWORD *)(v15 + 288) = v71;
              if ( v70 == StartingIndex[0] - 1 && !_bittest64(*(const signed __int64 **)(v15 + 8144), v70) )
              {
                v72 = v71 - *(unsigned int *)(v15 + 8160);
                *(_QWORD *)(v15 + 288) = v72;
                *(_QWORD *)(v15 + 288) = v72
                                       + *(_QWORD *)(v15 + 0x2000) / (unsigned __int64)*(unsigned int *)(v15 + 356);
              }
              RtlSetBits((PRTL_BITMAP)(v15 + 8136), v68, v70 - v68 + 1);
            }
            goto LABEL_225;
          }
          if ( v60 == v62 - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v15 + 8136), v60);
            v65 = (__int64)(*(_QWORD *)(v15 + 0x2000) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
            goto LABEL_210;
          }
        }
        if ( _bittest64(*(const signed __int64 **)(v15 + 8144), v62 - 1) && v62 > 1 )
        {
          *(_QWORD *)(v15 + 288) -= *(unsigned int *)(v15 + 8160);
          *(_QWORD *)(v15 + 288) += (__int64)(*(_QWORD *)(v15 + 0x2000) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
        }
        goto LABEL_214;
      }
      if ( (*(_DWORD *)(v33 + 200) & 0x20000) != 0 )
      {
        v47 = *(_QWORD *)(v33 + 464);
        if ( v47 < v46 )
        {
LABEL_171:
          *(_QWORD *)(v33 + 464) = v46;
          goto LABEL_172;
        }
        if ( *(_QWORD *)(v33 + 40) > v46 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v33 + 288) + 16LL) && v46 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v48 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v48 < v47 )
            {
              *(_QWORD *)(v33 + 464) = v48;
            }
            goto LABEL_172;
          }
          goto LABEL_171;
        }
      }
LABEL_172:
      *(_QWORD *)(v33 + 40) = v46;
      goto LABEL_173;
    }
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v25, QuadPart, v28 - QuadPart);
    if ( (v25[8].FileSize.LowPart & 0x20000) == 0 || v25[1].FileSize.QuadPart >= v28 )
    {
      goto LABEL_117;
    }
    FileSize = v25[19].FileSize;
    if ( v28 < FileSize.QuadPart )
    {
      FileSize.QuadPart = v28;
    }
    if ( FileSize.QuadPart <= v25[1].ValidDataLength.QuadPart )
    {
LABEL_117:
      v25[1].FileSize.QuadPart = v28;
      NtfsWriteFileSizes(a1, (__int64)v25, 0LL, 0, 1, 1);
      goto LABEL_119;
    }
    if ( (v25[8].FileSize.LowPart & 0x20000) != 0 )
    {
      v31 = v25[19].FileSize.QuadPart;
      if ( v31 < FileSize.QuadPart )
      {
LABEL_115:
        v25[19].FileSize = FileSize;
        goto LABEL_116;
      }
      if ( v25[1].ValidDataLength.QuadPart > FileSize.QuadPart )
      {
        if ( *(_QWORD *)(v25[12].AllocationSize.QuadPart + 16) && FileSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v32 < v31 )
          {
            v25[19].FileSize.QuadPart = v32;
          }
          goto LABEL_116;
        }
        goto LABEL_115;
      }
    }
LABEL_116:
    v25[1].ValidDataLength = FileSize;
    goto LABEL_117;
  }
  v16 = -1073741662;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x125B57u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741662, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v16;
  }
  v17 = 1203032;
LABEL_380:
  NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
  return v16;
}
