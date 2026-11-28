/*
 * XREFs of NtfsCreateNewFile @ 0x1C00ACC38
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0005B14 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsAddEa @ 0x1C009BCC8 (NtfsAddEa.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00A2068 (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsInsertPrefix @ 0x1C00A26A0 (NtfsInsertPrefix.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00A67E0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00A72C0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AE5EC (TxfGetCurrentFileInfo.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00AF5CC (TxfSetupTransactionContextForCreate.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00AF63C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00AFA6C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcb @ 0x1C00EE3D8 (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsInitializeMftRecord @ 0x1C00FD354 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00FD4B8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateIndex @ 0x1C00FE958 (NtfsCreateIndex.c)
 *     NtfsAssignSecurity @ 0x1C010131C (NtfsAssignSecurity.c)
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0192DD4 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C019921C (NtfsPostAsyncRepairRequest.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C01BDE14 (TxfAddTxfDataAttribute.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01BE8D4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        UNICODE_STRING *a6,
        const UNICODE_STRING *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // edx
  int v16; // eax
  __int64 v17; // r13
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rbx
  int v23; // ecx
  int v24; // edx
  int v25; // eax
  int v26; // eax
  _DWORD *v27; // r14
  unsigned __int16 *v28; // rax
  UNICODE_STRING *v29; // rbx
  unsigned int v30; // ecx
  bool v31; // bl
  __int64 v32; // rax
  volatile signed __int32 *v33; // r8
  _DWORD *Fcb; // r14
  int v35; // r9d
  __int64 v36; // r14
  _DWORD *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned __int8 v40; // bl
  char v41; // r12
  __int16 v42; // cx
  __int16 v43; // cx
  __int64 v44; // rcx
  UNICODE_STRING *v45; // rbx
  __int64 Lcb; // r13
  int v47; // eax
  __int64 v48; // r8
  int v49; // edx
  int v50; // eax
  int v51; // ecx
  __int64 v52; // r12
  __int64 v53; // rcx
  __int64 v54; // rbx
  char v55; // cl
  UNICODE_STRING *v56; // rdx
  __int64 v57; // rbx
  __int64 v58; // rbx
  __int64 v59; // rax
  _FILE_FULL_EA_INFORMATION *v60; // r9
  __int64 v61; // rbx
  int v62; // r9d
  int v63; // r8d
  PIRP v64; // r12
  _WORD *v65; // r8
  PVOID *v66; // rbx
  __int64 v67; // rbx
  __int64 v68; // rdx
  __int64 i; // rcx
  _QWORD *NextChildScb; // rax
  __int64 v71; // rbx
  ULONG *DataLength; // [rsp+28h] [rbp-330h]
  int DataLengtha; // [rsp+28h] [rbp-330h]
  int v74; // [rsp+38h] [rbp-320h]
  char v75[8]; // [rsp+38h] [rbp-320h]
  char v76[8]; // [rsp+40h] [rbp-318h]
  void *v77; // [rsp+48h] [rbp-310h]
  void *v78; // [rsp+48h] [rbp-310h]
  char v79; // [rsp+80h] [rbp-2D8h] BYREF
  _BYTE v80[11]; // [rsp+81h] [rbp-2D7h] BYREF
  char v81; // [rsp+8Ch] [rbp-2CCh]
  char v82[3]; // [rsp+8Dh] [rbp-2CBh] BYREF
  int v83[2]; // [rsp+90h] [rbp-2C8h]
  unsigned int v84; // [rsp+98h] [rbp-2C0h] BYREF
  unsigned __int8 v85; // [rsp+9Ch] [rbp-2BCh]
  int v86; // [rsp+A0h] [rbp-2B8h]
  __int64 MftRecord; // [rsp+A8h] [rbp-2B0h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-2A8h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-2A0h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-298h] BYREF
  PIRP Irp; // [rsp+C8h] [rbp-290h]
  _DWORD *v92; // [rsp+D0h] [rbp-288h] BYREF
  _QWORD *v93; // [rsp+E0h] [rbp-278h]
  BOOLEAN OwnerDefaulted[8]; // [rsp+E8h] [rbp-270h] BYREF
  __int64 v95; // [rsp+F0h] [rbp-268h]
  __int64 v96; // [rsp+F8h] [rbp-260h]
  char v97[4]; // [rsp+100h] [rbp-258h] BYREF
  int v98; // [rsp+104h] [rbp-254h]
  __int64 v99; // [rsp+108h] [rbp-250h]
  _DWORD *v100; // [rsp+110h] [rbp-248h]
  unsigned int v101; // [rsp+118h] [rbp-240h]
  ULONG v102; // [rsp+11Ch] [rbp-23Ch] BYREF
  unsigned int OwnerId; // [rsp+120h] [rbp-238h]
  int v104; // [rsp+124h] [rbp-234h] BYREF
  UNICODE_STRING *Name; // [rsp+128h] [rbp-230h]
  __int64 v106; // [rsp+130h] [rbp-228h] BYREF
  __int64 v107; // [rsp+138h] [rbp-220h]
  __int64 *v108; // [rsp+140h] [rbp-218h]
  __int64 v109; // [rsp+148h] [rbp-210h]
  __int64 v110; // [rsp+150h] [rbp-208h]
  unsigned __int16 *v111; // [rsp+158h] [rbp-200h]
  __int64 v112; // [rsp+160h] [rbp-1F8h]
  __int64 *v113; // [rsp+168h] [rbp-1F0h]
  __int64 v114; // [rsp+170h] [rbp-1E8h]
  int v115; // [rsp+178h] [rbp-1E0h]
  __int64 v116; // [rsp+180h] [rbp-1D8h]
  __int64 v117[2]; // [rsp+188h] [rbp-1D0h] BYREF
  __int64 v118[2]; // [rsp+198h] [rbp-1C0h] BYREF
  PSID Owner; // [rsp+1A8h] [rbp-1B0h] BYREF
  LONGLONG v120[3]; // [rsp+1B0h] [rbp-1A8h] BYREF
  LONGLONG v121[3]; // [rsp+1C8h] [rbp-190h] BYREF
  _BYTE v122[96]; // [rsp+1E0h] [rbp-178h] BYREF
  _BYTE ShortName[112]; // [rsp+240h] [rbp-118h] BYREF
  _BYTE Data[73]; // [rsp+2B0h] [rbp-A8h] BYREF
  char v125; // [rsp+300h] [rbp-58h] BYREF

  v109 = a4;
  Irp = a2;
  v112 = a1;
  v117[1] = a3;
  v111 = a5;
  Name = a6;
  v106 = (__int64)a7;
  v108 = a9;
  v116 = (__int64)a9;
  v13 = a10;
  v110 = a10;
  v113 = a11;
  v114 = (__int64)a11;
  v86 = 0;
  Bcb = 0LL;
  v95 = 0LL;
  *(_QWORD *)v83 = 0LL;
  v89 = 0LL;
  v92 = 0LL;
  v104 = 0;
  v80[2] = 0;
  v81 = 0;
  *(_WORD *)v80 = 0;
  *(_WORD *)&v80[3] = 0;
  memset(&ShortName[2], 0, 0x6EuLL);
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v15 = *(_DWORD *)(a10 + 160);
  v16 = 0;
  if ( (v15 & 1) != 0 )
    v16 = 0x20000;
  v84 = v16;
  v17 = *(_QWORD *)(a3 + 176);
  v96 = v17;
  v99 = v17;
  LOBYTE(v14) = v15 & 1;
  result = NtfsCheckValidAttributeAccess(
             v14,
             *(_QWORD *)(a10 + 176),
             v17,
             0LL,
             (PCUNICODE_STRING *)&v106,
             (unsigned int *)&a8,
             v15,
             &v84,
             &v79);
  *(_DWORD *)&v80[7] = result;
  if ( (int)result >= 0 )
  {
    if ( v79 && (*(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x100) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 663932);
      return 3221225485LL;
    }
    v19 = *(_QWORD *)(v13 + 176);
    if ( (*(_BYTE *)(v19 + 24) & 1) != 0 && (*(_DWORD *)(v19 + 16) & 0x1000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 663942);
      return 3221225761LL;
    }
    v20 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v20 + 160) & 0x10000000) != 0
      && (TxfGetCurrentFileInfo(a1, v20, 1, 1, *(_QWORD *)(v13 + 184)) & 0x400) != 0
      && (unsigned int)TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 112), 0, 1, *(_QWORD *)(v13 + 184)) != -2147483624 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741183, 663964);
      return 3221226113LL;
    }
    v21 = *(_QWORD *)(a3 + 168);
    if ( ((*(_DWORD *)(v21 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v17 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0)
      && (*(int *)(v21 + 160) >= 0
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v21 + 280) + 132LL), 4, 4)
       || (int)TxfConvertMungedNameToTxfFileId(0LL, a6, 0LL) < 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 663994);
      return 3221225506LL;
    }
    v22 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
    v120[2] = (LONGLONG)v22;
    v23 = v79 != 0 ? 4 : 2;
    v98 = v23;
    v24 = v22[4];
    if ( (v24 & 0x1000000) != 0 )
    {
      v23 |= 0x1000000u;
      v98 = v23;
    }
    if ( (v22[3] & 4) != 0 )
    {
      v22[5] |= v24 & 0xFEFFFFFF;
      v22[4] &= ~v22[5];
      v23 = 0;
      v98 = 0;
    }
    NtfsAccessCheck(a1, v13, *(_QWORD **)(a3 + 168), 0LL, (__int64)Irp, v23, 1);
    v22[5] |= v22[4];
    v25 = v22[5];
    if ( (v25 & 0x2000000) != 0 )
    {
      v26 = v25 | 0x1F01FF;
      v22[5] = v26;
      v22[5] = v26 & 0xFDFFFFFF;
    }
    v22[4] = 0;
    v27 = (_DWORD *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
    v92 = v27;
    v28 = (unsigned __int16 *)(a3 + 632);
    if ( !*(_WORD *)(a3 + 632) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a3 + 168), a3, 0, 0LL, 0LL, (_OWORD *)(a3 + 632));
      v28 = (unsigned __int16 *)(a3 + 632);
    }
    v29 = Name;
    v30 = *v28 + Name->Length;
    v101 = v30;
    if ( a3 != *(_QWORD *)(v17 + 32) )
    {
      v30 += 2;
      v101 = v30;
    }
    if ( v30 > 0xFFFE )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741562, 664120);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 664120LL);
    }
    TxfSetupTransactionContextForCreate(a1, v13, 1LL, *(_QWORD *)(a3 + 168));
    if ( (*(_DWORD *)(v13 + 160) & 0x400000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 664137);
      *(_DWORD *)&v80[7] = -1072103423;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103423, 664138);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 664138LL);
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      v31 = (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x40000) == 0;
      TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
      if ( v31 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 664172);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664172LL);
      }
      v29 = Name;
    }
    *(_DWORD *)(a1 + 396) |= 6u;
    if ( !v79 && *(int *)(v17 + 4) >= 0 && (*(_DWORD *)(v13 + 160) & 0x20) != 0 )
    {
      v102 = 80;
      if ( FsRtlFindInTunnelCache(
             (TUNNEL *)(v17 + 4664),
             *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
             v29,
             (UNICODE_STRING *)ShortName,
             (UNICODE_STRING *)&ShortName[16],
             &v102,
             Data) )
      {
        v80[3] = 1;
        if ( Data[72] )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v17 + 160));
          *(_DWORD *)(v13 + 160) |= 0x80u;
          v86 = 0x80000;
        }
      }
    }
    if ( (*(_DWORD *)(v17 + 4456) & 0x10) != 0 )
    {
      *(_DWORD *)&v80[7] = RtlGetOwnerSecurityDescriptor(v27 + 7, &Owner, OwnerDefaulted);
      if ( *(int *)&v80[7] < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, *(NTSTATUS *)&v80[7], 664255);
        NtfsRaiseStatusInternal(a1, *(int *)&v80[7], 0, 0, 664255LL);
      }
      if ( !Owner )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741734, 664260);
        NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 664260LL);
      }
      OwnerId = NtfsGetOwnerId(a1, Owner);
      v89 = NtfsInitializeQuotaControlBlock(v17, OwnerId);
      NtfsAcquireQuotaControl(a1);
    }
    MftRecord = NtfsAllocateMftRecord(a1);
    NtfsPinMftRecord(a1, v17, (int *)&MftRecord, 1, &Bcb, &v90, v117);
    HIWORD(MftRecord) = *(_WORD *)(v90 + 16);
    if ( !HIWORD(MftRecord) )
      HIWORD(MftRecord) = 1;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
    v80[1] = 1;
    v32 = *(_QWORD *)(a3 + 168);
    v33 = *(volatile signed __int32 **)(v32 + 280);
    if ( !v33 )
      v33 = *(volatile signed __int32 **)(*(_QWORD *)(v32 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(
            a1,
            v17,
            v33,
            MftRecord,
            ((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) | (v79 != 0 ? 2 : 0) | 4u,
            v97);
    v100 = Fcb;
    *(_QWORD *)v83 = Fcb;
    if ( (v97[0] & 2) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 664334);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664334LL);
    }
    if ( (v97[0] & 1) != 0 )
    {
      *(_QWORD *)v83 = 0LL;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
      v80[1] = 0;
      if ( *(int *)(a1 + 16) < 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 664369, v35, (__int64)&MftRecord, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A2331LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 664369);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&MftRecord, 0, 664369LL);
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 664385, v35, (__int64)&MftRecord, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A2341LL);
      NtfsPostAsyncRepairRequest(a1);
      *(_DWORD *)(a1 + 12) |= 0x10000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 664390);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664390LL);
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
    v80[1] = 0;
    NtfsVerifyFileRecordIsNotInUse(a1, (_DWORD)Fcb, v90, (unsigned int)&MftRecord, 0);
    NtfsInitializeMftRecord(a1, v17, (unsigned int)&MftRecord, v90, (__int64)Bcb, v79);
    *(_WORD *)(v90 + 22) |= 1u;
    _InterlockedAdd(Fcb + 6, 1u);
    v81 = 1;
    if ( *((_QWORD *)Irp + 3) )
    {
      if ( *(_QWORD *)(v13 + 184) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741745, 664463);
        *(_DWORD *)&v80[7] = -1073741745;
        goto LABEL_187;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v84 & 2) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 664457);
        *(_DWORD *)&v80[7] = -1073741790;
        goto LABEL_187;
      }
    }
    v36 = *(_QWORD *)v83;
    v107 = *(_QWORD *)v83 + 88LL;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v83 + 88LL) + 104LL) )
    {
      v37 = v92;
      *(_DWORD *)(*(_QWORD *)v83 + 248LL) = v92[3];
      *(_QWORD *)(v36 + 192) = v37;
      v92 = 0LL;
    }
    v38 = v89;
    if ( v89 )
    {
      *(_DWORD *)(v36 + 240) = OwnerId;
      *(_QWORD *)(v36 + 200) = v38;
      v89 = 0LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(a3 + 168) + 160LL) & 0x2000;
    if ( !*(_BYTE *)(a3 + 444)
      || (v39 = *(_QWORD *)(v13 + 176), (*(_DWORD *)(v39 + 16) & 0x8000) != 0)
      || (*(_BYTE *)(v39 + 2) & 2) != 0
      || (v40 = 1, (dword_1C0070F70 & 0x400) != 0) )
    {
      v40 = 0;
    }
    v85 = v40;
    v115 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 160LL) & 0x20000 | *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
    v41 = v79;
    NtfsInitializeFcbAndStdInfo(
      a1,
      v36,
      v40,
      v115,
      (__int64)&v104,
      v74,
      (unsigned __int64)Data & -(__int64)(v80[3] != 0));
    *(_DWORD *)&v80[7] = TxfOpenFileProcessing(
                           a1,
                           v36,
                           0LL,
                           0LL,
                           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                           0,
                           *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                           v13,
                           0LL);
    v42 = 0;
    if ( *(_DWORD *)&v80[7] )
    {
LABEL_186:
      Fcb = v100;
LABEL_187:
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      _InterlockedDecrement(Fcb + 6);
      if ( (*(_DWORD *)(v13 + 160) & 0x80u) != 0 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 160) + 168LL));
        *(_DWORD *)(v13 + 160) &= ~0x80u;
      }
      if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
        ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
      if ( v92 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 672));
        RemoveReferenceSharedSecurityUnsafe(&v92);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 672));
      }
      if ( *(int *)&v80[7] < 0 )
      {
        v66 = (PVOID *)v108;
        if ( *v108 )
        {
          NtfsCleanupIndexContext(a1, *v108);
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v66);
          *v66 = 0LL;
        }
        if ( *(_QWORD *)(v13 + 120) && *(_QWORD *)(v13 + 128) )
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), *(_QWORD *)v83);
        if ( v89 )
          NtfsDereferenceQuotaControlBlock(v17, &v89, 0LL);
        v67 = *(_QWORD *)v83;
        if ( *(_QWORD *)v83 )
        {
          *(_DWORD *)(*(_QWORD *)v83 + 4LL) &= ~8u;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          *(_DWORD *)(v67 + 4) |= 0x2000001u;
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          *(_DWORD *)(a1 + 12) |= 0x20u;
          v68 = 0LL;
          for ( i = v67; ; i = *(_QWORD *)v83 )
          {
            NextChildScb = NtfsGetNextChildScb(i, v68, 1);
            v93 = NextChildScb;
            if ( !NextChildScb )
              break;
            NextChildScb[56] = 0LL;
            NextChildScb[3] = 0LL;
            NextChildScb[4] = 0LL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -4, 665307);
            v68 = (__int64)v93;
            v93[5] = 0LL;
            *(_DWORD *)(v68 + 496) |= 0x40u;
          }
          *(_QWORD *)(v13 + 120) = 0LL;
          _InterlockedAdd((volatile signed __int32 *)(a3 + 192), 1u);
          NtfsTeardownStructures(a1, *(__int64 *)v83, 0LL, v80[0], &v80[2]);
          if ( v80[2] )
          {
            *(_QWORD *)v83 = 0LL;
            v95 = 0LL;
          }
          else if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -3, 665351);
          }
          _InterlockedDecrement((volatile signed __int32 *)(a3 + 192));
        }
      }
      v71 = *(_QWORD *)v83;
      if ( *(_QWORD *)v83 && v95 )
      {
        *v113 = v95;
        *(_QWORD *)(v13 + 112) = v71;
      }
      if ( (_BYTE)NtfsStatusDebugFlags && *(_DWORD *)&v80[7] )
        NtfsStatusTraceAndDebugInternal(0LL, *(NTSTATUS *)&v80[7], 665397);
      return *(unsigned int *)&v80[7];
    }
    if ( v41 )
    {
      if ( v40 )
        v42 = (unsigned __int8)*(_WORD *)(a3 + 444);
      NtfsCreateIndex(a1, v36, *(_DWORD *)(v17 + 336), *(_BYTE *)(v17 + 332), 0LL, v42, 1, 0);
    }
    else if ( (v84 & 2) == 0 )
    {
      v120[1] = *(int *)(*(_QWORD *)v107 + 344LL);
      if ( *(_QWORD *)(v36 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, v36, 1);
      memset(v122, 0, 0x58uLL);
      v80[4] = 1;
      if ( v40 )
        v43 = (unsigned __int8)*(_WORD *)(a3 + 444);
      else
        v43 = 0;
      NtfsCreateAttributeWithValue(a1, v36, 128, 0, 0LL, 0, v43, 0LL, 0, v122);
      NtfsCleanupAttributeContext(v44, v122);
      v80[4] = 0;
      *(_QWORD *)(v36 + 144) = 0LL;
      *(_QWORD *)(v36 + 152) = 0LL;
      v86 |= 0x200000u;
    }
    v45 = Name;
    Lcb = NtfsCreateLcb(a1, a3, v36, (const void **)Name, 0, 0LL);
    v95 = Lcb;
    v47 = *(_DWORD *)(v13 + 160);
    if ( a8 == 160 )
    {
      v48 = v84;
      if ( (v47 & 0x40) != 0 )
      {
        v48 = v84 | 8;
        v49 = 0;
      }
      else
      {
        v49 = *v111 - v45->Length;
      }
      LODWORD(v77) = 3;
      *(_DWORD *)v76 = 2;
      *(_DWORD *)v75 = 160;
      LODWORD(DataLength) = v49;
      v50 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(v13 + 176),
              v48,
              Lcb,
              v36,
              DataLength,
              &NtfsFileNameIndex,
              *(_QWORD *)v75,
              *(_QWORD *)v76,
              v77,
              1,
              v48,
              0LL,
              v13 + 120,
              v13,
              v13 + 128);
    }
    else
    {
      if ( (v47 & 0x40) != 0 )
        v51 = 0;
      else
        v51 = *v111 - v45->Length;
      v50 = NtfsOpenNewAttr(a1, v51, v106, a8, 1, v84, 0, v13);
    }
    *(_DWORD *)&v80[7] = v50;
    if ( v50 < 0 )
    {
LABEL_185:
      v17 = v96;
      goto LABEL_186;
    }
    v52 = *(_QWORD *)(v13 + 120);
    v93 = (_QWORD *)v52;
    if ( !v79 )
    {
      if ( (*(_DWORD *)(v52 + 184) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, v52, 0LL);
      v53 = *(_QWORD *)(v13 + 176);
      if ( (*(_DWORD *)(v53 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v53 + 48) + 80LL) |= 0x40u;
      if ( (*(_DWORD *)(v52 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(v36 + 144) = *(_QWORD *)(v52 + 456);
        *(_QWORD *)(v36 + 152) = *(_QWORD *)(v52 + 32);
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      WORD1(v118[0]) = 24;
      v118[1] = (__int64)&v125;
    }
    if ( *(int *)(*(_QWORD *)(a3 + 168) + 160LL) < 0 )
    {
      if ( (int)TxfConvertMungedNameToTxfFileId(0LL, v45, 0LL) < 0 )
        goto LABEL_145;
      if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        if ( !_InterlockedCompareExchange(
                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 280LL) + 132LL),
                4,
                4) )
        {
          Lcb = v95;
          v36 = *(_QWORD *)v83;
          v52 = (__int64)v93;
          goto LABEL_148;
        }
LABEL_145:
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741790, 664781);
        NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 664781LL);
      }
    }
LABEL_148:
    v54 = v109;
    NtfsAddLink(
      a1,
      v36,
      v109,
      (__int64)v80,
      (__int64)v82,
      Lcb + 168,
      (unsigned __int64)v118 & -(__int64)(*(_QWORD *)(a1 + 360) != 0LL),
      (unsigned __int64)ShortName & -(__int64)(v80[3] != 0),
      *v108);
    if ( *(_QWORD *)(a1 + 360) )
    {
      TxfNewFileCreate(
        a1,
        (unsigned __int64)ShortName & -(__int64)(v80[3] != 0),
        (__int64)v118,
        (*(_BYTE *)(v13 + 160) & 0x20) != 0,
        v52,
        (__int64)v80);
    }
    else if ( *(_QWORD *)(v36 + 280) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 280) + 16LL) + 6312LL) )
    {
      TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
    }
    v55 = v82[0];
    *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) = v82[0];
    *(_BYTE *)(v54 + 65) = v55;
    if ( v55 == 2 )
    {
      RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 104), (PCUNICODE_STRING)(Lcb + 104), 0);
      v56 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
      RtlUpcaseUnicodeString(v56, v56, 0);
    }
    *(_DWORD *)(v36 + 168) = 0;
    *(_DWORD *)(v36 + 4) &= ~0x10u;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
    *(_DWORD *)(*(_QWORD *)(v13 + 128) + 4LL) &= 0xFF8FFFFF;
    v57 = v117[0];
    NtfsAssignSecurity(a1, v90, (__int64)Bcb, v117[0], (__int64)v80);
    v78 = (void *)v57;
    v58 = v96;
    v59 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v96 + 48),
            (_DWORD)Bcb,
            2,
            v90,
            *(_DWORD *)(v90 + 24),
            0,
            0LL,
            0,
            (__int64)v78,
            0,
            0,
            *(_DWORD *)(v96 + 344));
    *(_QWORD *)(v90 + 8) = v59;
    v60 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
    if ( v60 )
      NtfsAddEa(a1, v58, v36, v60, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
    NtfsUpdateFcb(*(_QWORD *)(a3 + 168), 2684354576LL);
    if ( (*(_DWORD *)(v36 + 4) & 4) != 0 )
    {
      v61 = *(__int64 *)(v52 + 24) >> *(_DWORD *)(*(_QWORD *)(v52 + 176) + 472LL);
      v121[1] = v61;
      NtfsPreloadAllocation(a1, v52);
      if ( !NtfsLookupLastNtfsMcbEntry(v52 + 384, v120, v121) || v120[0] + 1 != v61 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 664970, v62, v36 + 8, v36);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A258ALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 664970);
        NtfsRaiseStatusInternal(a1, -1073741566, v36 + 8, v83[0], 664970LL);
      }
      v58 = v96;
      v63 = v52;
      v64 = Irp;
      NtfsPrepareForCriticalIo(a1, (_DWORD)Irp, v63, 0, *(_QWORD *)(v96 + 7792), 3);
    }
    else
    {
      v64 = Irp;
    }
    *(_DWORD *)&v80[7] = FsRtlCheckOplockEx((POPLOCK)(a3 + 88), v64, 0x10u, 0LL, 0LL, 0LL);
    if ( *(int *)&v80[7] >= 0 )
    {
      *(_QWORD *)(v13 + 112) = v36;
      NtfsEncryptionCreateCallback(
        a1,
        (__int64)v64,
        *(_QWORD *)(v13 + 120),
        *(_QWORD *)(v13 + 128),
        *(_QWORD *)(a3 + 168),
        v13,
        1);
      *(_QWORD *)(v13 + 112) = 0LL;
      NtfsPostUsnChangeWithOverrideOption(a1, v36, 0LL, 0LL, 0LL);
      v65 = *(_WORD **)(v13 + 120);
      if ( *v65 == 1795 && !v65[316] && *(_WORD *)(a3 + 632) )
        NtfsUpdateNormalizedName(a1, 0, DataLengtha);
      if ( *(_QWORD *)(a1 + 200) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      if ( (*(_DWORD *)(v13 + 160) & 0x40) == 0 )
        NtfsReportDirNotify(
          a1,
          *(_QWORD *)(*(_QWORD *)(v13 + 128) + 72LL),
          *(_QWORD *)v107,
          *(_QWORD *)(v13 + 128) + 16,
          *(unsigned __int16 *)(*(_QWORD *)(v13 + 128) + 32LL),
          0LL,
          (v79 != 0) + 1,
          1,
          *(_QWORD *)(a3 + 168));
      *(_DWORD *)(v36 + 168) = 0;
      if ( *(_DWORD *)(v13 + 92)
        && (*(_DWORD *)(v13 + 160) & 0x200000) == 0
        && (v84 & 0x20000) == 0
        && (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3) != 2
        && !*(_QWORD *)(a1 + 360) )
      {
        if ( (*(_BYTE *)(Lcb + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(Lcb + 40) + 88LL) + 4976LL),
            *(_DWORD *)(Lcb + 200),
            Lcb);
          *(_DWORD *)(Lcb + 200) = 0;
          *(_DWORD *)(Lcb + 4) &= ~0x20u;
        }
        NtfsInsertPrefixHashEntry(v58 + 4976, Lcb, *(_DWORD *)(v13 + 92), *(_DWORD *)(v13 + 88));
      }
      if ( !*(_QWORD *)(v13 + 184) )
        NtfsInsertPrefix(Lcb, *(_DWORD *)(v13 + 160));
      *((_QWORD *)v64 + 7) = 2LL;
    }
    goto LABEL_185;
  }
  return result;
}
