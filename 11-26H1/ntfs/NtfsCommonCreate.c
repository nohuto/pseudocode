/*
 * XREFs of NtfsCommonCreate @ 0x1401A6640
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateCallout @ 0x1401A4780 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsDissectName @ 0x140020F10 (NtfsDissectName.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1400251D0 (NtfsRemoveFromFileRecordCache.c)
 *     McTemplateU0pppppwddddd_EtwWriteTransfer @ 0x14003EA44 (McTemplateU0pppppwddddd_EtwWriteTransfer.c)
 *     McTemplateU0pppppeddddd_EtwWriteTransfer @ 0x14003EEEC (McTemplateU0pppppeddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsTelemetryTxf @ 0x1400BC0F8 (NtfsTelemetryTxf.c)
 *     NtfsCompleteLargeAllocation @ 0x1400CBA28 (NtfsCompleteLargeAllocation.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     TxfCheckPathComponent @ 0x1401385FC (TxfCheckPathComponent.c)
 *     NtfsLookupEntry @ 0x140150000 (NtfsLookupEntry.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     NtfsIsFileNameValid @ 0x1401A2CA0 (NtfsIsFileNameValid.c)
 *     NtfsFindStartingNode @ 0x1401A2D80 (NtfsFindStartingNode.c)
 *     NtfsCompleteCreateRequest @ 0x1401A3ED0 (NtfsCompleteCreateRequest.c)
 *     NtfsQueryInformationForCreate @ 0x1401ABCB0 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401AD350 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsSetCcbAccessFlags @ 0x1401B6D10 (NtfsSetCcbAccessFlags.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsPrivilegeCheck @ 0x1401D4A90 (NtfsPrivilegeCheck.c)
 *     NtfsUpdateBackingFileObject @ 0x1401F83F0 (NtfsUpdateBackingFileObject.c)
 *     TxfGetCurrentFileInfo @ 0x1401F9030 (TxfGetCurrentFileInfo.c)
 *     NtfsInsertPrefixHashEntry @ 0x1401FF390 (NtfsInsertPrefixHashEntry.c)
 *     NtfsTelemetryCreateFile @ 0x140200850 (NtfsTelemetryCreateFile.c)
 *     NtfsLookupOpenReparseEcp @ 0x140200E40 (NtfsLookupOpenReparseEcp.c)
 *     NtfsAddScbToFspClose @ 0x140202250 (NtfsAddScbToFspClose.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsInsertPrefix @ 0x1402083B0 (NtfsInsertPrefix.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x14020BE50 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsTelemetryNamedStreams @ 0x14022B698 (NtfsTelemetryNamedStreams.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x14022E084 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsRepairExceptionFilterForCreate @ 0x140233638 (NtfsRepairExceptionFilterForCreate.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1402434D8 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsPingVolume @ 0x14024A9F4 (NtfsPingVolume.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 *     NtfsLookupObjectId @ 0x140295760 (NtfsLookupObjectId.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, PIRP Irp, __int64 a3)
{
  __int64 v3; // rdi
  PIRP v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r15
  __int64 v7; // r10
  __int64 v8; // r9
  int v9; // r11d
  __int64 v10; // r8
  struct _ECP_LIST *v11; // rcx
  void *v12; // rcx
  __int16 *v13; // rcx
  unsigned __int16 v14; // r8
  __int16 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int16 v19; // cx
  __int64 *v20; // rax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  signed int InformationForQueryOpen; // ebx
  unsigned __int8 v25; // r9
  __int64 v26; // rdx
  unsigned int v27; // r8d
  __int64 v28; // rax
  unsigned __int8 v29; // r9
  __int64 v30; // rdx
  char v31; // al
  int v32; // ecx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rax
  unsigned __int8 v36; // r9
  __int64 v37; // rdx
  __int16 v38; // r8
  __int64 v39; // rax
  unsigned __int8 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rax
  unsigned __int8 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rax
  unsigned __int8 v46; // r9
  __int64 v47; // rdx
  unsigned int v48; // r8d
  __int64 v49; // rbx
  unsigned __int8 v50; // al
  __int64 v51; // rax
  unsigned __int8 v52; // r9
  __int64 v53; // rdx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rax
  unsigned __int8 v60; // r9
  __int64 v61; // rdx
  void *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rax
  unsigned __int8 v66; // r9
  __int64 v67; // rdx
  int v68; // eax
  __int64 v69; // rax
  unsigned __int8 v70; // r9
  __int64 v71; // rdx
  __int128 v72; // xmm0
  char v73; // r8
  int v74; // r8d
  __int64 v75; // r8
  int v76; // r9d
  unsigned int v77; // r8d
  int v78; // r14d
  __int64 v79; // rdx
  unsigned int v80; // eax
  unsigned __int16 v81; // cx
  __int64 v82; // rdx
  unsigned __int8 v83; // bl
  __int64 v84; // rcx
  int v85; // r8d
  int v86; // edx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rax
  __int16 v90; // dx
  __int64 *v91; // rax
  __int64 v92; // rax
  __int64 *v93; // rax
  signed int v94; // eax
  int v95; // r8d
  unsigned int v96; // r8d
  unsigned __int16 v97; // ax
  __int64 v98; // rdx
  __int64 v99; // r8
  _WORD *v100; // r9
  __int64 v101; // rax
  unsigned __int64 v102; // r10
  __int64 v103; // rax
  unsigned __int64 v104; // rcx
  int v105; // edx
  unsigned int v106; // edx
  int StartingNode; // eax
  unsigned int v108; // ecx
  _UNICODE_STRING v109; // xmm6
  char v110; // bl
  int v111; // eax
  unsigned int v112; // eax
  char v113; // r9
  __int64 v114; // r8
  __int64 v115; // rdx
  unsigned int v116; // ecx
  unsigned int v117; // ecx
  __int64 v118; // r8
  __int16 v119; // dx
  __int16 v120; // ax
  __int16 v121; // cx
  int ReparsePointValue; // eax
  __int16 *Scb; // r15
  __int64 v124; // rax
  __int64 v125; // rdx
  int v126; // ecx
  int v127; // r9d
  __int64 v128; // rdx
  __int64 v129; // r8
  PVOID v130; // rdx
  _OWORD *v131; // rbx
  __int64 v132; // rax
  char v133; // al
  int v134; // ecx
  unsigned int v135; // ecx
  int v136; // r10d
  __int64 v137; // rax
  int v138; // r9d
  __int64 v139; // r14
  unsigned int v140; // eax
  int v141; // eax
  USHORT Length; // dx
  signed int v143; // eax
  __int64 v144; // rcx
  __int64 v145; // rax
  unsigned int CurrentFileInfo; // eax
  unsigned int v147; // eax
  int v148; // eax
  __int64 v149; // r14
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // rax
  signed int v153; // edx
  __int64 v154; // rax
  __int64 v155; // rdx
  __int64 v156; // rdx
  __int64 v157; // rax
  volatile signed __int32 *v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // rax
  unsigned int *v161; // rcx
  __int64 v162; // r11
  __int64 v163; // r8
  __int64 v164; // rax
  unsigned __int8 v165; // r15
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v168; // rdx
  __int64 v169; // rax
  __int64 v170; // rcx
  __int64 v171; // r8
  unsigned int v172; // ecx
  int v173; // r10d
  int v174; // r9d
  __int64 v175; // rdx
  __int64 v176; // rdx
  int v177; // eax
  __int64 v178; // r9
  __int64 v179; // rdx
  int v180; // eax
  __int64 v181; // r14
  void *v182; // rcx
  _OWORD *v183; // r15
  struct _KTRANSACTION *v184; // rcx
  _FILE_OBJECT *v185; // rcx
  __int64 v186; // rax
  unsigned __int8 v187; // r9
  __int64 v188; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-1D8h]
  __int64 v190; // [rsp+B8h] [rbp-1C8h]
  __int64 v191; // [rsp+C8h] [rbp-1B8h]
  unsigned __int8 v192; // [rsp+FCh] [rbp-184h]
  int v193; // [rsp+FDh] [rbp-183h] BYREF
  char v194; // [rsp+101h] [rbp-17Fh]
  __int64 v195; // [rsp+108h] [rbp-178h] BYREF
  char v196; // [rsp+110h] [rbp-170h]
  __int64 v197; // [rsp+118h] [rbp-168h]
  PVOID Entry; // [rsp+120h] [rbp-160h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-158h] BYREF
  __int64 v200; // [rsp+130h] [rbp-150h] BYREF
  int v201; // [rsp+138h] [rbp-148h] BYREF
  __int64 v202; // [rsp+140h] [rbp-140h] BYREF
  char v203; // [rsp+148h] [rbp-138h]
  int v204; // [rsp+14Ch] [rbp-134h] BYREF
  int v205; // [rsp+150h] [rbp-130h]
  _UNICODE_STRING v206; // [rsp+158h] [rbp-128h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+168h] [rbp-118h] BYREF
  __int64 v208; // [rsp+170h] [rbp-110h]
  __int64 v209; // [rsp+178h] [rbp-108h]
  void *v210[2]; // [rsp+180h] [rbp-100h] BYREF
  __int64 v211; // [rsp+190h] [rbp-F0h]
  __int64 v212; // [rsp+198h] [rbp-E8h]
  __int64 v213; // [rsp+1A0h] [rbp-E0h] BYREF
  PVOID P; // [rsp+1A8h] [rbp-D8h] BYREF
  __int64 v215; // [rsp+1B0h] [rbp-D0h]
  PIRP v216; // [rsp+1B8h] [rbp-C8h]
  __int128 v217; // [rsp+1C8h] [rbp-B8h]
  __int64 v218[2]; // [rsp+1D8h] [rbp-A8h] BYREF
  __int16 *v219; // [rsp+1E8h] [rbp-98h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine[2]; // [rsp+1F8h] [rbp-88h]
  _UNICODE_STRING v221; // [rsp+208h] [rbp-78h]
  __int64 v222[2]; // [rsp+218h] [rbp-68h] BYREF
  __int64 v223; // [rsp+228h] [rbp-58h]

  v3 = a3;
  v4 = Irp;
  v5 = a1;
  v211 = a1;
  v216 = Irp;
  v215 = a3;
  v205 = 0;
  *(_OWORD *)v218 = 0LL;
  v201 = 0;
  v202 = 0LL;
  v195 = 0LL;
  v192 = 0;
  v194 = 0;
  LOWORD(v204) = 0;
  P = 0LL;
  v213 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v222 = 0LL;
  v223 = 0LL;
  v200 = 0LL;
  Entry = 0LL;
  v193 = 1;
  v209 = a3;
  v208 = a3 + 16;
  v206 = 0LL;
  *(_OWORD *)v210 = 0LL;
  ExtraCreateParameter = 0LL;
  v6 = *(_QWORD *)(a1 + 104);
  v197 = v6;
  v212 = v6;
  v7 = *(_QWORD *)(a3 + 176);
  v8 = *(_QWORD *)(v7 + 48);
  *(_QWORD *)(a3 + 32) = v8;
  *(_DWORD *)(a3 + 40) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 16LL);
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 20LL);
  v9 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 16LL);
  *(_DWORD *)(a3 + 48) = v9;
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 128) = 0LL;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    if ( (*(_DWORD *)(v7 + 16) & 0x2000) != 0 )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000) != 0 )
        McTemplateU0pppppeddddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v7 + 26),
          *(unsigned __int16 *)(v7 + 24),
          Irp,
          a1,
          v6,
          v8,
          *(_QWORD *)(v8 + 64),
          *(unsigned __int16 *)(v8 + 88),
          *(_QWORD *)(v8 + 96),
          *(_DWORD *)(v7 + 16),
          *(unsigned __int16 *)(v7 + 24),
          v9,
          *(unsigned __int16 *)(v7 + 26),
          *(_DWORD *)(v7 + 32));
    }
    else if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000) != 0 )
    {
      McTemplateU0pppppwddddd_EtwWriteTransfer(
        *(unsigned __int16 *)(v7 + 26),
        *(unsigned __int16 *)(v7 + 24),
        Irp,
        a1,
        v6,
        v8,
        *(_QWORD *)(v8 + 64),
        *(unsigned __int16 *)(v8 + 88) >> 1,
        *(_QWORD *)(v8 + 96),
        *(_DWORD *)(v7 + 16),
        *(unsigned __int16 *)(v7 + 24),
        v9,
        *(unsigned __int16 *)(v7 + 26),
        *(_DWORD *)(v7 + 32));
    }
  }
  if ( IoGetIrpExtraCreateParameter(v4, &ExtraCreateParameter) >= 0 )
  {
    v11 = ExtraCreateParameter;
    if ( ExtraCreateParameter )
    {
      if ( !*((_BYTE *)v4 + 64) )
      {
        if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
          *(_DWORD *)(v5 + 436) |= 0x100000u;
        v11 = ExtraCreateParameter;
      }
      FsRtlFindExtraCreateParameter(v11, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 224), 0LL);
      v12 = *(void **)(v3 + 224);
      if ( !v12 )
      {
LABEL_191:
        FsRtlFindExtraCreateParameter(ExtraCreateParameter, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 232), 0LL);
        v62 = *(void **)(v3 + 232);
        if ( v62 )
          FsRtlAcknowledgeEcp(v62);
        FsRtlFindExtraCreateParameter(
          ExtraCreateParameter,
          &GUID_ECP_QUERY_ON_CREATE,
          (PVOID *)(v3 + 208),
          (ULONG *)(v3 + 204));
        goto LABEL_194;
      }
      FsRtlAcknowledgeEcp(v12);
      v13 = *(__int16 **)(v3 + 224);
      v14 = *v13;
      if ( (unsigned __int16)*v13 >= 6u )
      {
        v15 = v13[1];
        if ( (v15 & 2) == 0 || v14 >= 0x10u )
        {
          if ( (v15 & 4) == 0 || v14 >= 0x18u && (v16 = *((_QWORD *)v13 + 2), v16 >= 0) && v16 <= *(_QWORD *)(v6 + 7776) )
          {
            v17 = *(_QWORD *)(v3 + 224);
            if ( (v15 & 8) == 0
              || v14 >= 0x20u && (v18 = *((_QWORD *)v13 + 3), v18 >= 0) && (v15 & 4) != 0 && v18 <= *((_QWORD *)v13 + 2) )
            {
              v19 = v13[1];
              if ( (v19 & 0x10) == 0
                || *(_WORD *)v17 >= 0x28u
                && (v20 = *(__int64 **)(v17 + 32), *v20 >= -1)
                && v20[1] >= -1
                && v20[2] >= -1
                && v20[3] >= -1 )
              {
                if ( ((v19 & 0x20) == 0 || *(_WORD *)v17 >= 0x2Cu)
                  && ((v19 & 0x800) == 0 || *(_WORD *)v17 >= 0x30u && (*(_DWORD *)(v17 + 44) & 0xFFFFFFF0) == 0) )
                {
                  if ( (v19 & 0x40) == 0
                    || *(_WORD *)v17 >= 0x3Cu
                    && (v21 = *(_DWORD *)(v17 + 56), (v21 & 0xFFA50048) == 0)
                    && ((v22 = v21 & 0x180000) == 0 || v22 == 1572864) )
                  {
                    if ( (v19 & 0x80u) != 0
                      && (*(_WORD *)v17 < 0x44u || (*(_DWORD *)(v17 + 60) & 1) != 0 && *(_WORD *)v17 < 0x58u) )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741811;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
                        v25 = 1;
                        v26 = 0LL;
                      }
                      else
                      {
                        v23 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741811;
                        if ( (v23 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v23 | 2;
                          goto LABEL_57;
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
                        v25 = v4 != 0LL;
                        v26 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v26, -1073741811, v25, 0);
LABEL_57:
                      if ( NtfsStatusDebugFlags )
                      {
                        v27 = 658106;
LABEL_744:
                        NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, v27);
                        return (unsigned int)InformationForQueryOpen;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    if ( v19 < 0 && *(_WORD *)v17 < 0x4Cu )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741811;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
                        v29 = 1;
                        v30 = 0LL;
                      }
                      else
                      {
                        v28 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741811;
                        if ( (v28 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v28 | 2;
                          goto LABEL_72;
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
                        v29 = v4 != 0LL;
                        v30 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v30, -1073741811, v29, 0);
LABEL_72:
                      if ( NtfsStatusDebugFlags )
                      {
                        v27 = 658121;
                        goto LABEL_744;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    v31 = v19;
                    if ( (v19 & 0x100) == 0 )
                    {
                      v32 = (v19 & 0x80u) == 0 ? 0 : *(_DWORD *)(v17 + 60);
                      if ( (v32 & 0xFFFFFFFE) != 0
                        || (v31 >= 0 ? (LOBYTE(v33) = 0) : (v33 = *(_DWORD *)(v17 + 60)),
                            (v33 & 1) == 0 ? (LOBYTE(v34) = 0) : (v34 = *(_DWORD *)(v17 + 76)),
                            (v34 & 1) != 0 && (*(_DWORD *)(v17 + 80) & 1) != 0 && (dword_140099CD4 & 1) == 0) )
                      {
                        if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                        {
                          InformationForQueryOpen = -1073741637;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA600Cu);
                          v36 = 1;
                          v37 = 0LL;
                        }
                        else
                        {
                          v35 = *(_QWORD *)(v5 + 16);
                          InformationForQueryOpen = -1073741637;
                          if ( (v35 & 1) != 0 )
                          {
                            *(_QWORD *)(v5 + 16) = v35 | 2;
                            goto LABEL_99;
                          }
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA6023u);
                          v36 = v4 != 0LL;
                          v37 = (__int64)v4;
                        }
                        NtfsExtendedCompleteRequestInternal(v5, v37, -1073741637, v36, 0);
LABEL_99:
                        if ( NtfsStatusDebugFlags )
                        {
                          v27 = 658150;
                          goto LABEL_744;
                        }
                        return (unsigned int)InformationForQueryOpen;
                      }
                    }
                    v38 = *(_WORD *)(v17 + 2);
                    if ( (v38 & 0x140) == 0x40 && (*(_DWORD *)(v17 + 56) & 0xFFA54048) != 0 )
                    {
                      *(_DWORD *)(v17 + 56) &= 0xFFA54048;
                      *(_WORD *)(*(_QWORD *)(v3 + 224) + 4LL) |= 0x40u;
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741637;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA600Cu);
                        v40 = 1;
                        v41 = 0LL;
                      }
                      else
                      {
                        v39 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741637;
                        if ( (v39 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v39 | 2;
                          goto LABEL_114;
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA6023u);
                        v40 = v4 != 0LL;
                        v41 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v41, -1073741637, v40, 0);
LABEL_114:
                      if ( NtfsStatusDebugFlags )
                      {
                        v27 = 658168;
                        goto LABEL_744;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    if ( (v38 & 0x40) != 0
                      && (*(_DWORD *)(v17 + 56) & 0x800) != 0
                      && (*(_WORD *)(*(_QWORD *)(v3 + 176) + 24LL) & 0x4000) != 0 )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741637;
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA600Cu);
                        v43 = 1;
                        v44 = 0LL;
                      }
                      else
                      {
                        v42 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741637;
                        if ( (v42 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v42 | 2;
                          goto LABEL_130;
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA6023u);
                        v43 = v4 != 0LL;
                        v44 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v44, -1073741637, v43, 0);
LABEL_130:
                      if ( NtfsStatusDebugFlags )
                      {
                        v27 = 658180;
                        goto LABEL_744;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
                      && ((v38 & 1) != 0
                       || (v38 & 0x40) != 0
                       && (*(_WORD *)(v17 + 56) & *(_WORD *)(*(_QWORD *)(v3 + 176) + 24LL) & 0xA00) != 0) )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA600Cu);
                        v46 = 1;
                        v47 = 0LL;
                      }
                      else
                      {
                        v45 = *(_QWORD *)(v5 + 16);
                        if ( (v45 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v45 | 2;
                          goto LABEL_147;
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA6023u);
                        v46 = v4 != 0LL;
                        v47 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v47, -1073740646, v46, 0);
LABEL_147:
                      if ( NtfsStatusDebugFlags )
                      {
                        v48 = 658194;
LABEL_212:
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v48);
                        return 3221226650LL;
                      }
                      return 3221226650LL;
                    }
                    if ( (v38 & 8) != 0
                      && *(__int64 *)(v17 + 24) > 0
                      && (v38 & 1) == 0
                      && ((v38 & 0x40) == 0
                       || (*(_WORD *)(v17 + 56) & *(_WORD *)(*(_QWORD *)(v3 + 176) + 24LL) & 0xA00) == 0) )
                    {
                      v49 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL);
                      v50 = NtfsEffectiveMode(v4);
                      if ( !(unsigned __int8)NtfsPrivilegeCheck(28LL, v49 + 32, v50) )
                      {
                        if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                        {
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(v5, 0xC0000061, 0xA600Cu);
                          v52 = 1;
                          v53 = 0LL;
                        }
                        else
                        {
                          v51 = *(_QWORD *)(v5 + 16);
                          if ( (v51 & 1) != 0 )
                          {
                            *(_QWORD *)(v5 + 16) = v51 | 2;
LABEL_166:
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 0xA0B25u);
                            return 3221225569LL;
                          }
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(v5, 0xC0000061, 0xA6023u);
                          v52 = v4 != 0LL;
                          v53 = (__int64)v4;
                        }
                        NtfsExtendedCompleteRequestInternal(v5, v53, -1073741727, v52, 0);
                        goto LABEL_166;
                      }
                    }
                    v55 = *(_QWORD *)(v3 + 224);
                    if ( (*(_WORD *)(v55 + 2) & 0x800) != 0 )
                    {
                      *(_DWORD *)(v5 + 272) = *(_DWORD *)(v55 + 44);
                      *(_WORD *)(*(_QWORD *)(v3 + 224) + 4LL) |= 0x400u;
                    }
                    v56 = *(_QWORD *)(v3 + 224);
                    if ( *(char *)(v56 + 2) < 0 )
                      *(_WORD *)(v56 + 4) |= 0x80u;
                    v57 = *(_QWORD *)(v3 + 224);
                    if ( *(char *)(v57 + 2) >= 0 )
                      LOBYTE(v58) = 0;
                    else
                      v58 = *(_DWORD *)(v57 + 60);
                    if ( (v58 & 1) != 0 )
                    {
                      *(_DWORD *)(v57 + 64) |= 1u;
                      *(_DWORD *)(*(_QWORD *)(v3 + 224) + 84LL) = 0;
                    }
                    goto LABEL_191;
                  }
                }
              }
            }
          }
        }
      }
      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
      {
        InformationForQueryOpen = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
        v60 = 1;
        v61 = 0LL;
      }
      else
      {
        v59 = *(_QWORD *)(v5 + 16);
        InformationForQueryOpen = -1073741811;
        if ( (v59 & 1) != 0 )
        {
          *(_QWORD *)(v5 + 16) = v59 | 2;
          goto LABEL_189;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
        v60 = v4 != 0LL;
        v61 = (__int64)v4;
      }
      NtfsExtendedCompleteRequestInternal(v5, v61, -1073741811, v60, 0);
LABEL_189:
      if ( NtfsStatusDebugFlags )
      {
        v27 = 658088;
        goto LABEL_744;
      }
      return (unsigned int)InformationForQueryOpen;
    }
  }
LABEL_194:
  v63 = *(_QWORD *)(v3 + 176);
  if ( (*(_BYTE *)(v63 + 16) & 0x41) == 0x41 || (v64 = *((_QWORD *)v4 + 11), v64 > *(_QWORD *)(v6 + 7776)) || v64 < 0 )
  {
    if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
    {
      InformationForQueryOpen = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
      v187 = 1;
      v188 = 0LL;
    }
    else
    {
      v186 = *(_QWORD *)(v5 + 16);
      InformationForQueryOpen = -1073741811;
      if ( (v186 & 1) != 0 )
      {
        *(_QWORD *)(v5 + 16) = v186 | 2;
        goto LABEL_742;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
      v187 = v4 != 0LL;
      v188 = (__int64)v4;
    }
    NtfsExtendedCompleteRequestInternal(v5, v188, -1073741811, v187, 0);
LABEL_742:
    if ( NtfsStatusDebugFlags )
    {
      v27 = 658278;
      goto LABEL_744;
    }
    return (unsigned int)InformationForQueryOpen;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v63 + 24) & 0x4000) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA600Cu);
        v66 = 1;
        v67 = 0LL;
      }
      else
      {
        v65 = *(_QWORD *)(v5 + 16);
        if ( (v65 & 1) != 0 )
        {
          *(_QWORD *)(v5 + 16) = v65 | 2;
          goto LABEL_210;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA6023u);
        v66 = v4 != 0LL;
        v67 = (__int64)v4;
      }
      NtfsExtendedCompleteRequestInternal(v5, v67, -1073740646, v66, 0);
LABEL_210:
      if ( NtfsStatusDebugFlags )
      {
        v48 = 658292;
        goto LABEL_212;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v63 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v63 + 16) |= 0x8000u;
  }
  v68 = *(_DWORD *)(v5 + 12);
  if ( (v68 & 1) == 0 )
    return NtfsPostRequest((_DWORD *)v5, (__int64)v4, 1, 0);
  if ( (v68 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
    v68 = *(_DWORD *)(v5 + 12);
  }
  if ( !*((_BYTE *)v4 + 68) )
  {
    *(_QWORD *)(v5 + 208) = v3;
    v72 = *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL);
    *(_OWORD *)v3 = v72;
    *(_OWORD *)v208 = v72;
    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
    {
      *(_DWORD *)(v5 + 12) |= 0x100u;
      v73 = 1;
    }
    else
    {
      if ( !*(_BYTE *)(v6 + 8417)
        && *(_DWORD *)(v6 + 8428) + *(_DWORD *)(v6 + 8420) <= (unsigned int)NtfsThrottleCreates )
      {
LABEL_241:
        LOBYTE(v10) = 1;
        if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
          NtfsAcquireExclusiveVcb(v5, v6, v10);
        else
          NtfsAcquireSharedVcb(v5, v6, v10);
        *(_DWORD *)(v3 + 156) |= 0x800u;
        v74 = *(_DWORD *)(v6 + 4);
        if ( (v74 & 0x802) != 0 )
        {
          if ( (v74 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
          {
            NtfsReleaseVcb(v5, v6);
            *(_DWORD *)(v3 + 156) &= ~0x800u;
            *(_DWORD *)(v5 + 12) |= 0x100u;
            LOBYTE(v75) = 1;
            NtfsAcquireExclusiveVcb(v5, v6, v75);
            *(_DWORD *)(v3 + 156) |= 0x800u;
          }
          v76 = *(_DWORD *)(v6 + 4);
          if ( (v76 & 1) != 0 )
          {
            if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v79 = *(_QWORD *)(v6 + 248);
              v80 = *(unsigned __int16 *)(v79 + 6);
              if ( v80 > 0x40 || (v80 & 1) != 0 )
              {
                v81 = 0;
                v204 = 0;
                LOWORD(v80) = 0;
              }
              else
              {
                v81 = *(_WORD *)(v79 + 6);
                v204 = v81;
              }
              *(_QWORD *)&v217 = v81;
              *((_QWORD *)&v217 + 1) = v79 + 32;
              *(_OWORD *)CompletionRoutine = v217;
              LODWORD(v191) = v76;
              LODWORD(v190) = (unsigned __int16)v80 >> 1;
              LODWORD(Timeout) = *(unsigned __int16 *)(v6 + 7872) >> 1;
              McTemplateU0ppwwd_EtwWriteTransfer(
                (unsigned int)Timeout,
                &create_c3110,
                KeGetCurrentThread(),
                v6,
                Timeout,
                *(_QWORD *)(v6 + 7880),
                v190,
                v79 + 32,
                v191);
            }
            InformationForQueryOpen = -1073741790;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_252;
            v77 = 658481;
          }
          else
          {
            InformationForQueryOpen = -1073741202;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_252:
              v78 = 8;
              goto LABEL_587;
            }
            v77 = 658466;
          }
LABEL_251:
          NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, v77);
          goto LABEL_252;
        }
        v82 = *(_QWORD *)(v3 + 176);
        v83 = *(_BYTE *)(v82 + 19);
        v192 = v83;
        if ( *(_DWORD *)(v6 + 272)
          && ((*(_DWORD *)(*(_QWORD *)(v82 + 8) + 16LL) & 0x116) != 0
           || v83 != 1 && v83 < 6u
           || (*(_DWORD *)(v82 + 16) & 0x1000) != 0) )
        {
          InformationForQueryOpen = -1073740589;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_252;
          v77 = 658510;
          goto LABEL_251;
        }
        if ( (v74 & 0x20) != 0 )
        {
          InformationForQueryOpen = -1073741431;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_252;
          v77 = 658520;
          goto LABEL_251;
        }
        if ( *(char *)(v82 + 2) >= 0 )
          *(_DWORD *)(v3 + 156) |= 0x20u;
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x2000) != 0 )
          *(_DWORD *)(v3 + 156) |= 0x40u;
        if ( *(_QWORD *)(v3 + 224) )
        {
          if ( v83 == 1 )
          {
            InformationForQueryOpen = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_252;
            v77 = 658556;
            goto LABEL_251;
          }
          if ( v83 != 2 )
          {
            InformationForQueryOpen = -1073741637;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_252;
            v77 = 658561;
            goto LABEL_251;
          }
        }
        if ( (*(_DWORD *)(v6 + 4) & 1) == 0 || !(unsigned __int8)NtfsPingVolume(v5, v6, 0LL) )
        {
          *(_DWORD *)(v5 + 4) |= 0x200000u;
          NtfsRaiseStatusInternal(v5, 3221225688LL, 0LL, 0LL, 658581LL);
        }
        if ( (v83 & 0xFA) == 0 && v83 != 1
          || (v84 = *(_QWORD *)(v3 + 176), (*(_DWORD *)(v84 + 16) & 8) != 0)
          || (v85 = *(_DWORD *)(v5 + 436), (v85 & 0x10000) != 0)
          || *(_QWORD *)(v3 + 184)
          && ((v86 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v84 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v84 + 8) + 8LL)
                                                                                             + 24LL),
               (v86 & 0x2000000) != 0)
           || (v85 & 6) != 0
           || (v86 & 0x10D0116) != 0) )
        {
          *(_DWORD *)(v5 + 4) |= 0x10000u;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
          NtfsFspCloseInternal(0LL, v6, 1, 0, 0);
        v87 = *(_QWORD *)(v3 + 32);
        v88 = *(_QWORD *)(v87 + 64);
        if ( v88 )
        {
          *(_QWORD *)(v87 + 16) = *(_QWORD *)(v88 + 16);
          if ( *(_WORD *)v3 && **(_WORD **)(v3 + 8) == 58 && (unsigned __int8)(v83 - 2) <= 1u )
            *(_DWORD *)(v5 + 4) |= 0x10000u;
          v87 = *(_QWORD *)(v3 + 32);
          v89 = *(_QWORD *)(*(_QWORD *)(v87 + 64) + 32LL);
          if ( v89 && (*(_DWORD *)(v89 + 8) & 0x10) != 0 )
            *(_DWORD *)(v3 + 156) |= 0x400000u;
        }
        if ( (*(_DWORD *)(v3 + 156) & 0x40) != 0 )
        {
          v90 = *(_WORD *)v3;
          if ( *(_WORD *)v3 == 8 || v90 == 10 )
          {
            v93 = *(__int64 **)(v87 + 96);
            if ( v90 == 8 )
            {
              v92 = *v93;
              goto LABEL_325;
            }
          }
          else
          {
            if ( ((v90 - 16) & 0xFFFD) != 0 )
            {
              InformationForQueryOpen = -1073741811;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_252;
              v77 = 658742;
              goto LABEL_251;
            }
            if ( v90 == 16 )
            {
              v91 = *(__int64 **)(v87 + 96);
              if ( !v91[1] )
              {
                v92 = *v91;
LABEL_325:
                v200 = v92;
                goto LABEL_326;
              }
            }
            if ( v90 != 18 || (v93 = *(__int64 **)(v87 + 96), *(__int64 *)((char *)v93 + 10)) )
            {
              if ( !*(_QWORD *)(v6 + 160) )
              {
                InformationForQueryOpen = -1073741811;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_252;
                v77 = 658737;
                goto LABEL_251;
              }
              if ( (int)NtfsLookupObjectId(v5) < 0 )
              {
                InformationForQueryOpen = -1073741772;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_252;
                v77 = 658728;
                goto LABEL_251;
              }
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 8552));
              v87 = *(_QWORD *)(v3 + 32);
LABEL_326:
              *(_QWORD *)(v87 + 96) = 0LL;
              *(_WORD *)(*(_QWORD *)(v3 + 32) + 88LL) = 0;
              v94 = NtfsOpenFcbById(v5, (__int64)&NtfsEmptyString, 0, v3);
              InformationForQueryOpen = v94;
              if ( v94 != 259 && v94 != 871 )
              {
                v95 = *(_DWORD *)(v3 + 156);
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
                  v96 = v95 & 0xFFFFFFEF;
                else
                  v96 = v95 | 0x10;
                *(_DWORD *)(v3 + 156) = v96;
                *(_QWORD *)(*(_QWORD *)(v3 + 32) + 96LL) = *(_QWORD *)(v3 + 8);
                *(_WORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *(_WORD *)v3;
              }
LABEL_580:
              v78 = 8;
LABEL_581:
              if ( !InformationForQueryOpen )
              {
                if ( v205 <= 0 || (InformationForQueryOpen = 0, v205 == 264) )
                  InformationForQueryOpen = v205;
              }
              if ( InformationForQueryOpen == 259 || InformationForQueryOpen == 871 )
              {
                v5 = 0LL;
                v211 = 0LL;
                v4 = 0LL;
                v216 = 0LL;
                v3 = 0LL;
                v215 = 0LL;
                goto LABEL_592;
              }
LABEL_587:
              *(_DWORD *)(v3 + 156) |= 0x100u;
              v152 = *(_QWORD *)(v5 + 144);
              v153 = *(_DWORD *)(v152 + 24);
              if ( v153 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v153 < 0xFFFFFFED
                  && v153 != -1073741802
                  && (unsigned int)(v153 + 2147483643) > 1
                  && v153 != -1073741807
                  && v153 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(v5, v153, 0xA12F1u);
                }
                NtfsRaiseStatusInternal(v5, *(unsigned int *)(*(_QWORD *)(v5 + 144) + 24LL), 0LL, 0LL, 660209LL);
              }
              if ( InformationForQueryOpen < 0 && *(_DWORD *)(v152 + 28) )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)InformationForQueryOpen < 0xFFFFFFED
                  && InformationForQueryOpen != -1073741802
                  && (unsigned int)(InformationForQueryOpen + 2147483643) > 1
                  && InformationForQueryOpen != -1073741807
                  && InformationForQueryOpen != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(v5, InformationForQueryOpen, 0xA12F1u);
                }
                NtfsRaiseStatusInternal(v5, (unsigned int)InformationForQueryOpen, 0LL, 0LL, 660209LL);
              }
              NtfsCheckpointCurrentTransaction(v5);
LABEL_592:
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              if ( Entry )
              {
                NtfsCleanupIndexContext(v5, (__int64)Entry);
                ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, Entry);
              }
              if ( P )
                ExFreePoolWithTag(P, 0);
              if ( InformationForQueryOpen == 259 )
                return (unsigned int)InformationForQueryOpen;
              if ( InformationForQueryOpen == 871 )
              {
LABEL_713:
                if ( InformationForQueryOpen == 259 || InformationForQueryOpen == 871 )
                  return (unsigned int)InformationForQueryOpen;
                if ( InformationForQueryOpen < 0 )
                {
                  v184 = *(struct _KTRANSACTION **)(v3 + 184);
                  if ( v184 )
                  {
                    if ( !TmIsTransactionActive(v184) )
                    {
                      InformationForQueryOpen = -1072103421;
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0xA1571u);
                    }
                  }
                }
                if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
                {
                  if ( InformationForQueryOpen < 0 )
                    goto LABEL_730;
                  InformationForQueryOpen = NtfsCompleteLargeAllocation(
                                              v5,
                                              (__int64)v4,
                                              v195,
                                              *(_QWORD *)(v3 + 104),
                                              *(_QWORD *)(v3 + 112),
                                              *(_DWORD *)(v3 + 156));
                  if ( !InformationForQueryOpen )
                  {
                    if ( v205 > 0 && v205 != 264 )
                    {
                      InformationForQueryOpen = 0;
                      goto LABEL_728;
                    }
                    InformationForQueryOpen = v205;
                  }
                }
                if ( InformationForQueryOpen >= 0 )
                {
LABEL_728:
                  v185 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
                  if ( *((_QWORD *)v185 + 5) )
                    NtfsUpdateBackingFileObject(v185, ChangeDataControlArea);
                }
LABEL_730:
                NtfsCompleteCreateRequest(v5, v3, (__int64)v4, InformationForQueryOpen);
                return (unsigned int)InformationForQueryOpen;
              }
              if ( (*(_DWORD *)(v3 + 156) & 0x400) != 0 )
              {
                v154 = *(_QWORD *)(v3 + 128);
                if ( !v154 || (v155 = *(_QWORD *)(v154 + 184), v155 == *(_QWORD *)(v3 + 96)) )
                {
                  v156 = *(_QWORD *)(v3 + 96);
                  if ( v156 )
                  {
                    NtfsReleaseFcbWithPaging(v5, v156);
                    *(_QWORD *)(v3 + 96) = 0LL;
                  }
                }
                else
                {
                  NtfsReleaseFcbWithPaging(v5, v155);
                }
              }
              if ( InformationForQueryOpen < 0 || InformationForQueryOpen == 260 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0
                  && InformationForQueryOpen != -1073739511 )
                {
                  v176 = *(_QWORD *)(v3 + 104);
                  if ( v176 )
                  {
                    if ( (v177 = *(_DWORD *)(v176 + 256), v177 == 128) && *(_WORD *)v176 == 1797
                      || v177 == 160
                      && *(_WORD *)(v176 + 264) == 8
                      && **(_QWORD **)(v176 + 272) == 0x30003300490024LL
                      && (*(_WORD *)v176 == 1796 || *(_WORD *)v176 == 1795) )
                    {
                      FsRtlCheckOplockEx((POPLOCK)(v176 + 88), *(PIRP *)(v5 + 112), 4u, 0LL, 0LL, 0LL);
                    }
                  }
                }
                if ( (*(_DWORD *)(v3 + 156) & 0x100) != 0 )
                {
                  v178 = *(_QWORD *)(v3 + 104);
                  if ( v178 )
                  {
                    if ( *(_QWORD *)(v3 + 112) )
                      NtfsBackoutFailedOpensPriv(
                        v5,
                        *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL),
                        *(_QWORD *)(v3 + 96),
                        v178,
                        (_QWORD *)(v3 + 112));
                  }
                }
                v179 = *(_QWORD *)(v3 + 96);
                if ( v179 )
                {
                  v180 = *(_DWORD *)(v179 + 8);
                  if ( v180 == 6 || !v180 )
                  {
                    NtfsReleaseFcbEx(v5, v179, 0);
                  }
                  else
                  {
                    if ( *(_QWORD *)(v3 + 104) )
                      v179 = *(_QWORD *)(v3 + 104);
                    NtfsTeardownStructures(v5, v179, v202, *(_DWORD *)(v5 + 28) != 0, 0LL);
                  }
                }
                if ( InformationForQueryOpen == -1073741432
                  || InformationForQueryOpen == -1073741608
                  || InformationForQueryOpen == 260 )
                {
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 40);
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 44);
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 48);
                }
                v181 = v208;
                v182 = *(void **)(v208 + 8);
                v183 = (_OWORD *)v209;
                if ( v182 && *(void **)(v209 + 8) != v182 )
                {
                  ExFreePoolWithTag(v182, 0);
                  *(_QWORD *)(v181 + 8) = 0LL;
                }
                *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *v183;
                *(_DWORD *)(v5 + 4) &= ~1u;
                goto LABEL_710;
              }
              if ( !BYTE1(v193) )
              {
                v157 = *(_QWORD *)(v3 + 104);
                if ( *(_WORD *)(v157 + 264) && *(_DWORD *)(v157 + 256) == 128 && NtfsTelemetryGuard(0x200u) )
                  NtfsTelemetryNamedStreams(v197, *(_QWORD *)(*(_QWORD *)(v3 + 104) + 32LL));
                if ( NtfsTelemetryGuard(0x200u) )
                  NtfsTelemetryCreateFile(v197, v3, v192);
              }
              if ( *(_QWORD *)(v3 + 208) )
                NtfsQueryInformationForCreate(v5);
              v158 = *(volatile signed __int32 **)(v209 + 8);
              if ( v158
                && v158 != *(volatile signed __int32 **)(v208 + 8)
                && v158 != *(volatile signed __int32 **)(*(_QWORD *)(v3 + 32) + 96LL) )
              {
                ExFreePoolWithTag((PVOID)v158, 0);
              }
              if ( *(_QWORD *)(v3 + 136) )
              {
                if ( !BYTE1(v193) )
                {
                  InformationForQueryOpen = NtfsQueryInformationForQueryOpen(v5);
                  v175 = *(_QWORD *)(v3 + 104);
                  if ( !*(_DWORD *)(v175 + 208) && !*(_DWORD *)(*(_QWORD *)(v175 + 184) + 268LL) )
                  {
                    LOBYTE(v174) = 1;
                    if ( !(unsigned __int8)NtfsAddScbToFspClose(v5, v175, 1, v174, 0LL) )
                      NtfsTeardownStructures(v5, *(_QWORD *)(v3 + 96), v202, *(_DWORD *)(v5 + 28) != 0, 0LL);
                  }
                  if ( NtfsStatusDebugFlags
                    && InformationForQueryOpen
                    && InformationForQueryOpen != 294
                    && (unsigned int)(InformationForQueryOpen - 298) > 1
                    && (unsigned int)InformationForQueryOpen < 0xFFFFFFED
                    && InformationForQueryOpen != -1073741802
                    && (unsigned int)(InformationForQueryOpen + 2147483643) > 1
                    && InformationForQueryOpen != -1073741807
                    && InformationForQueryOpen != 259
                    && InformationForQueryOpen != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, 0xA14D3u);
                  }
                  *((_DWORD *)v4 + 12) = InformationForQueryOpen;
                }
                goto LABEL_710;
              }
              v159 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 72LL);
              v195 = v159;
              if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
              {
                NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v3 + 104), 1, 0);
                v159 = v195;
              }
              if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
              {
                v158 = (volatile signed __int32 *)*(unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL);
                if ( ((unsigned __int8)v158 & 2) != 0 )
                {
                  if ( v159 )
                  {
                    --*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL);
                    SetFlagInterlocked((unsigned int *)(v195 + 4), 1u);
                    if ( (*(_BYTE *)(*(_QWORD *)(v195 + 192) + 65LL) & 3) != 0 )
                    {
                      v158 = *(volatile signed __int32 **)(v195 + 48);
                      *((_DWORD *)v158 + 1) |= 0x20u;
                    }
                  }
                }
                else
                {
                  SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v3 + 104) + 200LL), 2u);
                }
              }
              if ( (*(_DWORD *)(v3 + 156) & 0x20) != 0 )
              {
                v158 = *(volatile signed __int32 **)(v3 + 112);
                if ( (v158[1] & 1) == 0 )
                  _InterlockedOr(v158 + 1, 1u);
              }
              v160 = *(_QWORD *)(v3 + 232);
              if ( v160 && *(_WORD *)v160 >= 8u && (*(_DWORD *)(v160 + 4) & 8) != 0 )
                SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL), 0x4000000u);
              if ( (*(_DWORD *)(v3 + 156) & 0x10) != 0 )
                SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL), 0x80u);
              NtfsSetCcbAccessFlags(v158, v4, v3);
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x1000) != 0 )
              {
                v161 = (unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL);
                v162 = v197;
                if ( (*(_BYTE *)v161 & 0xA) == 0xA )
                  goto LABEL_651;
                v163 = *(_QWORD *)(v3 + 96);
                if ( v163 == *(_QWORD *)(*(_QWORD *)(v197 + 136) + 184LL)
                  || v163 == *(_QWORD *)(*(_QWORD *)(v197 + 152) + 184LL)
                  || v163 == *(_QWORD *)(*(_QWORD *)(v197 + 160) + 184LL) )
                {
                  goto LABEL_651;
                }
                *(_DWORD *)(v3 + 156) |= 4u;
                if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
                  SetFlagInterlocked(v161, 0x40000u);
                if ( !v195 )
                  goto LABEL_651;
                v164 = *(_QWORD *)(v195 + 24);
                if ( !v164 )
                  goto LABEL_651;
                v165 = *(_BYTE *)(*(_QWORD *)(v164 + 184) + 36LL);
                if ( (unsigned __int8)(v165 - 1) > 6u )
                  goto LABEL_651;
                CurrentProcess = IoGetCurrentProcess();
                ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
                FsLibTelemetryAddDeleteFileTableEntry(v197 + 9576, ProcessImageFileName, v165);
              }
              v162 = v197;
LABEL_651:
              v168 = *(_QWORD *)(v3 + 112);
              if ( (*(_DWORD *)(v168 + 4) & 8) == 0 )
              {
                v169 = *(_QWORD *)(v3 + 224);
                if ( !v169 || (*(_WORD *)(v169 + 2) & 0x400) == 0 )
                {
                  v170 = *(_QWORD *)(v3 + 104);
                  v171 = v170 + 264;
                  if ( *(_WORD *)(v170 + 264) )
                  {
                    if ( *(_DWORD *)(v170 + 256) == 128 )
                    {
                      v172 = *(_DWORD *)(v170 + 512);
                      if ( (v172 & 0x1A00) != 0 )
                      {
                        v173 = 512;
                        if ( (v172 & 0x200) != 0 )
                        {
                          v78 = 6;
                        }
                        else
                        {
                          v173 = (v172 >> 1) & 0x400 | 0x800;
                          if ( (v172 & 0x1000) == 0 )
                            v173 = (v172 >> 1) & 0x400;
                        }
                        NtfsReportDirNotify(
                          v5,
                          *(_QWORD *)(v168 + 72),
                          v162,
                          (unsigned __int16 *)(v168 + 16),
                          *(unsigned __int16 *)(v168 + 32),
                          v171,
                          v173,
                          v78,
                          0LL,
                          0LL);
                      }
                    }
                  }
                }
              }
              *(_DWORD *)(*(_QWORD *)(v3 + 104) + 512LL) &= 0xFFFFE1FF;
LABEL_710:
              if ( (*(_DWORD *)(v3 + 156) & 0x800) != 0 && (*(_BYTE *)(v5 + 16) & 0x20) == 0 )
              {
                NtfsReleaseVcb(v5, v197);
                *(_DWORD *)(v3 + 156) &= ~0x800u;
              }
              goto LABEL_713;
            }
          }
          v92 = *(__int64 *)((char *)v93 + 2);
          goto LABEL_325;
        }
        v97 = *(_WORD *)(v87 + 88);
        v98 = v87;
        v99 = v87;
        if ( v97 > 2u )
        {
          v100 = *(_WORD **)(v87 + 96);
          if ( v100[1] == 92 && *v100 == 92 )
          {
            *(_WORD *)(v87 + 88) = v97 - 2;
            memmove(
              *(void **)(*(_QWORD *)(v3 + 32) + 96LL),
              (const void *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 96LL) + 2LL),
              *(unsigned __int16 *)(*(_QWORD *)(v3 + 32) + 88LL));
            v101 = *(_QWORD *)(v3 + 32);
            v98 = v101;
            v99 = v101;
            if ( *(_WORD *)(v101 + 88) > 2u && *(_WORD *)(*(_QWORD *)(v101 + 96) + 2LL) == 92 )
            {
              InformationForQueryOpen = -1073741773;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_252;
              v77 = 658812;
              goto LABEL_251;
            }
          }
        }
        v102 = *(unsigned __int16 *)(v98 + 88);
        if ( (_WORD)v102 )
        {
          if ( *(_QWORD *)(v98 + 64) && **(_WORD **)(v98 + 96) == 92 )
          {
            InformationForQueryOpen = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_252;
            v77 = 658826;
            goto LABEL_251;
          }
          if ( *(_WORD *)(*(_QWORD *)(v98 + 96) + 2 * (v102 >> 1) - 2) == 92 && (unsigned int)v102 > 2 )
          {
            *(_DWORD *)(v3 + 156) |= 8u;
            *(_WORD *)(v99 + 88) -= 2;
            v103 = *(_QWORD *)(v3 + 32);
            v104 = *(unsigned __int16 *)(v103 + 88);
            if ( (_WORD)v104 )
            {
              if ( *(_WORD *)(*(_QWORD *)(v103 + 96) + 2 * (v104 >> 1) - 2) == 92 )
              {
                InformationForQueryOpen = -1073741773;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_252;
                v77 = 658848;
                goto LABEL_251;
              }
            }
          }
        }
        v105 = *(_DWORD *)(v3 + 156);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
          v106 = v105 & 0xFFFFFFEF;
        else
          v106 = v105 | 0x10;
        *(_DWORD *)(v3 + 156) = v106;
        StartingNode = NtfsFindStartingNode(v5, (__int64)v4, &v206, v218, &v201, &v195, &v202, (unsigned __int16 *)v3);
        InformationForQueryOpen = StartingNode;
        if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
        {
          v78 = 8;
          goto LABEL_581;
        }
        if ( !v206.Length )
        {
          v78 = 8;
          goto LABEL_581;
        }
        v205 = StartingNode;
        v108 = *(_DWORD *)(v3 + 156) | 0x2000;
        *(_DWORD *)(v3 + 156) = v108;
        while ( 1 )
        {
          v109 = 0LL;
          if ( (v108 & 0x80000) != 0
            || (v108 & 0x200) != 0
            && (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) != 0 )
          {
            break;
          }
LABEL_402:
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) == 0 )
          {
            InformationForQueryOpen = -1073741766;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F11u);
            v78 = 8;
            goto LABEL_581;
          }
          InformationForQueryOpen = NtfsDissectName(&v206, (_UNICODE_STRING *)v210, &v206);
          if ( InformationForQueryOpen < 0 )
          {
            v78 = 8;
            goto LABEL_581;
          }
          if ( LOWORD(v210[0]) > 0x1FEu )
          {
            if ( v206.Length )
            {
              InformationForQueryOpen = -1073741766;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F2Fu);
              v78 = 8;
            }
            else
            {
              InformationForQueryOpen = -1073741773;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F2Bu);
              v78 = 8;
            }
            goto LABEL_581;
          }
          if ( LOWORD(v210[0]) == 2 && *(_WORD *)v210[1] == 46 )
          {
            if ( v206.Length )
            {
              InformationForQueryOpen = -1073741766;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F3Du);
              v78 = 8;
            }
            else
            {
              InformationForQueryOpen = -1073741773;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F45u);
              v78 = 8;
            }
            goto LABEL_581;
          }
          Scb = NtfsCreateScb(v5, *(_QWORD *)(v3 + 96), 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
          v219 = Scb;
          if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
          {
            v124 = *(_QWORD *)(v3 + 232);
            if ( v124 && *(_WORD *)v124 >= 8u && (*(_DWORD *)(v124 + 4) & 0x10) != 0 )
            {
              InformationForQueryOpen = -1073740614;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA0F70u);
              v78 = 8;
              goto LABEL_581;
            }
            *(_DWORD *)(v3 + 156) |= 0x1000u;
          }
          v125 = *(_QWORD *)(v3 + 128);
          if ( v125 && !Scb[328] && *(_WORD *)(v125 + 656) )
            NtfsUpdateNormalizedName(v5, v125, (__int64)Scb, 0LL, 0);
          if ( v195 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v195 + 48) + 4LL) & 0x20100) == 0 )
            {
              v126 = *(_DWORD *)(v3 + 156);
              if ( (v126 & 0x201000) == 0 )
              {
                v127 = *(_DWORD *)(v3 + 84);
                if ( v127 )
                {
                  if ( !v206.Length
                    && (*(_DWORD *)(v195 + 4) & 0x20) == 0
                    && (v126 & 1) == 0
                    && (*(_BYTE *)(*(_QWORD *)(v195 + 192) + 65LL) & 3) != 2 )
                  {
                    NtfsInsertPrefixHashEntry(v5, v197 + 4968, v195, v127, *(_DWORD *)(v3 + 80));
                  }
                }
              }
            }
          }
          v128 = *(_QWORD *)(v3 + 128);
          if ( v128 )
            *(_DWORD *)(v3 + 156) &= ~0x400u;
          if ( (*(_DWORD *)(v3 + 156) & 0x2000) == 0 )
          {
            NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v128 + 184));
            *(_QWORD *)(v3 + 128) = 0LL;
          }
          if ( (*(_DWORD *)(v3 + 156) & 0x10) != 0 )
            NtfsAccessCheck(v5, v3, *(__int64 **)(v3 + 96), 0LL, (__int64)v4, 32, 1, 0, 1);
          if ( !NtfsIsFileNameValid((unsigned __int16 *)v210, 0) )
          {
            InformationForQueryOpen = -1073741773;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0FD7u);
            v78 = 8;
            goto LABEL_581;
          }
          v130 = Entry;
          if ( !Entry )
          {
            v131 = ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            Entry = v131;
            memset((char *)v131 + 88, 0, 0x118uLL);
            *v131 = 0LL;
            v131[1] = 0LL;
            v131[2] = 0LL;
            v131[3] = 0LL;
            v131[4] = 0LL;
            *((_QWORD *)v131 + 10) = 0LL;
            *((_QWORD *)v131 + 12) = v131 + 7;
            *((_WORD *)v131 + 164) = 3;
            v130 = Entry;
          }
          LOBYTE(v129) = (*(_DWORD *)(v3 + 156) & 0x20) != 0
                      && ((v132 = *(_QWORD *)(v3 + 232)) != 0
                       && *(_WORD *)v132 >= 8u
                       && (*(_DWORD *)(v132 + 4) & 8) != 0
                       || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0);
          v133 = NtfsLookupEntry(
                   v5,
                   (__int64)Scb,
                   v129,
                   (unsigned __int16 *)v210,
                   &P,
                   &v204,
                   (__int64)v222,
                   (__int64)&v213,
                   (__int64)&Bcb,
                   (__int64)v130);
          v134 = *(_DWORD *)(v3 + 156);
          if ( v133 )
            v135 = v134 | 0x4000;
          else
            v135 = v134 & 0xFFFFBFFF;
          *(_DWORD *)(v3 + 156) = v135;
          if ( *(_DWORD *)(v5 + 28) )
          {
            NtfsCheckpointCurrentTransaction(v5);
            NtfsReleaseSharedResources(v5);
          }
          v136 = *(_DWORD *)(v3 + 156);
          *(_DWORD *)(v3 + 156) = v136 & 0xFFEFFFFF;
          if ( !*((_QWORD *)Scb + 66) )
            goto LABEL_493;
          v138 = 0;
          if ( (v136 & 0x20) != 0
            && ((v137 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v137 >= 8u && (*(_DWORD *)(v137 + 4) & 8) != 0
             || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
          {
            v138 = 1;
          }
          InformationForQueryOpen = TxfCheckPathComponent(
                                      v5,
                                      v3,
                                      (__int64)Scb,
                                      (unsigned __int16 *)v210,
                                      v136 & 0x4000,
                                      v206.Length == 0,
                                      v192,
                                      *(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4,
                                      v136 & 0x400000,
                                      v138,
                                      &v200,
                                      (_BYTE *)&v193 + 3,
                                      (_BYTE *)&v193 + 2);
          if ( BYTE2(v193) )
            *(_DWORD *)(v3 + 156) |= 0x200000u;
          if ( InformationForQueryOpen )
          {
            if ( InformationForQueryOpen != -1 )
            {
              v78 = 8;
              goto LABEL_581;
            }
            if ( HIBYTE(v193) )
              *(_DWORD *)(v3 + 156) |= 0x400000u;
            *(_DWORD *)(v3 + 156) |= 0x4000u;
            HIDWORD(v222[0]) = 0;
            NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v139 = 0LL;
            v213 = 0LL;
            NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v3 + 96));
            *(_QWORD *)(v3 + 96) = 0LL;
            Scb = 0LL;
            v219 = 0LL;
            v140 = *(_DWORD *)(v3 + 156) & 0xFFFFFBFF;
            *(_DWORD *)(v3 + 156) = v140;
            v141 = v140 | 0x100000;
            *(_DWORD *)(v3 + 156) = v141;
            Length = v206.Length;
            if ( !v206.Length )
            {
              *(_DWORD *)(v3 + 156) = v141 | 0x40;
              v143 = NtfsOpenFcbById(v5, (__int64)v218, 0, v3);
              InformationForQueryOpen = v143;
              if ( v143 == 259 || v143 == 871 || (v144 = *(_QWORD *)(v3 + 112)) == 0 )
              {
                v78 = 8;
              }
              else
              {
                v78 = 8;
                SetFlagInterlocked((unsigned int *)(v144 + 8), 8u);
              }
              goto LABEL_581;
            }
          }
          else
          {
LABEL_493:
            v139 = v213;
            Length = v206.Length;
          }
          v108 = *(_DWORD *)(v3 + 156);
          if ( (v108 & 0x4000) != 0 )
          {
            if ( (v108 & 0xA0000) == 0x80000 )
              goto LABEL_496;
            if ( (v108 & 0x100000) == 0
              && (v108 & 0x20) != 0
              && ((v145 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v145 >= 8u && (*(_DWORD *)(v145 + 4) & 8) != 0
               || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
            {
              memmove(v210[1], (const void *)(v139 + 82), LOWORD(v210[0]));
            }
LABEL_523:
            v147 = *(_DWORD *)(v3 + 156) & 0xFFF7FFFF;
            *(_DWORD *)(v3 + 156) = v147;
            if ( !v206.Length )
            {
              if ( (v147 & 0x4000) != 0 )
              {
                NtfsCleanupIndexContext(v5, (__int64)Entry);
                ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, Entry);
                Entry = 0LL;
                *(_QWORD *)(v3 + 128) = Scb;
                if ( *(_QWORD *)(v3 + 136) )
                {
                  v148 = *(_DWORD *)(v3 + 152);
                  if ( (v148 == 68 || v148 == 70 || v148 == 77) && !*(_QWORD *)(v3 + 208) )
                    LOBYTE(v193) = 0;
                }
                InformationForQueryOpen = NtfsOpenFile(
                                            v5,
                                            (__int64)&Bcb,
                                            (__int64)v210,
                                            (int)v218,
                                            v201,
                                            (__int64)v222,
                                            v3,
                                            (__int64)&v202,
                                            (__int64)&v193);
                if ( InformationForQueryOpen == -1073741792 )
                {
                  InformationForQueryOpen = NtfsFillStatInfoFromMftRecord(v5, *(_DWORD *)(v3 + 152), v139);
                  if ( InformationForQueryOpen < 0 )
                  {
                    LOBYTE(v193) = 1;
                    InformationForQueryOpen = NtfsOpenFile(
                                                v5,
                                                (__int64)&Bcb,
                                                (__int64)v210,
                                                (int)v218,
                                                v201,
                                                (__int64)v222,
                                                v3,
                                                (__int64)&v202,
                                                (__int64)&v193);
                  }
                  else
                  {
                    BYTE1(v193) = 1;
                    if ( NtfsStatusDebugFlags
                      && InformationForQueryOpen
                      && InformationForQueryOpen != 294
                      && (unsigned int)(InformationForQueryOpen - 298) > 1
                      && InformationForQueryOpen != 259 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, 0xA129Du);
                    }
                    *((_DWORD *)v4 + 12) = InformationForQueryOpen;
                    *((_QWORD *)v4 + 7) = **(unsigned int **)(v3 + 144);
                  }
                }
              }
              else
              {
                *(_QWORD *)(v3 + 128) = Scb;
                if ( *(_QWORD *)(v3 + 136) )
                {
                  InformationForQueryOpen = -1073741772;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA1236u);
                  *(_DWORD *)(v3 + 156) |= 2u;
                }
                else
                {
                  InformationForQueryOpen = NtfsCreateNewFile(
                                              v5,
                                              v208,
                                              (__int64)v210,
                                              (__int64)v218,
                                              v201,
                                              (__int64)&Entry,
                                              v3,
                                              (__int64)&v202);
                  *(_DWORD *)(v3 + 156) |= 2u;
                }
              }
              v149 = v197;
              if ( InformationForQueryOpen >= 0 && *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryTxf(v149);
              goto LABEL_580;
            }
            if ( (v147 & 0x100000) == 0 )
            {
              NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
              v200 = *(_QWORD *)v139;
              v194 = *(_BYTE *)(v139 + 81);
              v203 = v194;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              v213 = 0LL;
            }
            NtfsReinitializeIndexContext(v5, (__int64)Entry);
            *(_QWORD *)(v3 + 128) = Scb;
            v150 = NtfsOpenSubdirectory(v5, v194, v3, (__int64)&v202);
            v195 = v150;
            *(_DWORD *)(v3 + 156) |= 0x200u;
            if ( (v150
               && ((*(_DWORD *)(v150 + 4) & 1) != 0
                || (*(_BYTE *)(*(_QWORD *)(v150 + 192) + 65LL) & 3) != 0
                && (*(_DWORD *)(*(_QWORD *)(v150 + 48) + 4LL) & 0x20) != 0)
               || !*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL))
              && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v5, v3, *(_QWORD *)(v3 + 96)) )
            {
              InformationForQueryOpen = -1073741738;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA11E6u);
              v78 = 8;
              goto LABEL_581;
            }
            v151 = v195;
            if ( v195 )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(v195 + 48) + 4LL) & 0x20100) == 0 && (*(_DWORD *)(v3 + 156) & 0x200000) == 0 )
              {
                NtfsInsertPrefix();
                v151 = v195;
              }
              *(_OWORD *)(v151 + 152) = *(_OWORD *)v222;
              *(_QWORD *)(v151 + 168) = v223;
              if ( (*(_BYTE *)(*(_QWORD *)(v195 + 192) + 65LL) & 3) == 2 )
                *(_DWORD *)(v3 + 156) |= 1u;
              v108 = *(_DWORD *)(v3 + 156) & 0xFFFFDFFF;
            }
            else
            {
              v108 = *(_DWORD *)(v3 + 156) | 0x2000;
            }
            *(_DWORD *)(v3 + 156) = v108;
          }
          else
          {
            if ( (v108 & 0xC0000) != 0x80000 )
            {
              if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
              {
                InformationForQueryOpen = -1073741766;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA1154u);
                v78 = 8;
                goto LABEL_581;
              }
              if ( (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) != 0 )
              {
                CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
                if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
                {
                  InformationForQueryOpen = -1073741183;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA116Au);
                  v78 = 8;
                  goto LABEL_581;
                }
              }
              if ( v192 == 1 || v192 == 4 )
              {
                InformationForQueryOpen = -1073741772;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA116Fu);
                v78 = 8;
                goto LABEL_581;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v192 == 5 )
              {
                InformationForQueryOpen = -1073741773;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA1177u);
                v78 = 8;
                goto LABEL_581;
              }
              if ( (*(_DWORD *)(v197 + 4) & 0x2000000) != 0 )
              {
                InformationForQueryOpen = -1073741662;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA117Cu);
                v78 = 8;
                goto LABEL_581;
              }
              goto LABEL_523;
            }
LABEL_496:
            v206 = v109;
          }
        }
        v110 = 1;
        v196 = 1;
        v111 = *(_DWORD *)(v3 + 156);
        if ( (v111 & 0x80000) != 0 )
        {
LABEL_384:
          if ( v110 )
          {
            if ( (v111 & 0x10) != 0 )
            {
              v118 = *(_QWORD *)(v3 + 96);
              if ( (*(_DWORD *)(v118 + 176) & 0x10000000) != 0 )
                NtfsAccessCheck(v5, v3, (__int64 *)v118, 0LL, (__int64)v4, 32, 1, 0, 1);
              else
                NtfsAccessCheck(v5, v3, (__int64 *)v118, 0LL, (__int64)v4, 1179785, 1, 0, 0);
            }
            if ( *(_QWORD *)(v3 + 136) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA0ED6u);
              InformationForQueryOpen = 260;
              v78 = 8;
              goto LABEL_581;
            }
            v119 = *(_WORD *)(v3 + 64);
            v120 = *(_WORD *)(v3 + 66);
            v121 = v119 + v120;
            if ( v120 )
            {
              v121 += 4;
            }
            else if ( v119 )
            {
              v121 += 2;
            }
            if ( v206.Length )
              v121 += 2;
            ReparsePointValue = NtfsGetReparsePointValue(v5, v206.Length + v121, 0);
            InformationForQueryOpen = ReparsePointValue;
            if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
            {
              v78 = 8;
              goto LABEL_581;
            }
          }
          goto LABEL_402;
        }
        v112 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
        NtfsLookupOpenReparseEcp(v5, v3, v112, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) != 0
          && (unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(unsigned int *)(v3 + 200)) )
        {
          v113 = 1;
          v114 = *(_QWORD *)(v3 + 216);
          v115 = v114;
          if ( v114 && (*(_DWORD *)(v114 + 20) & 2) != 0 )
          {
LABEL_368:
            v116 = *(_DWORD *)(v3 + 156) & 0xFFFDFFFF;
            v115 = v114;
            goto LABEL_369;
          }
        }
        else
        {
          v113 = 0;
          v115 = *(_QWORD *)(v3 + 216);
          v114 = v115;
          if ( !v115 || (*(_DWORD *)(v115 + 20) & 0x10) != 0 )
            goto LABEL_368;
        }
        v116 = *(_DWORD *)(v3 + 156) | 0x20000;
LABEL_369:
        *(_DWORD *)(v3 + 156) = v116;
        if ( v113 )
        {
          if ( !v115 || (*(_DWORD *)(v115 + 20) & 4) == 0 )
            goto LABEL_379;
        }
        else if ( v115 && (*(_DWORD *)(v115 + 20) & 0x10) == 0 )
        {
LABEL_379:
          v117 = v116 | 0x40000;
          goto LABEL_380;
        }
        v117 = v116 & 0xFFFBFFFF;
LABEL_380:
        *(_DWORD *)(v3 + 156) = v117;
        LOBYTE(v111) = v117;
        if ( (v117 & 0x60000) != 0 )
        {
          v110 = 0;
          v196 = 0;
          if ( (v117 & 0x20000) == 0 || (v117 & 0x40000) == 0 )
          {
            LOBYTE(v111) = v117;
            *(_DWORD *)(v3 + 156) = v117 | 0x80000;
            v109 = v206;
            v221 = v206;
          }
        }
        goto LABEL_384;
      }
      v73 = 0;
    }
    NtfsFspCloseInternal(0LL, v6, v73, 0, 0);
    goto LABEL_241;
  }
  if ( (v68 & 2) != 0 || *(_QWORD *)(v3 + 136) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000120, 0xA600Cu);
    v70 = 1;
    v71 = 0LL;
    goto LABEL_231;
  }
  v69 = *(_QWORD *)(v5 + 16);
  if ( (v69 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000120, 0xA6023u);
    v70 = v4 != 0LL;
    v71 = (__int64)v4;
LABEL_231:
    NtfsExtendedCompleteRequestInternal(v5, v71, -1073741536, v70, 0);
    goto LABEL_232;
  }
  *(_QWORD *)(v5 + 16) = v69 | 2;
LABEL_232:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xA0BB7u);
  return 3221225760LL;
}
