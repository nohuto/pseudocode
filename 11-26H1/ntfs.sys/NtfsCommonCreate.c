/*
 * XREFs of NtfsCommonCreate
 * Callers:
 *     NtfsCommonCreateCallout
 *     NtfsCommonQueryOpen
 *     NtfsFsdCreate
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     FsLibTelemetryAddDeleteFileTableEntry
 *     McTemplateU0pppppeddddd_EtwWriteTransfer
 *     McTemplateU0pppppwddddd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddScbToFspClose
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIndexContext
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateNewFile
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDissectName
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFindStartingNode
 *     NtfsFspCloseInternal
 *     NtfsGetReparsePointValue
 *     NtfsInsertPrefix
 *     NtfsInsertPrefixHashEntry
 *     NtfsIsFileNameValid
 *     NtfsLookupEntry
 *     NtfsLookupObjectId
 *     NtfsLookupOpenReparseEcp
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsPingVolume
 *     NtfsPostRequest
 *     NtfsPrivilegeCheck
 *     NtfsQueryInformationForCreate
 *     NtfsQueryInformationForQueryOpen
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcb
 *     NtfsRemoveFromFileRecordCache
 *     NtfsRepairExceptionFilterForCreate
 *     NtfsReportDirNotify
 *     NtfsSetCcbAccessFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryCreateFile
 *     NtfsTelemetryGuard
 *     NtfsTelemetryNamedStreams
 *     NtfsTelemetryTxf
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateNormalizedName
 *     SetFlagInterlocked
 *     TxfCheckOpenThroughDeletedComponent
 *     TxfCheckPathComponent
 *     TxfGetCurrentFileInfo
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
  _ECP_LIST *v10; // rcx
  void *v11; // rcx
  __int16 *v12; // rcx
  unsigned __int16 v13; // r8
  __int16 v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int16 v18; // cx
  __int64 *v19; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  int InformationForQueryOpen; // ebx
  char v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // r8d
  __int64 v27; // rax
  char v28; // r9
  __int64 v29; // rdx
  char v30; // al
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  char v35; // r9
  __int64 v36; // rdx
  __int16 v37; // r8
  __int64 v38; // rax
  char v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rax
  char v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rax
  char v45; // r9
  __int64 v46; // rdx
  unsigned int v47; // r8d
  _SECURITY_SUBJECT_CONTEXT *v48; // rbx
  KPROCESSOR_MODE v49; // al
  __int64 v50; // rax
  char v51; // r9
  __int64 v52; // rdx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rax
  char v59; // r9
  __int64 v60; // rdx
  void *v61; // rcx
  __int64 v62; // rcx
  __int64 QuadPart; // rax
  __int64 v64; // rax
  char v65; // r9
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rax
  char v69; // r9
  __int64 v70; // rdx
  __int128 v71; // xmm0
  char v72; // r8
  int v73; // r8d
  int v74; // r9d
  unsigned int v75; // r8d
  int v76; // r14d
  __int64 v77; // rdx
  unsigned int v78; // eax
  unsigned __int16 v79; // cx
  __int64 v80; // rdx
  unsigned __int8 v81; // bl
  __int64 v82; // rcx
  int v83; // r8d
  int v84; // edx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rax
  __int16 v88; // dx
  __int64 *v89; // rax
  __int64 v90; // rax
  __int64 *v91; // rax
  int v92; // eax
  int v93; // r8d
  unsigned int v94; // r8d
  unsigned __int16 v95; // ax
  __int64 v96; // rdx
  __int64 v97; // r8
  _WORD *v98; // r9
  __int64 v99; // rax
  unsigned __int64 v100; // r10
  __int64 v101; // rax
  unsigned __int64 v102; // rcx
  int v103; // edx
  unsigned int v104; // edx
  int StartingNode; // eax
  unsigned int v106; // ecx
  UNICODE_STRING v107; // xmm6
  char v108; // bl
  int v109; // eax
  int v110; // eax
  char v111; // r9
  __int64 v112; // r8
  __int64 v113; // rdx
  unsigned int v114; // ecx
  unsigned int v115; // ecx
  __int64 v116; // r8
  __int16 v117; // dx
  __int16 v118; // ax
  __int16 v119; // cx
  int ReparsePointValue; // eax
  __int16 *Scb; // r15
  __int64 v122; // rax
  __int64 v123; // rdx
  int v124; // ecx
  int v125; // r9d
  __int64 v126; // rdx
  _BYTE *v127; // rdx
  _OWORD *v128; // rbx
  __int64 v129; // rax
  char v130; // r8
  char v131; // al
  int v132; // ecx
  unsigned int v133; // ecx
  int v134; // r10d
  __int64 v135; // rax
  int v136; // r9d
  LONGLONG v137; // r14
  unsigned int v138; // eax
  int v139; // eax
  USHORT Length; // dx
  int v141; // eax
  __int64 v142; // rcx
  __int64 v143; // rax
  ULONG CurrentFileInfo; // eax
  unsigned int v145; // eax
  int v146; // eax
  __int64 v147; // r14
  unsigned int *v148; // rax
  __int64 v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rax
  signed int v152; // edx
  __int64 v153; // rax
  __int64 v154; // rdx
  __int64 v155; // rdx
  __int64 v156; // rax
  volatile signed __int32 *v157; // rcx
  __int64 v158; // rdx
  __int64 v159; // rax
  unsigned int *v160; // rcx
  __int64 v161; // r11
  __int64 v162; // r8
  __int64 v163; // rax
  unsigned __int8 v164; // r15
  PEPROCESS CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v167; // rdx
  __int64 v168; // rax
  __int64 v169; // rcx
  __int64 v170; // r8
  unsigned int v171; // ecx
  int v172; // r10d
  __int64 v173; // rdx
  __int64 v174; // rdx
  int v175; // eax
  _QWORD *v176; // r9
  __int64 v177; // rdx
  int v178; // eax
  __int64 v179; // r14
  void *v180; // rcx
  _OWORD *v181; // r15
  _KTRANSACTION *v182; // rcx
  _FILE_OBJECT *v183; // rcx
  __int64 v184; // rax
  char v185; // r9
  __int64 v186; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-1D8h]
  __int64 v188; // [rsp+B8h] [rbp-1C8h]
  __int64 v189; // [rsp+C8h] [rbp-1B8h]
  unsigned __int8 v190; // [rsp+FCh] [rbp-184h]
  int v191; // [rsp+FDh] [rbp-183h] BYREF
  unsigned __int8 v192; // [rsp+101h] [rbp-17Fh]
  unsigned int *v193; // [rsp+108h] [rbp-178h] BYREF
  char v194; // [rsp+110h] [rbp-170h]
  __int64 v195; // [rsp+118h] [rbp-168h]
  PVOID Entry; // [rsp+120h] [rbp-160h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-158h] BYREF
  __int64 v198; // [rsp+130h] [rbp-150h] BYREF
  int v199; // [rsp+138h] [rbp-148h] BYREF
  __int64 v200; // [rsp+140h] [rbp-140h] BYREF
  unsigned __int8 v201; // [rsp+148h] [rbp-138h]
  int v202; // [rsp+14Ch] [rbp-134h] BYREF
  int v203; // [rsp+150h] [rbp-130h]
  UNICODE_STRING v204; // [rsp+158h] [rbp-128h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+168h] [rbp-118h] BYREF
  __int64 v206; // [rsp+170h] [rbp-110h]
  __int64 v207; // [rsp+178h] [rbp-108h]
  void *v208[2]; // [rsp+180h] [rbp-100h] BYREF
  __int64 v209; // [rsp+190h] [rbp-F0h]
  __int64 v210; // [rsp+198h] [rbp-E8h]
  LONGLONG v211; // [rsp+1A0h] [rbp-E0h] BYREF
  PVOID P; // [rsp+1A8h] [rbp-D8h] BYREF
  __int64 v213; // [rsp+1B0h] [rbp-D0h]
  PIRP v214; // [rsp+1B8h] [rbp-C8h]
  __int128 v215; // [rsp+1C8h] [rbp-B8h]
  __int64 v216[2]; // [rsp+1D8h] [rbp-A8h] BYREF
  __int16 *v217; // [rsp+1E8h] [rbp-98h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine[2]; // [rsp+1F8h] [rbp-88h]
  UNICODE_STRING v219; // [rsp+208h] [rbp-78h]
  __int64 v220[2]; // [rsp+218h] [rbp-68h] BYREF
  __int64 v221; // [rsp+228h] [rbp-58h]

  v3 = a3;
  v4 = Irp;
  v5 = a1;
  v209 = a1;
  v214 = Irp;
  v213 = a3;
  v203 = 0;
  *(_OWORD *)v216 = 0LL;
  v199 = 0;
  v200 = 0LL;
  v193 = 0LL;
  v190 = 0;
  v192 = 0;
  LOWORD(v202) = 0;
  P = 0LL;
  v211 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v220 = 0LL;
  v221 = 0LL;
  v198 = 0LL;
  Entry = 0LL;
  v191 = 1;
  v207 = a3;
  v206 = a3 + 16;
  v204 = 0LL;
  *(_OWORD *)v208 = 0LL;
  ExtraCreateParameter = 0LL;
  v6 = *(_QWORD *)(a1 + 104);
  v195 = v6;
  v210 = v6;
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
      {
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
    v10 = ExtraCreateParameter;
    if ( ExtraCreateParameter )
    {
      if ( !v4->RequestorMode )
      {
        if ( FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
        {
          *(_DWORD *)(v5 + 436) |= 0x100000u;
        }
        v10 = ExtraCreateParameter;
      }
      FsRtlFindExtraCreateParameter(v10, &GUID_ECP_ATOMIC_CREATE, (PVOID *)(v3 + 224), 0LL);
      v11 = *(void **)(v3 + 224);
      if ( !v11 )
      {
LABEL_191:
        FsRtlFindExtraCreateParameter(ExtraCreateParameter, &GUID_ECP_OPEN_PARAMETERS, (PVOID *)(v3 + 232), 0LL);
        v61 = *(void **)(v3 + 232);
        if ( v61 )
        {
          FsRtlAcknowledgeEcp(v61);
        }
        FsRtlFindExtraCreateParameter(
          ExtraCreateParameter,
          &GUID_ECP_QUERY_ON_CREATE,
          (PVOID *)(v3 + 208),
          (ULONG *)(v3 + 204));
        goto LABEL_194;
      }
      FsRtlAcknowledgeEcp(v11);
      v12 = *(__int16 **)(v3 + 224);
      v13 = *v12;
      if ( (unsigned __int16)*v12 >= 6u )
      {
        v14 = v12[1];
        if ( (v14 & 2) == 0 || v13 >= 0x10u )
        {
          if ( (v14 & 4) == 0 || v13 >= 0x18u && (v15 = *((_QWORD *)v12 + 2), v15 >= 0) && v15 <= *(_QWORD *)(v6 + 7776) )
          {
            v16 = *(_QWORD *)(v3 + 224);
            if ( (v14 & 8) == 0
              || v13 >= 0x20u && (v17 = *((_QWORD *)v12 + 3), v17 >= 0) && (v14 & 4) != 0 && v17 <= *((_QWORD *)v12 + 2) )
            {
              v18 = v12[1];
              if ( (v18 & 0x10) == 0
                || *(_WORD *)v16 >= 0x28u
                && (v19 = *(__int64 **)(v16 + 32), *v19 >= -1)
                && v19[1] >= -1
                && v19[2] >= -1
                && v19[3] >= -1 )
              {
                if ( ((v18 & 0x20) == 0 || *(_WORD *)v16 >= 0x2Cu)
                  && ((v18 & 0x800) == 0 || *(_WORD *)v16 >= 0x30u && (*(_DWORD *)(v16 + 44) & 0xFFFFFFF0) == 0) )
                {
                  if ( (v18 & 0x40) == 0
                    || *(_WORD *)v16 >= 0x3Cu
                    && (v20 = *(_DWORD *)(v16 + 56), (v20 & 0xFFA50048) == 0)
                    && ((v21 = v20 & 0x180000) == 0 || v21 == 1572864) )
                  {
                    if ( (v18 & 0x80u) != 0
                      && (*(_WORD *)v16 < 0x44u || (*(_DWORD *)(v16 + 60) & 1) != 0 && *(_WORD *)v16 < 0x58u) )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741811;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
                        }
                        v24 = 1;
                        v25 = 0LL;
                      }
                      else
                      {
                        v22 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741811;
                        if ( (v22 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v22 | 2;
                          goto LABEL_57;
                        }
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
                        }
                        v24 = v4 != 0LL;
                        v25 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v25, -1073741811, v24, 0);
LABEL_57:
                      if ( NtfsStatusDebugFlags )
                      {
                        v26 = 658106;
LABEL_744:
                        NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, v26);
                        return (unsigned int)InformationForQueryOpen;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    if ( v18 < 0 && *(_WORD *)v16 < 0x4Cu )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741811;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
                        }
                        v28 = 1;
                        v29 = 0LL;
                      }
                      else
                      {
                        v27 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741811;
                        if ( (v27 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v27 | 2;
                          goto LABEL_72;
                        }
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
                        }
                        v28 = v4 != 0LL;
                        v29 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v29, -1073741811, v28, 0);
LABEL_72:
                      if ( NtfsStatusDebugFlags )
                      {
                        v26 = 658121;
                        goto LABEL_744;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    v30 = v18;
                    if ( (v18 & 0x100) == 0 )
                    {
                      v31 = (v18 & 0x80u) == 0 ? 0 : *(_DWORD *)(v16 + 60);
                      if ( (v31 & 0xFFFFFFFE) != 0
                        || (v30 >= 0 ? (LOBYTE(v32) = 0) : (v32 = *(_DWORD *)(v16 + 60)),
                            (v32 & 1) == 0 ? (LOBYTE(v33) = 0) : (v33 = *(_DWORD *)(v16 + 76)),
                            (v33 & 1) != 0 && (*(_DWORD *)(v16 + 80) & 1) != 0 && (dword_140099CD4 & 1) == 0) )
                      {
                        if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                        {
                          InformationForQueryOpen = -1073741637;
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA600Cu);
                          }
                          v35 = 1;
                          v36 = 0LL;
                        }
                        else
                        {
                          v34 = *(_QWORD *)(v5 + 16);
                          InformationForQueryOpen = -1073741637;
                          if ( (v34 & 1) != 0 )
                          {
                            *(_QWORD *)(v5 + 16) = v34 | 2;
                            goto LABEL_99;
                          }
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA6023u);
                          }
                          v35 = v4 != 0LL;
                          v36 = (__int64)v4;
                        }
                        NtfsExtendedCompleteRequestInternal(v5, v36, -1073741637, v35, 0);
LABEL_99:
                        if ( NtfsStatusDebugFlags )
                        {
                          v26 = 658150;
                          goto LABEL_744;
                        }
                        return (unsigned int)InformationForQueryOpen;
                      }
                    }
                    v37 = *(_WORD *)(v16 + 2);
                    if ( (v37 & 0x140) == 0x40 && (*(_DWORD *)(v16 + 56) & 0xFFA54048) != 0 )
                    {
                      *(_DWORD *)(v16 + 56) &= 0xFFA54048;
                      *(_WORD *)(*(_QWORD *)(v3 + 224) + 4LL) |= 0x40u;
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741637;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA600Cu);
                        }
                        v39 = 1;
                        v40 = 0LL;
                      }
                      else
                      {
                        v38 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741637;
                        if ( (v38 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v38 | 2;
                          goto LABEL_114;
                        }
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA6023u);
                        }
                        v39 = v4 != 0LL;
                        v40 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v40, -1073741637, v39, 0);
LABEL_114:
                      if ( NtfsStatusDebugFlags )
                      {
                        v26 = 658168;
                        goto LABEL_744;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    if ( (v37 & 0x40) != 0
                      && (*(_DWORD *)(v16 + 56) & 0x800) != 0
                      && (*(_WORD *)(*(_QWORD *)(v3 + 176) + 24LL) & 0x4000) != 0 )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        InformationForQueryOpen = -1073741637;
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA600Cu);
                        }
                        v42 = 1;
                        v43 = 0LL;
                      }
                      else
                      {
                        v41 = *(_QWORD *)(v5 + 16);
                        InformationForQueryOpen = -1073741637;
                        if ( (v41 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v41 | 2;
                          goto LABEL_130;
                        }
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC00000BB, 0xA6023u);
                        }
                        v42 = v4 != 0LL;
                        v43 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v43, -1073741637, v42, 0);
LABEL_130:
                      if ( NtfsStatusDebugFlags )
                      {
                        v26 = 658180;
                        goto LABEL_744;
                      }
                      return (unsigned int)InformationForQueryOpen;
                    }
                    if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0
                      && ((v37 & 1) != 0
                       || (v37 & 0x40) != 0
                       && (*(_WORD *)(v16 + 56) & *(_WORD *)(*(_QWORD *)(v3 + 176) + 24LL) & 0xA00) != 0) )
                    {
                      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                      {
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA600Cu);
                        }
                        v45 = 1;
                        v46 = 0LL;
                      }
                      else
                      {
                        v44 = *(_QWORD *)(v5 + 16);
                        if ( (v44 & 1) != 0 )
                        {
                          *(_QWORD *)(v5 + 16) = v44 | 2;
                          goto LABEL_147;
                        }
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA6023u);
                        }
                        v45 = v4 != 0LL;
                        v46 = (__int64)v4;
                      }
                      NtfsExtendedCompleteRequestInternal(v5, v46, -1073740646, v45, 0);
LABEL_147:
                      if ( NtfsStatusDebugFlags )
                      {
                        v47 = 658194;
LABEL_212:
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, v47);
                        return 3221226650LL;
                      }
                      return 3221226650LL;
                    }
                    if ( (v37 & 8) != 0
                      && *(__int64 *)(v16 + 24) > 0
                      && (v37 & 1) == 0
                      && ((v37 & 0x40) == 0
                       || (*(_WORD *)(v16 + 56) & *(_WORD *)(*(_QWORD *)(v3 + 176) + 24LL) & 0xA00) == 0) )
                    {
                      v48 = *(_SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL);
                      v49 = NtfsEffectiveMode(v4);
                      if ( !NtfsPrivilegeCheck(28, v48 + 1, v49) )
                      {
                        if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
                        {
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(v5, 0xC0000061, 0xA600Cu);
                          }
                          v51 = 1;
                          v52 = 0LL;
                        }
                        else
                        {
                          v50 = *(_QWORD *)(v5 + 16);
                          if ( (v50 & 1) != 0 )
                          {
                            *(_QWORD *)(v5 + 16) = v50 | 2;
LABEL_166:
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, 0xA0B25u);
                            }
                            return 3221225569LL;
                          }
                          if ( NtfsStatusDebugFlags )
                          {
                            NtfsStatusTraceAndDebugInternal(v5, 0xC0000061, 0xA6023u);
                          }
                          v51 = v4 != 0LL;
                          v52 = (__int64)v4;
                        }
                        NtfsExtendedCompleteRequestInternal(v5, v52, -1073741727, v51, 0);
                        goto LABEL_166;
                      }
                    }
                    v54 = *(_QWORD *)(v3 + 224);
                    if ( (*(_WORD *)(v54 + 2) & 0x800) != 0 )
                    {
                      *(_DWORD *)(v5 + 272) = *(_DWORD *)(v54 + 44);
                      *(_WORD *)(*(_QWORD *)(v3 + 224) + 4LL) |= 0x400u;
                    }
                    v55 = *(_QWORD *)(v3 + 224);
                    if ( *(char *)(v55 + 2) < 0 )
                    {
                      *(_WORD *)(v55 + 4) |= 0x80u;
                    }
                    v56 = *(_QWORD *)(v3 + 224);
                    if ( *(char *)(v56 + 2) >= 0 )
                    {
                      LOBYTE(v57) = 0;
                    }
                    else
                    {
                      v57 = *(_DWORD *)(v56 + 60);
                    }
                    if ( (v57 & 1) != 0 )
                    {
                      *(_DWORD *)(v56 + 64) |= 1u;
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
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
        }
        v59 = 1;
        v60 = 0LL;
      }
      else
      {
        v58 = *(_QWORD *)(v5 + 16);
        InformationForQueryOpen = -1073741811;
        if ( (v58 & 1) != 0 )
        {
          *(_QWORD *)(v5 + 16) = v58 | 2;
          goto LABEL_189;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
        }
        v59 = v4 != 0LL;
        v60 = (__int64)v4;
      }
      NtfsExtendedCompleteRequestInternal(v5, v60, -1073741811, v59, 0);
LABEL_189:
      if ( NtfsStatusDebugFlags )
      {
        v26 = 658088;
        goto LABEL_744;
      }
      return (unsigned int)InformationForQueryOpen;
    }
  }
LABEL_194:
  v62 = *(_QWORD *)(v3 + 176);
  if ( (*(_BYTE *)(v62 + 16) & 0x41) == 0x41
    || (QuadPart = v4->Overlay.AllocationSize.QuadPart, QuadPart > *(_QWORD *)(v6 + 7776))
    || QuadPart < 0 )
  {
    if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
    {
      InformationForQueryOpen = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA600Cu);
      }
      v185 = 1;
      v186 = 0LL;
    }
    else
    {
      v184 = *(_QWORD *)(v5 + 16);
      InformationForQueryOpen = -1073741811;
      if ( (v184 & 1) != 0 )
      {
        *(_QWORD *)(v5 + 16) = v184 | 2;
        goto LABEL_742;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v5, 0xC000000D, 0xA6023u);
      }
      v185 = v4 != 0LL;
      v186 = (__int64)v4;
    }
    NtfsExtendedCompleteRequestInternal(v5, v186, -1073741811, v185, 0);
LABEL_742:
    if ( NtfsStatusDebugFlags )
    {
      v26 = 658278;
      goto LABEL_744;
    }
    return (unsigned int)InformationForQueryOpen;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0x40000) != 0 )
  {
    if ( (*(_WORD *)(v62 + 24) & 0x4000) != 0 )
    {
      if ( (*(_DWORD *)(v5 + 12) & 2) != 0 || *(_QWORD *)(v3 + 136) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA600Cu);
        }
        v65 = 1;
        v66 = 0LL;
      }
      else
      {
        v64 = *(_QWORD *)(v5 + 16);
        if ( (v64 & 1) != 0 )
        {
          *(_QWORD *)(v5 + 16) = v64 | 2;
          goto LABEL_210;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v5, 0xC000049A, 0xA6023u);
        }
        v65 = v4 != 0LL;
        v66 = (__int64)v4;
      }
      NtfsExtendedCompleteRequestInternal(v5, v66, -1073740646, v65, 0);
LABEL_210:
      if ( NtfsStatusDebugFlags )
      {
        v47 = 658292;
        goto LABEL_212;
      }
      return 3221226650LL;
    }
  }
  else if ( (*(_WORD *)(v62 + 24) & 0x4000) != 0 )
  {
    *(_DWORD *)(v62 + 16) |= 0x8000u;
  }
  v67 = *(_DWORD *)(v5 + 12);
  if ( (v67 & 1) == 0 )
  {
    return NtfsPostRequest((char *)v5, v4, 1, 0);
  }
  if ( (v67 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v5 + 12) &= ~0x200000u;
    v67 = *(_DWORD *)(v5 + 12);
  }
  if ( !v4->Cancel )
  {
    *(_QWORD *)(v5 + 208) = v3;
    v71 = *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL);
    *(_OWORD *)v3 = v71;
    *(_OWORD *)v206 = v71;
    if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
    {
      *(_DWORD *)(v5 + 12) |= 0x100u;
      v72 = 1;
    }
    else
    {
      if ( !*(_BYTE *)(v6 + 8417)
        && *(_DWORD *)(v6 + 8428) + *(_DWORD *)(v6 + 8420) <= (unsigned int)NtfsThrottleCreates )
      {
LABEL_241:
        if ( (*(_DWORD *)(v5 + 12) & 0x100) != 0 )
        {
          NtfsAcquireExclusiveVcb((GUID *)v5, v6, 1);
        }
        else
        {
          NtfsAcquireSharedVcb(v5, v6, 1);
        }
        *(_DWORD *)(v3 + 156) |= 0x800u;
        v73 = *(_DWORD *)(v6 + 4);
        if ( (v73 & 0x802) != 0 )
        {
          if ( (v73 & 0x800) != 0 && (*(_DWORD *)(v5 + 12) & 0x100) == 0 )
          {
            NtfsReleaseVcb(v5, v6);
            *(_DWORD *)(v3 + 156) &= ~0x800u;
            *(_DWORD *)(v5 + 12) |= 0x100u;
            NtfsAcquireExclusiveVcb((GUID *)v5, v6, 1);
            *(_DWORD *)(v3 + 156) |= 0x800u;
          }
          v74 = *(_DWORD *)(v6 + 4);
          if ( (v74 & 1) != 0 )
          {
            if ( (*(_DWORD *)(v5 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v77 = *(_QWORD *)(v6 + 248);
              v78 = *(unsigned __int16 *)(v77 + 6);
              if ( v78 > 0x40 || (v78 & 1) != 0 )
              {
                v79 = 0;
                v202 = 0;
                LOWORD(v78) = 0;
              }
              else
              {
                v79 = *(_WORD *)(v77 + 6);
                v202 = v79;
              }
              *(_QWORD *)&v215 = v79;
              *((_QWORD *)&v215 + 1) = v77 + 32;
              *(_OWORD *)CompletionRoutine = v215;
              LODWORD(v189) = v74;
              LODWORD(v188) = (unsigned __int16)v78 >> 1;
              LODWORD(Timeout) = *(unsigned __int16 *)(v6 + 7872) >> 1;
              McTemplateU0ppwwd_EtwWriteTransfer(
                (unsigned int)Timeout,
                &create_c3110,
                KeGetCurrentThread(),
                v6,
                Timeout,
                *(_QWORD *)(v6 + 7880),
                v188,
                v77 + 32,
                v189);
            }
            InformationForQueryOpen = -1073741790;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_252;
            }
            v75 = 658481;
          }
          else
          {
            InformationForQueryOpen = -1073741202;
            if ( !NtfsStatusDebugFlags )
            {
LABEL_252:
              v76 = 8;
              goto LABEL_587;
            }
            v75 = 658466;
          }
LABEL_251:
          NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, v75);
          goto LABEL_252;
        }
        v80 = *(_QWORD *)(v3 + 176);
        v81 = *(_BYTE *)(v80 + 19);
        v190 = v81;
        if ( *(_DWORD *)(v6 + 272)
          && ((*(_DWORD *)(*(_QWORD *)(v80 + 8) + 16LL) & 0x116) != 0
           || v81 != 1 && v81 < 6u
           || (*(_DWORD *)(v80 + 16) & 0x1000) != 0) )
        {
          InformationForQueryOpen = -1073740589;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_252;
          }
          v75 = 658510;
          goto LABEL_251;
        }
        if ( (v73 & 0x20) != 0 )
        {
          InformationForQueryOpen = -1073741431;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_252;
          }
          v75 = 658520;
          goto LABEL_251;
        }
        if ( *(char *)(v80 + 2) >= 0 )
        {
          *(_DWORD *)(v3 + 156) |= 0x20u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x2000) != 0 )
        {
          *(_DWORD *)(v3 + 156) |= 0x40u;
        }
        if ( *(_QWORD *)(v3 + 224) )
        {
          if ( v81 == 1 )
          {
            InformationForQueryOpen = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_252;
            }
            v75 = 658556;
            goto LABEL_251;
          }
          if ( v81 != 2 )
          {
            InformationForQueryOpen = -1073741637;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_252;
            }
            v75 = 658561;
            goto LABEL_251;
          }
        }
        if ( (*(_DWORD *)(v6 + 4) & 1) == 0 || !NtfsPingVolume(v5, v6, 0LL) )
        {
          *(_DWORD *)(v5 + 4) |= 0x200000u;
          NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 658581LL);
        }
        if ( (v81 & 0xFA) == 0 && v81 != 1
          || (v82 = *(_QWORD *)(v3 + 176), (*(_DWORD *)(v82 + 16) & 8) != 0)
          || (v83 = *(_DWORD *)(v5 + 436), (v83 & 0x10000) != 0)
          || *(_QWORD *)(v3 + 184)
          && ((v84 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 8LL)
                                                                                             + 24LL),
               (v84 & 0x2000000) != 0)
           || (v83 & 6) != 0
           || (v84 & 0x10D0116) != 0) )
        {
          *(_DWORD *)(v5 + 4) |= 0x10000u;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
        {
          NtfsFspCloseInternal(0LL, v6, 1, 0, 0);
        }
        v85 = *(_QWORD *)(v3 + 32);
        v86 = *(_QWORD *)(v85 + 64);
        if ( v86 )
        {
          *(_QWORD *)(v85 + 16) = *(_QWORD *)(v86 + 16);
          if ( *(_WORD *)v3 && **(_WORD **)(v3 + 8) == 58 && (unsigned __int8)(v81 - 2) <= 1u )
          {
            *(_DWORD *)(v5 + 4) |= 0x10000u;
          }
          v85 = *(_QWORD *)(v3 + 32);
          v87 = *(_QWORD *)(*(_QWORD *)(v85 + 64) + 32LL);
          if ( v87 && (*(_DWORD *)(v87 + 8) & 0x10) != 0 )
          {
            *(_DWORD *)(v3 + 156) |= 0x400000u;
          }
        }
        if ( (*(_DWORD *)(v3 + 156) & 0x40) != 0 )
        {
          v88 = *(_WORD *)v3;
          if ( *(_WORD *)v3 == 8 || v88 == 10 )
          {
            v91 = *(__int64 **)(v85 + 96);
            if ( v88 == 8 )
            {
              v90 = *v91;
              goto LABEL_325;
            }
          }
          else
          {
            if ( ((v88 - 16) & 0xFFFD) != 0 )
            {
              InformationForQueryOpen = -1073741811;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_252;
              }
              v75 = 658742;
              goto LABEL_251;
            }
            if ( v88 == 16 )
            {
              v89 = *(__int64 **)(v85 + 96);
              if ( !v89[1] )
              {
                v90 = *v89;
LABEL_325:
                v198 = v90;
                goto LABEL_326;
              }
            }
            if ( v88 != 18 || (v91 = *(__int64 **)(v85 + 96), *(__int64 *)((char *)v91 + 10)) )
            {
              if ( !*(_QWORD *)(v6 + 160) )
              {
                InformationForQueryOpen = -1073741811;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_252;
                }
                v75 = 658737;
                goto LABEL_251;
              }
              if ( (int)NtfsLookupObjectId((_QWORD *)v5, v6, v3, &v198) < 0 )
              {
                InformationForQueryOpen = -1073741772;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_252;
                }
                v75 = 658728;
                goto LABEL_251;
              }
              _InterlockedIncrement((volatile signed __int32 *)(v6 + 8552));
              v85 = *(_QWORD *)(v3 + 32);
LABEL_326:
              *(_QWORD *)(v85 + 96) = 0LL;
              *(_WORD *)(*(_QWORD *)(v3 + 32) + 88LL) = 0;
              v92 = NtfsOpenFcbById(v5, v4, 0LL, v198, &NtfsEmptyString, 0, v3);
              InformationForQueryOpen = v92;
              if ( v92 != 259 && v92 != 871 )
              {
                v93 = *(_DWORD *)(v3 + 156);
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
                {
                  v94 = v93 & 0xFFFFFFEF;
                }
                else
                {
                  v94 = v93 | 0x10;
                }
                *(_DWORD *)(v3 + 156) = v94;
                *(_QWORD *)(*(_QWORD *)(v3 + 32) + 96LL) = *(_QWORD *)(v3 + 8);
                *(_WORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *(_WORD *)v3;
              }
LABEL_580:
              v76 = 8;
LABEL_581:
              if ( !InformationForQueryOpen )
              {
                if ( v203 <= 0 || (InformationForQueryOpen = 0, v203 == 264) )
                {
                  InformationForQueryOpen = v203;
                }
              }
              if ( InformationForQueryOpen == 259 || InformationForQueryOpen == 871 )
              {
                v5 = 0LL;
                v209 = 0LL;
                v4 = 0LL;
                v214 = 0LL;
                v3 = 0LL;
                v213 = 0LL;
                goto LABEL_592;
              }
LABEL_587:
              *(_DWORD *)(v3 + 156) |= 0x100u;
              v151 = *(_QWORD *)(v5 + 144);
              v152 = *(_DWORD *)(v151 + 24);
              if ( v152 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v152 < 0xFFFFFFED
                  && v152 != -1073741802
                  && (unsigned int)(v152 + 2147483643) > 1
                  && v152 != -1073741807
                  && v152 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(v5, v152, 0xA12F1u);
                }
                NtfsRaiseStatusInternal(v5, *(_DWORD *)(*(_QWORD *)(v5 + 144) + 24LL), 0, 0, 660209LL);
              }
              if ( InformationForQueryOpen < 0 && *(_DWORD *)(v151 + 28) )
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
                NtfsRaiseStatusInternal(v5, InformationForQueryOpen, 0, 0, 660209LL);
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
              {
                ExFreePoolWithTag(P, 0);
              }
              if ( InformationForQueryOpen == 259 )
              {
                return (unsigned int)InformationForQueryOpen;
              }
              if ( InformationForQueryOpen == 871 )
              {
LABEL_713:
                if ( InformationForQueryOpen == 259 || InformationForQueryOpen == 871 )
                {
                  return (unsigned int)InformationForQueryOpen;
                }
                if ( InformationForQueryOpen < 0 )
                {
                  v182 = *(_KTRANSACTION **)(v3 + 184);
                  if ( v182 )
                  {
                    if ( !TmIsTransactionActive(v182) )
                    {
                      InformationForQueryOpen = -1072103421;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0xA1571u);
                      }
                    }
                  }
                }
                if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
                {
                  if ( InformationForQueryOpen < 0 )
                  {
                    goto LABEL_730;
                  }
                  InformationForQueryOpen = NtfsCompleteLargeAllocation(
                                              v5,
                                              v4,
                                              (__int64)v193,
                                              *(_QWORD *)(v3 + 104),
                                              *(_QWORD *)(v3 + 112),
                                              *(_DWORD *)(v3 + 156));
                  if ( !InformationForQueryOpen )
                  {
                    if ( v203 > 0 && v203 != 264 )
                    {
                      InformationForQueryOpen = 0;
                      goto LABEL_728;
                    }
                    InformationForQueryOpen = v203;
                  }
                }
                if ( InformationForQueryOpen >= 0 )
                {
LABEL_728:
                  v183 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
                  if ( v183->SectionObjectPointer )
                  {
                    NtfsUpdateBackingFileObject(v183, ChangeDataControlArea);
                  }
                }
LABEL_730:
                NtfsCompleteCreateRequest(v5, v3, (__int64)v4, InformationForQueryOpen);
                return (unsigned int)InformationForQueryOpen;
              }
              if ( (*(_DWORD *)(v3 + 156) & 0x400) != 0 )
              {
                v153 = *(_QWORD *)(v3 + 128);
                if ( !v153 || (v154 = *(_QWORD *)(v153 + 184), v154 == *(_QWORD *)(v3 + 96)) )
                {
                  v155 = *(_QWORD *)(v3 + 96);
                  if ( v155 )
                  {
                    NtfsReleaseFcbWithPaging(v5, v155);
                    *(_QWORD *)(v3 + 96) = 0LL;
                  }
                }
                else
                {
                  NtfsReleaseFcbWithPaging(v5, v154);
                }
              }
              if ( InformationForQueryOpen < 0 || InformationForQueryOpen == 260 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0
                  && InformationForQueryOpen != -1073739511 )
                {
                  v174 = *(_QWORD *)(v3 + 104);
                  if ( v174 )
                  {
                    if ( (v175 = *(_DWORD *)(v174 + 256), v175 == 128) && *(_WORD *)v174 == 1797
                      || v175 == 160
                      && *(_WORD *)(v174 + 264) == 8
                      && **(_QWORD **)(v174 + 272) == 0x30003300490024LL
                      && (*(_WORD *)v174 == 1796 || *(_WORD *)v174 == 1795) )
                    {
                      FsRtlCheckOplockEx((POPLOCK)(v174 + 88), *(PIRP *)(v5 + 112), 4u, 0LL, 0LL, 0LL);
                    }
                  }
                }
                if ( (*(_DWORD *)(v3 + 156) & 0x100) != 0 )
                {
                  v176 = *(_QWORD **)(v3 + 104);
                  if ( v176 )
                  {
                    if ( *(_QWORD *)(v3 + 112) )
                    {
                      NtfsBackoutFailedOpensPriv(
                        v5,
                        *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL),
                        *(_QWORD *)(v3 + 96),
                        v176,
                        (__int64 *)(v3 + 112));
                    }
                  }
                }
                v177 = *(_QWORD *)(v3 + 96);
                if ( v177 )
                {
                  v178 = *(_DWORD *)(v177 + 8);
                  if ( v178 == 6 || !v178 )
                  {
                    NtfsReleaseFcbEx(v5, v177, 0);
                  }
                  else
                  {
                    if ( *(_QWORD *)(v3 + 104) )
                    {
                      v177 = *(_QWORD *)(v3 + 104);
                    }
                    NtfsTeardownStructures(v5, v177, v200, *(_DWORD *)(v5 + 28) != 0, 0LL);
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
                v179 = v206;
                v180 = *(void **)(v206 + 8);
                v181 = (_OWORD *)v207;
                if ( v180 && *(void **)(v207 + 8) != v180 )
                {
                  ExFreePoolWithTag(v180, 0);
                  *(_QWORD *)(v179 + 8) = 0LL;
                }
                *(_OWORD *)(*(_QWORD *)(v3 + 32) + 88LL) = *v181;
                *(_DWORD *)(v5 + 4) &= ~1u;
                goto LABEL_710;
              }
              if ( !BYTE1(v191) )
              {
                v156 = *(_QWORD *)(v3 + 104);
                if ( *(_WORD *)(v156 + 264) && *(_DWORD *)(v156 + 256) == 128 && NtfsTelemetryGuard(0x200u) )
                {
                  NtfsTelemetryNamedStreams(v195, *(_QWORD *)(*(_QWORD *)(v3 + 104) + 32LL));
                }
                if ( NtfsTelemetryGuard(0x200u) )
                {
                  NtfsTelemetryCreateFile(v195, v3, v190);
                }
              }
              if ( *(_QWORD *)(v3 + 208) )
              {
                NtfsQueryInformationForCreate((_QWORD *)v5, (__int64)v4, v3);
              }
              v157 = *(volatile signed __int32 **)(v207 + 8);
              if ( v157
                && v157 != *(volatile signed __int32 **)(v206 + 8)
                && v157 != *(volatile signed __int32 **)(*(_QWORD *)(v3 + 32) + 96LL) )
              {
                ExFreePoolWithTag((PVOID)v157, 0);
              }
              if ( *(_QWORD *)(v3 + 136) )
              {
                if ( !BYTE1(v191) )
                {
                  InformationForQueryOpen = NtfsQueryInformationForQueryOpen(v5, (__int64)v4, v3);
                  v173 = *(_QWORD *)(v3 + 104);
                  if ( !*(_DWORD *)(v173 + 208)
                    && !*(_DWORD *)(*(_QWORD *)(v173 + 184) + 268LL)
                    && !NtfsAddScbToFspClose(v5, (_QWORD *)v173, 1, 1, 0LL) )
                  {
                    NtfsTeardownStructures(v5, *(_QWORD *)(v3 + 96), v200, *(_DWORD *)(v5 + 28) != 0, 0LL);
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
                  v4->IoStatus.Status = InformationForQueryOpen;
                }
                goto LABEL_710;
              }
              v158 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 72LL);
              v193 = (unsigned int *)v158;
              if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
              {
                NtfsDeleteInternalAttributeStream(v5, *(_QWORD *)(v3 + 104), 1, 0);
                v158 = (__int64)v193;
              }
              if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
              {
                v157 = (volatile signed __int32 *)*(unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL);
                if ( ((unsigned __int8)v157 & 2) != 0 )
                {
                  if ( v158 )
                  {
                    --*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL);
                    SetFlagInterlocked(v193 + 1, 1u);
                    if ( (*(_BYTE *)(*((_QWORD *)v193 + 24) + 65LL) & 3) != 0 )
                    {
                      v157 = (volatile signed __int32 *)*((_QWORD *)v193 + 6);
                      *((_DWORD *)v157 + 1) |= 0x20u;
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
                v157 = *(volatile signed __int32 **)(v3 + 112);
                if ( (v157[1] & 1) == 0 )
                {
                  _InterlockedOr(v157 + 1, 1u);
                }
              }
              v159 = *(_QWORD *)(v3 + 232);
              if ( v159 && *(_WORD *)v159 >= 8u && (*(_DWORD *)(v159 + 4) & 8) != 0 )
              {
                SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL), 0x4000000u);
              }
              if ( (*(_DWORD *)(v3 + 156) & 0x10) != 0 )
              {
                SetFlagInterlocked((unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL), 0x80u);
              }
              NtfsSetCcbAccessFlags((__int64)v157, v4, v3);
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x1000) != 0 )
              {
                v160 = (unsigned int *)(*(_QWORD *)(v3 + 112) + 4LL);
                v161 = v195;
                if ( (*(_BYTE *)v160 & 0xA) == 0xA )
                {
                  goto LABEL_651;
                }
                v162 = *(_QWORD *)(v3 + 96);
                if ( v162 == *(_QWORD *)(*(_QWORD *)(v195 + 136) + 184LL)
                  || v162 == *(_QWORD *)(*(_QWORD *)(v195 + 152) + 184LL)
                  || v162 == *(_QWORD *)(*(_QWORD *)(v195 + 160) + 184LL) )
                {
                  goto LABEL_651;
                }
                *(_DWORD *)(v3 + 156) |= 4u;
                if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
                {
                  SetFlagInterlocked(v160, 0x40000u);
                }
                if ( !v193 )
                {
                  goto LABEL_651;
                }
                v163 = *((_QWORD *)v193 + 3);
                if ( !v163 )
                {
                  goto LABEL_651;
                }
                v164 = *(_BYTE *)(*(_QWORD *)(v163 + 184) + 36LL);
                if ( (unsigned __int8)(v164 - 1) > 6u )
                {
                  goto LABEL_651;
                }
                CurrentProcess = IoGetCurrentProcess();
                ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
                FsLibTelemetryAddDeleteFileTableEntry(v195 + 9576, ProcessImageFileName, v164);
              }
              v161 = v195;
LABEL_651:
              v167 = *(_QWORD *)(v3 + 112);
              if ( (*(_DWORD *)(v167 + 4) & 8) == 0 )
              {
                v168 = *(_QWORD *)(v3 + 224);
                if ( !v168 || (*(_WORD *)(v168 + 2) & 0x400) == 0 )
                {
                  v169 = *(_QWORD *)(v3 + 104);
                  v170 = v169 + 264;
                  if ( *(_WORD *)(v169 + 264) )
                  {
                    if ( *(_DWORD *)(v169 + 256) == 128 )
                    {
                      v171 = *(_DWORD *)(v169 + 512);
                      if ( (v171 & 0x1A00) != 0 )
                      {
                        v172 = 512;
                        if ( (v171 & 0x200) != 0 )
                        {
                          v76 = 6;
                        }
                        else
                        {
                          v172 = (v171 >> 1) & 0x400 | 0x800;
                          if ( (v171 & 0x1000) == 0 )
                          {
                            v172 = (v171 >> 1) & 0x400;
                          }
                        }
                        NtfsReportDirNotify(
                          v5,
                          *(_QWORD *)(v167 + 72),
                          v161,
                          (unsigned __int16 *)(v167 + 16),
                          *(unsigned __int16 *)(v167 + 32),
                          v170,
                          v172,
                          v76,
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
                NtfsReleaseVcb(v5, v195);
                *(_DWORD *)(v3 + 156) &= ~0x800u;
              }
              goto LABEL_713;
            }
          }
          v90 = *(__int64 *)((char *)v91 + 2);
          goto LABEL_325;
        }
        v95 = *(_WORD *)(v85 + 88);
        v96 = v85;
        v97 = v85;
        if ( v95 > 2u )
        {
          v98 = *(_WORD **)(v85 + 96);
          if ( v98[1] == 92 && *v98 == 92 )
          {
            *(_WORD *)(v85 + 88) = v95 - 2;
            memmove(
              *(void **)(*(_QWORD *)(v3 + 32) + 96LL),
              (const void *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 96LL) + 2LL),
              *(unsigned __int16 *)(*(_QWORD *)(v3 + 32) + 88LL));
            v99 = *(_QWORD *)(v3 + 32);
            v96 = v99;
            v97 = v99;
            if ( *(_WORD *)(v99 + 88) > 2u && *(_WORD *)(*(_QWORD *)(v99 + 96) + 2LL) == 92 )
            {
              InformationForQueryOpen = -1073741773;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_252;
              }
              v75 = 658812;
              goto LABEL_251;
            }
          }
        }
        v100 = *(unsigned __int16 *)(v96 + 88);
        if ( (_WORD)v100 )
        {
          if ( *(_QWORD *)(v96 + 64) && **(_WORD **)(v96 + 96) == 92 )
          {
            InformationForQueryOpen = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_252;
            }
            v75 = 658826;
            goto LABEL_251;
          }
          if ( *(_WORD *)(*(_QWORD *)(v96 + 96) + 2 * (v100 >> 1) - 2) == 92 && (unsigned int)v100 > 2 )
          {
            *(_DWORD *)(v3 + 156) |= 8u;
            *(_WORD *)(v97 + 88) -= 2;
            v101 = *(_QWORD *)(v3 + 32);
            v102 = *(unsigned __int16 *)(v101 + 88);
            if ( (_WORD)v102 )
            {
              if ( *(_WORD *)(*(_QWORD *)(v101 + 96) + 2 * (v102 >> 1) - 2) == 92 )
              {
                InformationForQueryOpen = -1073741773;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_252;
                }
                v75 = 658848;
                goto LABEL_251;
              }
            }
          }
        }
        v103 = *(_DWORD *)(v3 + 156);
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
        {
          v104 = v103 & 0xFFFFFFEF;
        }
        else
        {
          v104 = v103 | 0x10;
        }
        *(_DWORD *)(v3 + 156) = v104;
        StartingNode = NtfsFindStartingNode(
                         v5,
                         v4,
                         &v204,
                         v216,
                         &v199,
                         (__int64 *)&v193,
                         (struct _ECP_LIST **)&v200,
                         (unsigned __int16 *)v3);
        InformationForQueryOpen = StartingNode;
        if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
        {
          v76 = 8;
          goto LABEL_581;
        }
        if ( !v204.Length )
        {
          v76 = 8;
          goto LABEL_581;
        }
        v203 = StartingNode;
        v106 = *(_DWORD *)(v3 + 156) | 0x2000;
        *(_DWORD *)(v3 + 156) = v106;
        while ( 1 )
        {
          v107 = 0LL;
          if ( (v106 & 0x80000) != 0
            || (v106 & 0x200) != 0
            && (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) != 0 )
          {
            break;
          }
LABEL_402:
          if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) == 0 )
          {
            InformationForQueryOpen = -1073741766;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F11u);
            }
            v76 = 8;
            goto LABEL_581;
          }
          InformationForQueryOpen = NtfsDissectName(&v204, (UNICODE_STRING *)v208, &v204);
          if ( InformationForQueryOpen < 0 )
          {
            v76 = 8;
            goto LABEL_581;
          }
          if ( LOWORD(v208[0]) > 0x1FEu )
          {
            if ( v204.Length )
            {
              InformationForQueryOpen = -1073741766;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F2Fu);
              }
              v76 = 8;
            }
            else
            {
              InformationForQueryOpen = -1073741773;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F2Bu);
              }
              v76 = 8;
            }
            goto LABEL_581;
          }
          if ( LOWORD(v208[0]) == 2 && *(_WORD *)v208[1] == 46 )
          {
            if ( v204.Length )
            {
              InformationForQueryOpen = -1073741766;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA0F3Du);
              }
              v76 = 8;
            }
            else
            {
              InformationForQueryOpen = -1073741773;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0F45u);
              }
              v76 = 8;
            }
            goto LABEL_581;
          }
          Scb = NtfsCreateScb(v5, *(_QWORD *)(v3 + 96), 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
          v217 = Scb;
          if ( (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) != 0 )
          {
            v122 = *(_QWORD *)(v3 + 232);
            if ( v122 && *(_WORD *)v122 >= 8u && (*(_DWORD *)(v122 + 4) & 0x10) != 0 )
            {
              InformationForQueryOpen = -1073740614;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA0F70u);
              }
              v76 = 8;
              goto LABEL_581;
            }
            *(_DWORD *)(v3 + 156) |= 0x1000u;
          }
          v123 = *(_QWORD *)(v3 + 128);
          if ( v123 && !Scb[328] && *(_WORD *)(v123 + 656) )
          {
            NtfsUpdateNormalizedName(v5, v123, (__int64)Scb, 0LL, 0);
          }
          if ( v193 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)v193 + 6) + 4LL) & 0x20100) == 0 )
            {
              v124 = *(_DWORD *)(v3 + 156);
              if ( (v124 & 0x201000) == 0 )
              {
                v125 = *(_DWORD *)(v3 + 84);
                if ( v125 )
                {
                  if ( !v204.Length
                    && (v193[1] & 0x20) == 0
                    && (v124 & 1) == 0
                    && (*(_BYTE *)(*((_QWORD *)v193 + 24) + 65LL) & 3) != 2 )
                  {
                    NtfsInsertPrefixHashEntry(v5, v195 + 4968, (__int64)v193, v125, *(_DWORD *)(v3 + 80));
                  }
                }
              }
            }
          }
          v126 = *(_QWORD *)(v3 + 128);
          if ( v126 )
          {
            *(_DWORD *)(v3 + 156) &= ~0x400u;
          }
          if ( (*(_DWORD *)(v3 + 156) & 0x2000) == 0 )
          {
            NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v126 + 184));
            *(_QWORD *)(v3 + 128) = 0LL;
          }
          if ( (*(_DWORD *)(v3 + 156) & 0x10) != 0 )
          {
            NtfsAccessCheck(v5, v3, *(_QWORD **)(v3 + 96), 0LL, v4, 32, 1, 0, 1);
          }
          if ( !NtfsIsFileNameValid((unsigned __int16 *)v208, 0) )
          {
            InformationForQueryOpen = -1073741773;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA0FD7u);
            }
            v76 = 8;
            goto LABEL_581;
          }
          v127 = Entry;
          if ( !Entry )
          {
            v128 = ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
            Entry = v128;
            memset((char *)v128 + 88, 0, 0x118uLL);
            *v128 = 0LL;
            v128[1] = 0LL;
            v128[2] = 0LL;
            v128[3] = 0LL;
            v128[4] = 0LL;
            *((_QWORD *)v128 + 10) = 0LL;
            *((_QWORD *)v128 + 12) = v128 + 7;
            *((_WORD *)v128 + 164) = 3;
            v127 = Entry;
          }
          v130 = 0;
          if ( (*(_DWORD *)(v3 + 156) & 0x20) != 0
            && ((v129 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v129 >= 8u && (*(_DWORD *)(v129 + 4) & 8) != 0
             || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
          {
            v130 = 1;
          }
          v131 = NtfsLookupEntry(
                   (_QWORD *)v5,
                   (__int64)Scb,
                   v130,
                   (unsigned __int16 *)v208,
                   (__int64 *)&P,
                   &v202,
                   (__int64)v220,
                   &v211,
                   &Bcb,
                   v127);
          v132 = *(_DWORD *)(v3 + 156);
          if ( v131 )
          {
            v133 = v132 | 0x4000;
          }
          else
          {
            v133 = v132 & 0xFFFFBFFF;
          }
          *(_DWORD *)(v3 + 156) = v133;
          if ( *(_DWORD *)(v5 + 28) )
          {
            NtfsCheckpointCurrentTransaction(v5);
            NtfsReleaseSharedResources(v5);
          }
          v134 = *(_DWORD *)(v3 + 156);
          *(_DWORD *)(v3 + 156) = v134 & 0xFFEFFFFF;
          if ( !*((_QWORD *)Scb + 66) )
          {
            goto LABEL_493;
          }
          v136 = 0;
          if ( (v134 & 0x20) != 0
            && ((v135 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v135 >= 8u && (*(_DWORD *)(v135 + 4) & 8) != 0
             || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
          {
            v136 = 1;
          }
          InformationForQueryOpen = TxfCheckPathComponent(
                                      v5,
                                      v3,
                                      (__int64)Scb,
                                      (unsigned __int16 *)v208,
                                      v134 & 0x4000,
                                      v204.Length == 0,
                                      v190,
                                      *(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4,
                                      v134 & 0x400000,
                                      v136,
                                      &v198,
                                      (_BYTE *)&v191 + 3,
                                      (_BYTE *)&v191 + 2);
          if ( BYTE2(v191) )
          {
            *(_DWORD *)(v3 + 156) |= 0x200000u;
          }
          if ( InformationForQueryOpen )
          {
            if ( InformationForQueryOpen != -1 )
            {
              v76 = 8;
              goto LABEL_581;
            }
            if ( HIBYTE(v191) )
            {
              *(_DWORD *)(v3 + 156) |= 0x400000u;
            }
            *(_DWORD *)(v3 + 156) |= 0x4000u;
            HIDWORD(v220[0]) = 0;
            NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            v137 = 0LL;
            v211 = 0LL;
            NtfsReleaseFcbWithPaging(v5, *(_QWORD *)(v3 + 96));
            *(_QWORD *)(v3 + 96) = 0LL;
            Scb = 0LL;
            v217 = 0LL;
            v138 = *(_DWORD *)(v3 + 156) & 0xFFFFFBFF;
            *(_DWORD *)(v3 + 156) = v138;
            v139 = v138 | 0x100000;
            *(_DWORD *)(v3 + 156) = v139;
            Length = v204.Length;
            if ( !v204.Length )
            {
              *(_DWORD *)(v3 + 156) = v139 | 0x40;
              v141 = NtfsOpenFcbById(v5, v4, 0LL, v198, v216, 0, v3);
              InformationForQueryOpen = v141;
              if ( v141 == 259 || v141 == 871 || (v142 = *(_QWORD *)(v3 + 112)) == 0 )
              {
                v76 = 8;
              }
              else
              {
                v76 = 8;
                SetFlagInterlocked((unsigned int *)(v142 + 8), 8u);
              }
              goto LABEL_581;
            }
          }
          else
          {
LABEL_493:
            v137 = v211;
            Length = v204.Length;
          }
          v106 = *(_DWORD *)(v3 + 156);
          if ( (v106 & 0x4000) != 0 )
          {
            if ( (v106 & 0xA0000) == 0x80000 )
            {
              goto LABEL_496;
            }
            if ( (v106 & 0x100000) == 0
              && (v106 & 0x20) != 0
              && ((v143 = *(_QWORD *)(v3 + 232)) != 0 && *(_WORD *)v143 >= 8u && (*(_DWORD *)(v143 + 4) & 8) != 0
               || (*(_DWORD *)(*((_QWORD *)Scb + 23) + 16LL) & 0x400) == 0) )
            {
              memmove(v208[1], (const void *)(v137 + 82), LOWORD(v208[0]));
            }
LABEL_523:
            v145 = *(_DWORD *)(v3 + 156) & 0xFFF7FFFF;
            *(_DWORD *)(v3 + 156) = v145;
            if ( !v204.Length )
            {
              if ( (v145 & 0x4000) != 0 )
              {
                NtfsCleanupIndexContext(v5, (__int64)Entry);
                ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, Entry);
                Entry = 0LL;
                *(_QWORD *)(v3 + 128) = Scb;
                if ( *(_QWORD *)(v3 + 136) )
                {
                  v146 = *(_DWORD *)(v3 + 152);
                  if ( (v146 == 68 || v146 == 70 || v146 == 77) && !*(_QWORD *)(v3 + 208) )
                  {
                    LOBYTE(v191) = 0;
                  }
                }
                InformationForQueryOpen = NtfsOpenFile(
                                            v5,
                                            (unsigned __int64)v4,
                                            (__int64)Scb,
                                            v137,
                                            (__int64)&Bcb,
                                            (__int64)v208,
                                            v216,
                                            v199,
                                            v220,
                                            v3,
                                            (__int64)&v200,
                                            (bool *)&v191);
                if ( InformationForQueryOpen == -1073741792 )
                {
                  InformationForQueryOpen = NtfsFillStatInfoFromMftRecord(
                                              (_QWORD *)v5,
                                              (_SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176)
                                                                                                  + 8LL)
                                                                                      + 8LL)
                                                                          + 32LL),
                                              *(_QWORD *)(v3 + 136),
                                              *(_DWORD **)(v3 + 144),
                                              *(_DWORD *)(v3 + 152),
                                              (_DWORD *)v137);
                  if ( InformationForQueryOpen < 0 )
                  {
                    LOBYTE(v191) = 1;
                    InformationForQueryOpen = NtfsOpenFile(
                                                v5,
                                                (unsigned __int64)v4,
                                                (__int64)Scb,
                                                v137,
                                                (__int64)&Bcb,
                                                (__int64)v208,
                                                v216,
                                                v199,
                                                v220,
                                                v3,
                                                (__int64)&v200,
                                                (bool *)&v191);
                  }
                  else
                  {
                    BYTE1(v191) = 1;
                    if ( NtfsStatusDebugFlags
                      && InformationForQueryOpen
                      && InformationForQueryOpen != 294
                      && (unsigned int)(InformationForQueryOpen - 298) > 1
                      && InformationForQueryOpen != 259 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, InformationForQueryOpen, 0xA129Du);
                    }
                    v4->IoStatus.Status = InformationForQueryOpen;
                    v4->IoStatus.Information = **(unsigned int **)(v3 + 144);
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
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA1236u);
                  }
                  *(_DWORD *)(v3 + 156) |= 2u;
                }
                else
                {
                  InformationForQueryOpen = NtfsCreateNewFile(
                                              v5,
                                              v4,
                                              (LONGLONG)Scb,
                                              (unsigned __int8 *)P,
                                              (_WORD *)v206,
                                              (UNICODE_STRING *)v208,
                                              (__int64)v216,
                                              v199,
                                              (__int64)&Entry,
                                              v3,
                                              (__int64)&v200);
                  *(_DWORD *)(v3 + 156) |= 2u;
                }
              }
              v147 = v195;
              if ( InformationForQueryOpen >= 0 && *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
              {
                NtfsTelemetryTxf(v147);
              }
              goto LABEL_580;
            }
            if ( (v145 & 0x100000) == 0 )
            {
              NtfsRemoveFromFileRecordCache(v5, *(_DWORD *)(*((_QWORD *)Scb + 23) + 8LL));
              v198 = *(_QWORD *)v137;
              v192 = *(_BYTE *)(v137 + 81);
              v201 = v192;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              v211 = 0LL;
            }
            NtfsReinitializeIndexContext(v5, (__int64)Entry);
            *(_QWORD *)(v3 + 128) = Scb;
            v148 = (unsigned int *)NtfsOpenSubdirectory(v5, (__int64)Scb, &v198, (const void **)v208, v192, v3, &v200);
            v193 = v148;
            v149 = *(_DWORD *)(v3 + 156) | 0x200u;
            *(_DWORD *)(v3 + 156) = v149;
            if ( v148
              && ((v148[1] & 1) != 0
               || (v149 = *((_QWORD *)v148 + 24), (*(_BYTE *)(v149 + 65) & 3) != 0)
               && (v149 = *(unsigned int *)(*((_QWORD *)v148 + 6) + 4LL), (v149 & 0x20) != 0))
              || !*(_WORD *)(*(_QWORD *)(v3 + 96) + 188LL) )
            {
              if ( !TxfCheckOpenThroughDeletedComponent(v5, v3, *(_QWORD *)(v3 + 96)) )
              {
                InformationForQueryOpen = -1073741738;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA11E6u);
                }
                v76 = 8;
                goto LABEL_581;
              }
            }
            v150 = (__int64)v193;
            if ( v193 )
            {
              if ( (*(_DWORD *)(*((_QWORD *)v193 + 6) + 4LL) & 0x20100) == 0 && (*(_DWORD *)(v3 + 156) & 0x200000) == 0 )
              {
                NtfsInsertPrefix(v149, (__int64)v193);
                v150 = (__int64)v193;
              }
              *(_OWORD *)(v150 + 152) = *(_OWORD *)v220;
              *(_QWORD *)(v150 + 168) = v221;
              if ( (*(_BYTE *)(*((_QWORD *)v193 + 24) + 65LL) & 3) == 2 )
              {
                *(_DWORD *)(v3 + 156) |= 1u;
              }
              v106 = *(_DWORD *)(v3 + 156) & 0xFFFFDFFF;
            }
            else
            {
              v106 = *(_DWORD *)(v3 + 156) | 0x2000;
            }
            *(_DWORD *)(v3 + 156) = v106;
          }
          else
          {
            if ( (v106 & 0xC0000) != 0x80000 )
            {
              if ( Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
              {
                InformationForQueryOpen = -1073741766;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA1154u);
                }
                v76 = 8;
                goto LABEL_581;
              }
              if ( (TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 1, 1, *(_QWORD *)(v3 + 184)) & 0x400) != 0 )
              {
                CurrentFileInfo = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
                if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
                {
                  InformationForQueryOpen = -1073741183;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA116Au);
                  }
                  v76 = 8;
                  goto LABEL_581;
                }
              }
              if ( v190 == 1 || v190 == 4 )
              {
                InformationForQueryOpen = -1073741772;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA116Fu);
                }
                v76 = 8;
                goto LABEL_581;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v190 == 5 )
              {
                InformationForQueryOpen = -1073741773;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA1177u);
                }
                v76 = 8;
                goto LABEL_581;
              }
              if ( (*(_DWORD *)(v195 + 4) & 0x2000000) != 0 )
              {
                InformationForQueryOpen = -1073741662;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA117Cu);
                }
                v76 = 8;
                goto LABEL_581;
              }
              goto LABEL_523;
            }
LABEL_496:
            v204 = v107;
          }
        }
        v108 = 1;
        v194 = 1;
        v109 = *(_DWORD *)(v3 + 156);
        if ( (v109 & 0x80000) != 0 )
        {
LABEL_384:
          if ( v108 )
          {
            if ( (v109 & 0x10) != 0 )
            {
              v116 = *(_QWORD *)(v3 + 96);
              if ( (*(_DWORD *)(v116 + 176) & 0x10000000) != 0 )
              {
                NtfsAccessCheck(v5, v3, (_QWORD *)v116, 0LL, v4, 32, 1, 0, 1);
              }
              else
              {
                NtfsAccessCheck(v5, v3, (_QWORD *)v116, 0LL, v4, 1179785, 1, 0, 0);
              }
            }
            if ( *(_QWORD *)(v3 + 136) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA0ED6u);
              }
              InformationForQueryOpen = 260;
              v76 = 8;
              goto LABEL_581;
            }
            v117 = *(_WORD *)(v3 + 64);
            v118 = *(_WORD *)(v3 + 66);
            v119 = v117 + v118;
            if ( v118 )
            {
              v119 += 4;
            }
            else if ( v117 )
            {
              v119 += 2;
            }
            if ( v204.Length )
            {
              v119 += 2;
            }
            ReparsePointValue = NtfsGetReparsePointValue(
                                  v5,
                                  v3,
                                  (__int64)v4,
                                  *(_QWORD *)(v3 + 96),
                                  v204.Length + v119,
                                  0);
            InformationForQueryOpen = ReparsePointValue;
            if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
            {
              v76 = 8;
              goto LABEL_581;
            }
          }
          goto LABEL_402;
        }
        v110 = TxfGetCurrentFileInfo(v5, *(_QWORD *)(v3 + 96), 0, 1, *(_QWORD *)(v3 + 184));
        NtfsLookupOpenReparseEcp(v5, v3, v110, 0LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v3 + 96) + 176LL) & 0x10000000) != 0
          && FsRtlIsNonEmptyDirectoryReparsePointAllowed(*(_DWORD *)(v3 + 200)) )
        {
          v111 = 1;
          v112 = *(_QWORD *)(v3 + 216);
          v113 = v112;
          if ( v112 && (*(_DWORD *)(v112 + 20) & 2) != 0 )
          {
LABEL_368:
            v114 = *(_DWORD *)(v3 + 156) & 0xFFFDFFFF;
            v113 = v112;
            goto LABEL_369;
          }
        }
        else
        {
          v111 = 0;
          v113 = *(_QWORD *)(v3 + 216);
          v112 = v113;
          if ( !v113 || (*(_DWORD *)(v113 + 20) & 0x10) != 0 )
          {
            goto LABEL_368;
          }
        }
        v114 = *(_DWORD *)(v3 + 156) | 0x20000;
LABEL_369:
        *(_DWORD *)(v3 + 156) = v114;
        if ( v111 )
        {
          if ( !v113 || (*(_DWORD *)(v113 + 20) & 4) == 0 )
          {
            goto LABEL_379;
          }
        }
        else if ( v113 && (*(_DWORD *)(v113 + 20) & 0x10) == 0 )
        {
LABEL_379:
          v115 = v114 | 0x40000;
          goto LABEL_380;
        }
        v115 = v114 & 0xFFFBFFFF;
LABEL_380:
        *(_DWORD *)(v3 + 156) = v115;
        LOBYTE(v109) = v115;
        if ( (v115 & 0x60000) != 0 )
        {
          v108 = 0;
          v194 = 0;
          if ( (v115 & 0x20000) == 0 || (v115 & 0x40000) == 0 )
          {
            LOBYTE(v109) = v115;
            *(_DWORD *)(v3 + 156) = v115 | 0x80000;
            v107 = v204;
            v219 = v204;
          }
        }
        goto LABEL_384;
      }
      v72 = 0;
    }
    NtfsFspCloseInternal(0LL, v6, v72, 0, 0);
    goto LABEL_241;
  }
  if ( (v67 & 2) != 0 || *(_QWORD *)(v3 + 136) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000120, 0xA600Cu);
    }
    v69 = 1;
    v70 = 0LL;
    goto LABEL_231;
  }
  v68 = *(_QWORD *)(v5 + 16);
  if ( (v68 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v5, 0xC0000120, 0xA6023u);
    }
    v69 = v4 != 0LL;
    v70 = (__int64)v4;
LABEL_231:
    NtfsExtendedCompleteRequestInternal(v5, v70, -1073741536, v69, 0);
    goto LABEL_232;
  }
  *(_QWORD *)(v5 + 16) = v68 | 2;
LABEL_232:
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xA0BB7u);
  }
  return 3221225760LL;
}
