/*
 * XREFs of NtfsSetRenameInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpi_EtwWriteTransfer
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpii_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddLink
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsChangeStorageReserveId
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLinkForRename
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCleanupAttributeContext
 *     NtfsCreateLcb
 *     NtfsFindIndexEntry
 *     NtfsGetNextScb
 *     NtfsHasSubdirectory
 *     NtfsLookupEntry
 *     NtfsLookupPrimaryLink
 *     NtfsMoveLinkToNewDir
 *     NtfsPostRequest
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsRemoveLink
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsRenameLinkInDir
 *     NtfsReportDirNotify
 *     NtfsSetTunneledData
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStreamRename
 *     NtfsTeardownStructures
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateStandardInformation
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfCheckTargetForRename
 *     TxfConvertMungedNameToTxfFileId
 *     TxfDeleteFile
 *     TxfGetCurrentFileInfo
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveLink
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSearchNoRenameList
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r13d
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v10; // r14
  int *v11; // rax
  int v12; // ecx
  char v13; // dl
  __int64 v14; // r11
  LARGE_INTEGER ByteOffset; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // r14
  __int64 v20; // rax
  int v21; // ecx
  unsigned int v22; // r9d
  __int16 v23; // r8
  __m128i v24; // xmm1
  unsigned __int16 v25; // ax
  __int64 v26; // rcx
  unsigned __int16 *v27; // rbx
  unsigned __int16 v28; // ax
  char v29; // r10
  char v30; // di
  unsigned int v31; // r11d
  unsigned int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // r14
  __int64 v35; // r10
  int v36; // r11d
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // r13
  __int64 v42; // r9
  int v43; // edx
  int v44; // r12d
  char v45; // di
  unsigned int v46; // ebx
  unsigned int v47; // eax
  __int16 v48; // bx
  _WORD *v49; // rsi
  __int64 v50; // r8
  __int64 v51; // rsi
  char IndexEntry; // dl
  char v53; // dl
  __int64 v54; // rbx
  __int64 v55; // r13
  __int64 v56; // rdi
  char v57; // bl
  __int64 v58; // r13
  unsigned int v59; // r9d
  __int64 v60; // rdi
  __int64 v61; // r15
  unsigned __int16 v62; // r13
  int v63; // edi
  int v64; // esi
  __int64 v65; // rsi
  __int64 *v66; // rax
  __int64 v67; // rbx
  __int64 v68; // rdi
  int v69; // r9d
  char v70; // cl
  BOOL v71; // eax
  _QWORD *v72; // rdi
  ULONG v73; // eax
  __int64 v74; // rbx
  UNICODE_STRING *v75; // rcx
  __int64 *v76; // r8
  char v77; // r10
  char v78; // bl
  __int64 v79; // rsi
  char v80; // r8
  __int64 v81; // r12
  char v82; // bl
  __int64 v83; // rax
  __int16 v84; // r8
  __int16 v85; // r9
  __int64 v86; // r9
  __int64 v87; // r14
  __int64 v88; // rbx
  unsigned __int8 *v89; // rbx
  PVOID v90; // rcx
  char v91; // al
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // rax
  __int16 v95; // r8
  __int16 v96; // r9
  __int64 v97; // r9
  unsigned int v98; // edx
  __int64 v99; // rcx
  __int16 v100; // r10
  __int16 v101; // r11
  __int64 v102; // rcx
  char v103; // al
  int v104; // edi
  int v105; // ebx
  char v106; // dl
  __int64 v107; // r14
  int v108; // esi
  unsigned __int16 v109; // ax
  __int64 v110; // rcx
  int v111; // eax
  BOOL v112; // esi
  const void *v113; // rdi
  __int64 v114; // rdx
  __int64 v115; // rdi
  unsigned int v116; // edx
  char *v117; // rbx
  char *v118; // rbx
  char *v119; // rcx
  __int16 v120; // si
  char v121; // di
  __int64 v122; // rdx
  __int64 v123; // r10
  unsigned int v124; // eax
  unsigned __int16 v125; // cx
  unsigned int v126; // ebx
  unsigned __int8 *v127; // rbx
  int v128; // edx
  int v129; // edx
  __int16 v130; // r15
  char v131; // cl
  __int64 v132; // rax
  __int64 v133; // rdx
  int v134; // eax
  __int64 v135; // rbx
  __int64 v136; // rdx
  int v137; // ecx
  unsigned int v138; // r8d
  unsigned __int64 v139; // rdx
  __int16 v140; // cx
  __int64 v141; // rcx
  unsigned int v142; // ebx
  bool v143; // zf
  __int64 v144; // rdx
  int v145; // ecx
  unsigned __int64 v146; // rdx
  int v147; // eax
  char v148; // r8
  int v149; // eax
  int v150; // ecx
  __int64 v151; // rdx
  int v152; // eax
  __int64 v153; // r8
  int v154; // eax
  UNICODE_STRING *v155; // rdx
  UNICODE_STRING *v156; // xmm1_8
  UNICODE_STRING *v157; // rdx
  UNICODE_STRING *v158; // xmm0_8
  int v159; // eax
  _IRP *v160; // rdx
  ULONG_PTR Information; // rdi
  __int64 v162; // r11
  unsigned int v163; // eax
  CLFS_LSN *v164; // rax
  ULONGLONG v165; // rcx
  __int64 v166; // r9
  unsigned int v167; // eax
  unsigned __int16 v168; // cx
  __int64 v169; // r10
  unsigned int v170; // eax
  unsigned __int16 v171; // cx
  __int64 v172; // rcx
  ULONG CurrentFileInfo; // eax
  _QWORD *NextScb; // rax
  __int64 v175; // r10
  unsigned int v176; // ecx
  unsigned __int16 v177; // ax
  __int64 v178; // rcx
  char v179; // al
  _DWORD *v180; // r12
  int v181; // ebx
  int v182; // eax
  _QWORD *Lcb; // rdi
  int v184; // ecx
  __int64 *v185; // rax
  __int64 v186; // rax
  char *v187; // rcx
  __int64 v188; // rbx
  __int64 v189; // rdi
  _DWORD *v190; // rbx
  unsigned int v192; // r8d
  __int64 v193; // rdx
  unsigned __int16 v194; // ax
  __int64 v195; // rdi
  unsigned __int16 v196; // r8
  __int64 v197; // rax
  __int64 v198; // rbx
  ULONG Flags[2]; // [rsp+98h] [rbp-508h]
  void *Data; // [rsp+A8h] [rbp-4F8h]
  unsigned int Dataa; // [rsp+A8h] [rbp-4F8h]
  int Datab; // [rsp+A8h] [rbp-4F8h]
  unsigned int Datac; // [rsp+A8h] [rbp-4F8h]
  int v204; // [rsp+C0h] [rbp-4E0h]
  unsigned int v205; // [rsp+D8h] [rbp-4C8h]
  char v206[8]; // [rsp+F8h] [rbp-4A8h] BYREF
  __int64 v207; // [rsp+100h] [rbp-4A0h]
  NTSTATUS v208; // [rsp+108h] [rbp-498h]
  char v209; // [rsp+10Ch] [rbp-494h]
  __int64 v210; // [rsp+110h] [rbp-490h] BYREF
  __int64 v211[2]; // [rsp+118h] [rbp-488h]
  PVOID Bcb[2]; // [rsp+128h] [rbp-478h] BYREF
  char v213[16]; // [rsp+138h] [rbp-468h] BYREF
  char v214; // [rsp+148h] [rbp-458h]
  char v215; // [rsp+150h] [rbp-450h]
  char v216; // [rsp+158h] [rbp-448h]
  char v217; // [rsp+160h] [rbp-440h]
  char v218; // [rsp+168h] [rbp-438h]
  char v219; // [rsp+170h] [rbp-430h]
  int v220[2]; // [rsp+178h] [rbp-428h]
  NTSTATUS Status; // [rsp+180h] [rbp-420h]
  __int64 v222[2]; // [rsp+188h] [rbp-418h]
  __int64 v223; // [rsp+198h] [rbp-408h]
  __int64 v224; // [rsp+1A0h] [rbp-400h] BYREF
  void *Src[2]; // [rsp+1A8h] [rbp-3F8h] BYREF
  int v226; // [rsp+1B8h] [rbp-3E8h]
  int v227; // [rsp+1BCh] [rbp-3E4h]
  char v228; // [rsp+1C0h] [rbp-3E0h]
  char v229; // [rsp+1C1h] [rbp-3DFh]
  __int16 v230; // [rsp+1C4h] [rbp-3DCh] BYREF
  char v231[8]; // [rsp+1C8h] [rbp-3D8h] BYREF
  PVOID P; // [rsp+1D0h] [rbp-3D0h] BYREF
  int v233; // [rsp+1D8h] [rbp-3C8h] BYREF
  __int64 v234; // [rsp+1E0h] [rbp-3C0h] BYREF
  __int64 v235[2]; // [rsp+1E8h] [rbp-3B8h]
  int v236; // [rsp+1F8h] [rbp-3A8h]
  __int64 v237; // [rsp+200h] [rbp-3A0h]
  int v238; // [rsp+208h] [rbp-398h]
  PIRP Irp[2]; // [rsp+218h] [rbp-388h]
  int v240; // [rsp+228h] [rbp-378h]
  char v241; // [rsp+22Ch] [rbp-374h]
  __int64 v242; // [rsp+230h] [rbp-370h]
  __int64 v243; // [rsp+238h] [rbp-368h]
  __int64 v244; // [rsp+240h] [rbp-360h]
  int v245; // [rsp+248h] [rbp-358h]
  __m128i v246; // [rsp+250h] [rbp-350h] BYREF
  PVOID v247; // [rsp+260h] [rbp-340h]
  int v248; // [rsp+268h] [rbp-338h]
  int v249; // [rsp+26Ch] [rbp-334h]
  ULONG v250; // [rsp+270h] [rbp-330h] BYREF
  unsigned int v251; // [rsp+274h] [rbp-32Ch]
  unsigned int v252; // [rsp+278h] [rbp-328h]
  unsigned int v253; // [rsp+27Ch] [rbp-324h]
  int v254[2]; // [rsp+280h] [rbp-320h] BYREF
  unsigned int v255; // [rsp+288h] [rbp-318h]
  void *Buf2[2]; // [rsp+290h] [rbp-310h] BYREF
  PVOID PoolWithTag; // [rsp+2A0h] [rbp-300h]
  PVOID v258[2]; // [rsp+2A8h] [rbp-2F8h] BYREF
  __int64 v259; // [rsp+2B8h] [rbp-2E8h]
  int v260; // [rsp+2C0h] [rbp-2E0h]
  CLFS_LSN plsn; // [rsp+2C8h] [rbp-2D8h] BYREF
  char *v262; // [rsp+2D0h] [rbp-2D0h]
  PVOID v263; // [rsp+2D8h] [rbp-2C8h]
  PVOID v264[2]; // [rsp+2E0h] [rbp-2C0h] BYREF
  int v265; // [rsp+2F0h] [rbp-2B0h]
  __int128 v266; // [rsp+2F8h] [rbp-2A8h]
  __int128 v267; // [rsp+308h] [rbp-298h]
  __int128 v268; // [rsp+318h] [rbp-288h]
  __int64 v269[2]; // [rsp+328h] [rbp-278h] BYREF
  __int64 v270; // [rsp+338h] [rbp-268h]
  __int64 v271; // [rsp+340h] [rbp-260h]
  void *v272; // [rsp+348h] [rbp-258h] BYREF
  _QWORD *v273; // [rsp+350h] [rbp-250h]
  __int64 v274; // [rsp+358h] [rbp-248h]
  __int64 v275; // [rsp+360h] [rbp-240h]
  __int64 v276; // [rsp+368h] [rbp-238h]
  PVOID v277[12]; // [rsp+378h] [rbp-228h] BYREF
  __int128 v278; // [rsp+3D8h] [rbp-1C8h]
  __int128 v279; // [rsp+3E8h] [rbp-1B8h]
  __int128 v280; // [rsp+3F8h] [rbp-1A8h]
  __int128 v281; // [rsp+408h] [rbp-198h]
  UNICODE_STRING ShortName[7]; // [rsp+418h] [rbp-188h] BYREF
  _OWORD v283[7]; // [rsp+488h] [rbp-118h] BYREF
  __int64 v284[10]; // [rsp+4F8h] [rbp-A8h] BYREF
  char v285; // [rsp+548h] [rbp-58h] BYREF

  v207 = a4;
  Irp[0] = a3;
  v243 = a2;
  *(_QWORD *)v220 = a1;
  v275 = a1;
  v274 = a4;
  v244 = a5;
  v223 = a6;
  v8 = 0;
  v208 = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v10 = *(_QWORD *)(a6 + 72);
  v235[0] = v10;
  v222[0] = 0LL;
  v236 = 0;
  *(_OWORD *)Src = 0LL;
  v246 = 0LL;
  v247 = 0LL;
  v263 = 0LL;
  v206[0] = 0;
  P = 0LL;
  v230 = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v258 = 0LL;
  v209 = 10;
  *(_OWORD *)v264 = 0LL;
  LOWORD(v233) = 0;
  v234 = 0LL;
  *(_OWORD *)v269 = 0LL;
  memset(ShortName, 0, sizeof(ShortName));
  memset(v284, 0, sizeof(v284));
  v250 = 0;
  memset(v283, 0, sizeof(v283));
  v242 = 0LL;
  v214 = 0;
  plsn.Internal = CLFS_LSN_NULL_EXT;
  v226 = 0;
  v11 = *(int **)(*(_QWORD *)(a1 + 112) + 24LL);
  if ( CurrentStackLocation->Parameters.Create.Options == 10 )
  {
    LOBYTE(v12) = **(_BYTE **)(*(_QWORD *)(a1 + 112) + 24LL) != 0;
    v227 = (unsigned __int8)v12;
  }
  else
  {
    v12 = *v11;
    v227 = v12;
    if ( (v12 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF28AAu);
      }
      return 3221225659LL;
    }
  }
  if ( (v12 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF28B4u);
    }
    return 3221226140LL;
  }
  *(_OWORD *)v211 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v213 = 0LL;
  v210 = a1;
  v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 1)) | 0x58;
  v213[1] = v13;
  v14 = *(_QWORD *)(a5 + 184);
  v211[0] = v14;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  if ( !ByteOffset.QuadPart && (unsigned int)v11[4] >= 2 && *((_WORD *)v11 + 10) == 58 )
  {
    Src[1] = v11 + 5;
    LOWORD(Src[0]) = *((_WORD *)v11 + 8);
    WORD1(Src[0]) = Src[0];
    return NtfsStreamRename(a1, v243, v14, a5, a6, v12 & 1, (__int128 *)Src);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 && v10 && (*(_DWORD *)(v14 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v195 = *(_QWORD *)(v207 + 248);
        v196 = *(_WORD *)(v195 + 6);
        if ( v196 > 0x40u || (v196 & 1) != 0 )
        {
          v196 = 0;
        }
        v197 = *(_QWORD *)(v10 + 192);
        v198 = *(_QWORD *)(v10 + 48);
        v205 = *(unsigned __int8 *)(v197 + 64) >> 1;
        McTemplateU0ppwwpidpwdd_EtwWriteTransfer(
          *(unsigned __int8 *)(v197 + 65),
          v205,
          KeGetCurrentThread(),
          v207,
          *(unsigned __int16 *)(v207 + 7872) >> 1,
          *(_QWORD *)(v207 + 7880),
          v196 >> 1,
          v195 + 32,
          v198,
          *(_QWORD *)(v198 + 8),
          *(_DWORD *)(v198 + 4),
          v10,
          v205,
          v197 + 66,
          *(unsigned __int8 *)(v197 + 65),
          *(_DWORD *)(v10 + 4));
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
      v192 = 993542;
LABEL_700:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v192);
      return 3221225506LL;
    }
    if ( *(int *)(v14 + 176) < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v193 = *(_QWORD *)(v207 + 248);
        v194 = *(_WORD *)(v193 + 6);
        if ( v194 > 0x40u || (v194 & 1) != 0 )
        {
          v194 = 0;
        }
        Datac = v194 >> 1;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          Datac,
          &fileinfo_c10511,
          KeGetCurrentThread(),
          v207,
          *(unsigned __int16 *)(v207 + 7872) >> 1,
          *(_QWORD *)(v207 + 7880),
          Datac,
          v193 + 32,
          v14,
          *(_QWORD *)(v14 + 8),
          *(_DWORD *)(v14 + 176));
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
      v192 = 993564;
      goto LABEL_700;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    {
      return NtfsPostRequest((char *)a1, Irp[0], 0, 0);
    }
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(a6 + 100);
    v16 = *(_QWORD **)(v10 + 24);
    Bcb[0] = v16;
    ShortName[0].Buffer = &ShortName[2].Length;
    ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
    *(_DWORD *)&ShortName[0].Length = 1572864;
    *(_DWORD *)&ShortName[1].Length = 3407872;
    v17 = *(_QWORD *)(a1 + 400);
    v237 = v17;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
    {
      v213[1] = v13 | 1;
    }
    v258[1] = 0LL;
    v264[1] = 0LL;
    if ( (*(_DWORD *)(v14 + 176) & 0x10000000) == 0 )
    {
      goto LABEL_15;
    }
    v139 = *(_QWORD *)(v14 + 328);
    if ( v139 )
    {
      v159 = *(_DWORD *)(v139 + 128);
      if ( v159 )
      {
        if ( !v17 || v159 != 1 || !TxfSearchNoRenameList(v17, v139) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190037, 0xF295Cu);
          }
          ExRaiseStatus(STATUS_CANT_BREAK_TRANSACTIONAL_DEPENDENCY);
        }
      }
    }
    v245 = 0;
    *(_QWORD *)v254 = 0LL;
    LODWORD(v224) = 0;
    v8 = NtfsCheckScbForLinkRemoval(a1, a5, 0, (__int64 *)v254, &v224, &plsn);
    v245 = v8;
    if ( v8 != 259 )
    {
LABEL_329:
      v208 = v8;
      if ( v8 )
      {
        goto LABEL_269;
      }
      if ( v17 )
      {
        _InterlockedOr((volatile signed __int32 *)(v17 + 16), 0x10000u);
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v164 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 144), 0LL, 5, 0, 1);
        LODWORD(v164[2].Internal) |= 0x8000u;
        v164[5].Internal = plsn.Internal;
        v165 = *(_QWORD *)(v211[0] + 320);
        v164[4].Internal = v165;
        _InterlockedIncrement((volatile signed __int32 *)(v165 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v164[4].Internal + 48));
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
      v16 = Bcb[0];
LABEL_15:
      if ( ByteOffset.QuadPart )
      {
        v270 = 0LL;
        v18 = *(_QWORD *)(ByteOffset.QuadPart + 24);
        v222[0] = v18;
        v273 = (_QWORD *)v18;
        if ( v18 )
        {
          v19 = *(_QWORD *)(ByteOffset.QuadPart + 32);
          v259 = v19;
          v20 = *(_QWORD *)(v18 + 192);
          v270 = v20;
          v271 = v19;
          v21 = *(_DWORD *)(v20 + 4);
          if ( (v21 & 1) == 0 && (!v19 || *(_BYTE *)(v19 + 88) != 4 || (v21 & 2) == 0) )
          {
            NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
          }
          if ( v19 && *(_BYTE *)(v19 + 88) == 3 && (!v16 || v20 == v16[24]) )
          {
            if ( (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF48EDu);
              }
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1001709LL);
            }
            if ( (*(_DWORD *)(v19 + 8) & 0x10) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xF48FBu);
              }
              NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 1001723LL);
            }
            v22 = *(unsigned __int16 *)(ByteOffset.QuadPart + 88);
            v23 = *(_WORD *)(ByteOffset.QuadPart + 90);
            *(_WORD *)(ByteOffset.QuadPart + 88) = v23;
            v24 = *(__m128i *)(ByteOffset.QuadPart + 88);
            v246 = v24;
            v25 = v22 + 2;
            if ( *(_WORD *)(*(_QWORD *)(ByteOffset.QuadPart + 96) + 2 * ((unsigned __int64)v22 >> 1)) != 92 )
            {
              v25 = v22;
            }
            LOWORD(Src[0]) = v23 - v25;
            WORD1(Src[0]) = v23 - v25;
            v26 = *(_QWORD *)(ByteOffset.QuadPart + 96) + v25;
            Src[1] = (void *)v26;
            *(_WORD *)(ByteOffset.QuadPart + 88) = v22;
            v27 = (unsigned __int16 *)Src[1];
            v28 = (unsigned __int16)Src[0];
            *(_QWORD *)v254 = _mm_srli_si128(v24, 8).m128i_u64[0];
            LODWORD(v224) = _mm_cvtsi128_si32(v24);
            v16 = Bcb[0];
LABEL_27:
            if ( v18 == v244 )
            {
              v8 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF29B1u);
              }
              goto LABEL_46;
            }
            v26 = 510LL;
            if ( v28 > 0x1FEu )
            {
              goto LABEL_45;
            }
            v253 = 0;
            v29 = 1;
            v228 = 1;
            v30 = 1;
            v219 = 1;
            if ( !v28 || (v28 & 1) != 0 )
            {
              v219 = 0;
              goto LABEL_45;
            }
            v31 = v28 >> 1;
            v32 = 0;
            v253 = 0;
            v26 = 255LL;
            while ( v32 < v31 )
            {
              LOWORD(Status) = 0;
              v33 = v27[v32];
              LOWORD(Status) = v33;
              if ( (unsigned __int16)v33 <= 0xFFu && (v33 & 0x80u) == 0LL )
              {
                v26 = (__int64)FsRtlLegalAnsiCharacterArray;
                if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v33) & 4) == 0 )
                {
                  goto LABEL_42;
                }
                v26 = 255LL;
              }
              if ( (_DWORD)v33 == 58 || (_DWORD)v33 == 92 )
              {
LABEL_42:
                v30 = 0;
                v219 = 0;
                break;
              }
              if ( (_DWORD)v33 != 46 )
              {
                v29 = 0;
              }
              v228 = v29;
              v253 = ++v32;
            }
            if ( v29 && v31 - 1 <= 1 )
            {
              v30 = 0;
              v219 = 0;
            }
            if ( !v30 )
            {
LABEL_45:
              v8 = -1073741773;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xF29BCu);
                v208 = STATUS_OBJECT_NAME_INVALID;
                v34 = v207;
                goto LABEL_651;
              }
              goto LABEL_46;
            }
            v35 = *(_QWORD *)(v18 + 184);
            v36 = *(_DWORD *)(v35 + 4);
            if ( (v36 & 0x100) != 0 && v18 != *(_QWORD *)(v207 + 32) )
            {
              if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
              {
                v34 = v207;
              }
              else
              {
                v34 = v207;
                if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
                {
                  v166 = *(_QWORD *)(v207 + 248);
                  v167 = *(unsigned __int16 *)(v166 + 6);
                  if ( v167 > 0x40 || (v167 & 1) != 0 )
                  {
                    v168 = 0;
                    v236 = 0;
                    LOWORD(v167) = 0;
                  }
                  else
                  {
                    v168 = *(_WORD *)(v166 + 6);
                    v236 = v168;
                  }
                  Irp[0] = (PIRP)v168;
                  Irp[1] = (PIRP)(v166 + 32);
                  *(_OWORD *)v222 = *(_OWORD *)Irp;
                  Dataa = (unsigned __int16)v167 >> 1;
                  Flags[0] = *(unsigned __int16 *)(v207 + 7872) >> 1;
                  McTemplateU0ppwwpid_EtwWriteTransfer(
                    Dataa,
                    &fileinfo_c10695,
                    KeGetCurrentThread(),
                    v207,
                    *(_QWORD *)Flags,
                    *(_QWORD *)(v207 + 7880),
                    Dataa,
                    v166 + 32,
                    v35,
                    *(_QWORD *)(v35 + 8),
                    v36);
                }
              }
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF29D4u);
              }
LABEL_215:
              v8 = -1073741790;
              v208 = STATUS_ACCESS_DENIED;
              goto LABEL_651;
            }
            if ( *(int *)(v35 + 176) < 0 && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
            {
              v26 = *(_QWORD *)(v35 + 320);
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 132), 4, 4)
                || (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)Src, 0LL) < 0 )
              {
                v34 = v207;
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
                  || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) == 0 )
                {
                  v18 = v222[0];
                }
                else
                {
                  v169 = *(_QWORD *)(v207 + 248);
                  v170 = *(unsigned __int16 *)(v169 + 6);
                  if ( v170 > 0x40 || (v170 & 1) != 0 )
                  {
                    v171 = 0;
                    v227 = 0;
                    LOWORD(v170) = 0;
                  }
                  else
                  {
                    v171 = *(_WORD *)(v169 + 6);
                    v227 = v171;
                  }
                  v235[0] = v171;
                  v235[1] = v169 + 32;
                  v279 = *(_OWORD *)v235;
                  v18 = v222[0];
                  v172 = *(_QWORD *)(v222[0] + 184);
                  Flags[0] = *(unsigned __int16 *)(v207 + 7872) >> 1;
                  McTemplateU0ppwwpidd_EtwWriteTransfer(
                    v172,
                    &fileinfo_c10732,
                    KeGetCurrentThread(),
                    v207,
                    *(_QWORD *)Flags,
                    *(_QWORD *)(v207 + 7880),
                    (unsigned __int16)v170 >> 1,
                    v169 + 32,
                    v172,
                    *(_QWORD *)(v172 + 8),
                    *(_DWORD *)(v172 + 176),
                    *(_DWORD *)(v172 + 4));
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF29FAu);
                  v8 = -1073741790;
                  v208 = STATUS_ACCESS_DENIED;
                  goto LABEL_651;
                }
                goto LABEL_215;
              }
              v16 = Bcb[0];
            }
            v37 = v16[23];
            if ( *(_QWORD *)(v37 + 112) )
            {
              NtfsAcquirePagingResourceExclusive(a1, v37, 1u);
              v213[0] |= 2u;
              v16 = Bcb[0];
            }
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v16, 0);
            if ( (v213[0] & 2) == 0 )
            {
              v38 = *((_QWORD *)Bcb[0] + 23);
              if ( *(_QWORD *)(v38 + 112) )
              {
                NtfsReleaseFcbEx(a1, v38, 0);
                NtfsAcquirePagingResourceExclusive(a1, *((_QWORD *)Bcb[0] + 23), 1u);
                v213[0] |= 2u;
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Bcb[0], 0);
              }
            }
            if ( !*((_WORD *)Bcb[0] + 328) )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)Bcb[0] + 23),
                (__int64)Bcb[0],
                0,
                0LL,
                0LL,
                (_OWORD *)Bcb[0] + 41);
            }
            v39 = v235[0];
            if ( v237 )
            {
              if ( (v213[1] & 0x10) != 0 )
              {
                v8 = TxfPrepareFileForPotentialTxLinkDelete(a1, (_QWORD *)v235[0]);
                v208 = v8;
                if ( v8 )
                {
                  goto LABEL_269;
                }
              }
            }
            v40 = v244;
            if ( (*(_DWORD *)(v211[0] + 176) & 0x10000000) != 0 && !*(_WORD *)(v244 + 656) )
            {
              NtfsUpdateNormalizedName(a1, (__int64)Bcb[0], v244, 0LL, 0);
            }
            if ( (PVOID)v222[0] == Bcb[0] )
            {
              if ( LOWORD(Src[0]) == *(_WORD *)(v39 + 72) )
              {
                if ( !memcmp(Src[1], *(const void **)(v39 + 80), LOWORD(Src[0])) )
                {
                  goto LABEL_269;
                }
                v41 = v222[0];
              }
              else
              {
                v41 = v222[0];
              }
              goto LABEL_63;
            }
            v41 = v222[0];
            if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v222[0], 0);
            }
            else
            {
              if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v222[0] + 184), v222[0], 66) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993900LL);
              }
              if ( (*(_DWORD *)(v222[0] + 200) & 0x200) != 0 )
              {
                NtfsSnapshotScb((_QWORD *)a1, v222[0]);
              }
            }
            v122 = *(_QWORD *)(v222[0] + 184);
            if ( (*(_DWORD *)(v122 + 176) & 0x400) != 0 )
            {
              CurrentFileInfo = TxfGetCurrentFileInfo(a1, v122, 0, 0, 0LL);
              if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
              {
                v8 = -1073741183;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_268;
                }
                v138 = 993938;
                goto LABEL_326;
              }
            }
            if ( !*(_WORD *)(*(_QWORD *)(v222[0] + 184) + 188LL) )
            {
              v8 = -1073741738;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xF2A9Fu);
              }
              goto LABEL_268;
            }
            v213[2] |= 2u;
            if ( !*(_WORD *)(v222[0] + 656) )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0
                && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
                && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0
                && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v207 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 993976LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *(_QWORD *)(v222[0] + 184),
                v222[0],
                0,
                0LL,
                0LL,
                (_OWORD *)(v222[0] + 656));
            }
            if ( (*(_DWORD *)(v19 + 4) & 8) == 0 || (*(_DWORD *)(v211[0] + 176) & 0x10000000) == 0 )
            {
LABEL_63:
              v42 = v223;
              v43 = *(_DWORD *)(v223 + 4);
              if ( (*(_BYTE *)(*(_QWORD *)(v39 + 192) + 65LL) & 3) != 0 && (v43 & 1) != 0 )
              {
                v213[2] |= 4u;
              }
              if ( (v43 & 1) != 0
                && ((v43 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v41 + 184) + 16LL) & 0x400) == 0) )
              {
                v44 = 1;
                v45 = 1;
                v238 = 1;
              }
              else
              {
                v45 = 0;
                v238 = 0;
                v44 = 1;
              }
              v46 = LOWORD(Src[0]) + 66;
              v251 = v46;
              if ( LOWORD(Src[0]) == -66 )
              {
                v49 = P;
              }
              else
              {
                if ( v46 > 0xFFFF )
                {
                  IndexEntry = 0;
                  v51 = *(_QWORD *)v220;
LABEL_77:
                  v53 = v213[0] & 0xDF | (32 * (IndexEntry & 1));
                  v213[0] = v53;
                  if ( *(_DWORD *)(v51 + 28) )
                  {
                    NtfsCheckpointCurrentTransaction(v51);
                    NtfsReleaseSharedResources(v51);
                    NtfsReleaseExclusiveScbIfOwned(v51, *(_QWORD *)(v207 + 48));
                    v53 = v213[0];
                    v42 = v223;
                  }
                  v54 = v237;
                  if ( v237 )
                  {
                    v153 = *(_QWORD *)(v41 + 184);
                    if ( *(_QWORD *)(v211[0] + 320) != *(_QWORD *)(v153 + 320) )
                    {
                      if ( (v53 & 0x20) == 0 )
                      {
                        goto LABEL_522;
                      }
                      v233 = *(_DWORD *)v213;
                      BYTE1(v233) = v213[1] | 0x20;
                      v154 = *(_DWORD *)(v42 + 4);
                      if ( (v154 & 1) == 0 || (v154 & 0x4000000) == 0 && (*(_DWORD *)(v153 + 16) & 0x400) != 0 )
                      {
                        v44 = 0;
                      }
                      NtfsCheckLinkForRename(
                        v211[0],
                        v235[0],
                        v234 + 16,
                        *(_QWORD *)v234,
                        (const void **)Src,
                        v44,
                        (__int64)&v233);
                      if ( (v233 & 0x2000) == 0 || (v233 & 0x200) != 0 || (v227 & 1) != 0 )
                      {
LABEL_522:
                        if ( NtfsStatusDebugFlags )
                        {
                          NtfsStatusTraceAndDebugInternal(v51, 0xC0190038, 0xF2BA8u);
                        }
                        NtfsRaiseStatusInternal(v51, -1072103368, 0, 0, 994216LL);
                      }
                      v8 = -1073741771;
                      if ( !NtfsStatusDebugFlags )
                      {
                        goto LABEL_268;
                      }
                      v138 = 994204;
                      goto LABEL_326;
                    }
                  }
                  v8 = TxfCheckTargetForRename(v51, (__int64)Src, v41);
                  Status = v8;
                  v208 = v8;
                  if ( !v8 )
                  {
                    v55 = v222[0];
                    if ( !v54
                      || (v144 = *(_QWORD *)(v222[0] + 184), v145 = *(_DWORD *)(v144 + 8), v145 == 5)
                      || *(_DWORD *)(*(_QWORD *)(v144 + 320) + 88LL) == v145
                      || (v146 = *(_QWORD *)(v144 + 328)) != 0
                      && (*(_QWORD *)(v146 + 24) == v54 || TxfSearchNoRenameList(v54, v146)) )
                    {
                      v56 = v223;
                    }
                    else
                    {
                      TxfPrepareFileForTxfLogging(
                        v51,
                        *(PERESOURCE *)(v51 + 400),
                        *(_QWORD *)(v55 + 184),
                        0LL,
                        0LL,
                        0,
                        1,
                        (*(_DWORD *)(v51 + 12) & 0x100) == 0);
                      v234 = 0LL;
                      if ( Bcb[1] )
                      {
                        CcUnpinData(Bcb[1]);
                        Bcb[1] = 0LL;
                      }
                      v56 = v223;
                      v147 = *(_DWORD *)(v223 + 4);
                      v148 = (v147 & 1) != 0
                          && ((v147 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v55 + 184) + 16LL) & 0x400) == 0);
                      v179 = NtfsLookupEntry(
                               (_QWORD *)v51,
                               v55,
                               v148,
                               (unsigned __int16 *)Src,
                               (__int64 *)&P,
                               &v230,
                               0LL,
                               &v234,
                               &Bcb[1],
                               0LL);
                      v213[0] = v213[0] & 0xDF | (32 * (v179 & 1));
                      if ( *(_DWORD *)(v51 + 28) )
                      {
                        NtfsCheckpointCurrentTransaction(v51);
                        NtfsReleaseSharedResources(v51);
                        NtfsReleaseExclusiveScbIfOwned(v51, *(_QWORD *)(v207 + 48));
                      }
                    }
                    v57 = v213[1];
                    if ( (v213[0] & 0x20) == 0 )
                    {
                      v58 = v235[0];
LABEL_85:
                      if ( (v57 & 0x40) != 0 )
                      {
                        v59 = 4;
                        if ( (*(_DWORD *)(v211[0] + 176) & 0x10000000) == 0 )
                        {
                          v59 = 2;
                        }
                        v60 = v223;
                        v61 = v222[0];
                        NtfsCheckIndexForAddOrDelete(v51, (__int64)Irp[0], *(_QWORD **)(v222[0] + 184), v59, v223);
                        v57 = v213[1];
                      }
                      else
                      {
                        v60 = v223;
                        v61 = v222[0];
                      }
                      if ( (v213[2] & 2) != 0 && *(_BYTE *)(*(_QWORD *)(v61 + 184) + 38LL) != *(_BYTE *)(v211[0] + 38) )
                      {
                        v130 = v227;
                        if ( (v227 & 8) == 0 )
                        {
                          ExAcquireResourceExclusiveLite((PERESOURCE)(v207 + 10688), 1u);
                          v131 = v213[2] | 0x40;
                          v213[2] |= 0x40u;
                          v132 = *(unsigned __int8 *)(v211[0] + 38);
                          if ( !(_BYTE)v132
                            || (v133 = *(_QWORD *)(v207 + 8 * v132 + 10904)) == 0
                            || (v134 = *(_DWORD *)(v133 + 4), (v134 & 4) == 0)
                            && ((v134 & 0x10) == 0 || *(_WORD *)(v211[0] + 188) == 1) )
                          {
                            v135 = v222[0];
                            v136 = *(unsigned __int8 *)(*(_QWORD *)(v222[0] + 184) + 38LL);
                            if ( !(_BYTE)v136
                              || (v151 = *(_QWORD *)(v207 + 8 * v136 + 10904)) == 0
                              || (v152 = *(_DWORD *)(v151 + 4), (v152 & 8) == 0)
                              && ((v152 & 0x20) == 0 || *(_WORD *)(v211[0] + 188) == 1) )
                            {
                              v213[2] = v131 | 0x80;
                              v137 = v226;
                              if ( (v130 & 0x10) != 0 )
                              {
                                v137 = 1;
                              }
                              v226 = v137;
                              v240 = v137;
                              if ( (v130 & 0x20) != 0 )
                              {
                                v137 |= 2u;
                                v226 = v137;
                                v240 = v137;
                              }
                              if ( (v130 & 0x80u) != 0 )
                              {
                                v137 |= 4u;
                                v226 = v137;
                                v240 = v137;
                              }
                              if ( (v130 & 0x100) != 0 )
                              {
                                v137 |= 8u;
                                v226 = v137;
                                v240 = v137;
                              }
                              if ( (*(_DWORD *)(v211[0] + 176) & 0x10000000) != 0 )
                              {
                                if ( !*(_BYTE *)(*(_QWORD *)(v222[0] + 184) + 38LL) )
                                {
                                  v180 = *(_DWORD **)v220;
                                  v8 = NtfsChangeStorageReserveId(
                                         *(__int64 *)v220,
                                         (__int64)Irp[0],
                                         v211[0],
                                         v60,
                                         0,
                                         v137);
                                  v208 = v8;
                                  if ( !v8 )
                                  {
                                    ExReleaseResourceLite((PERESOURCE)(v207 + 10688));
                                    v213[2] &= ~0x40u;
                                    NtfsCheckpointCurrentTransaction((__int64)v180);
                                    v180[92] = *(unsigned __int8 *)(*(_QWORD *)(v135 + 184) + 38LL);
                                    v180[93] = v226;
                                    v180[3] |= 4u;
                                    NtfsRaiseStatusInternal((__int64)v180, -1073741608, 0, 0, 994503LL);
                                  }
                                  goto LABEL_269;
                                }
                                v213[3] |= 1u;
                              }
                            }
                          }
                          ExReleaseResourceLite((PERESOURCE)(v207 + 10688));
                          v213[2] &= ~0x40u;
                          v57 = v213[1];
                        }
                      }
                      v26 = *(unsigned __int8 *)(*(_QWORD *)(v58 + 192) + 65LL);
                      LOBYTE(v26) = v26 & 3;
                      if ( (_BYTE)v26 == 2 )
                      {
                        memset(v277, 0, 0x58uLL);
                        v272 = 0LL;
                        NtfsLookupPrimaryLink(v51, v211[0], v277, &v272);
                        v127 = (unsigned __int8 *)v272;
                        PoolWithTag = ExAllocatePoolWithTag(
                                        (POOL_TYPE)(PoolType | 0x10),
                                        2LL * *((unsigned __int8 *)v272 + 64) + 66,
                                        'FFtN');
                        memmove(PoolWithTag, v127, 2LL * v127[64] + 66);
                        if ( v277[2] )
                        {
                          CcUnpinData(v277[2]);
                          v277[2] = 0LL;
                        }
                        if ( v277[5] )
                        {
                          CcUnpinData(v277[5]);
                          v277[5] = 0LL;
                        }
                        v26 = (__int64)v277[9];
                        if ( v277[9] )
                        {
                          CcUnpinData(v277[9]);
                          v277[9] = 0LL;
                        }
                        v57 = v213[1];
                      }
                      if ( (v213[0] & 0x20) == 0 || (v57 & 0x20) == 0 )
                      {
                        v62 = (unsigned __int16)v258[0];
                        goto LABEL_93;
                      }
                      v115 = v234 + 16;
                      v18 = v222[0];
                      v116 = *(unsigned __int16 *)(v222[0] + 656) + 2 + 2 * *(unsigned __int8 *)(v234 + 80);
                      v252 = v116;
                      if ( v116 <= 0xFFFE )
                      {
                        WORD1(v258[0]) = v116;
                        v117 = (char *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (unsigned __int16)v116,
                                         'FFtN');
                        v258[1] = v117;
                        memmove(v117, *(const void **)(v18 + 664), *(unsigned __int16 *)(v18 + 656));
                        v118 = &v117[*(unsigned __int16 *)(v18 + 656)];
                        v262 = v118;
                        v119 = v118;
                        v120 = (__int16)v118;
                        if ( v18 != *(_QWORD *)(v207 + 32) )
                        {
                          *(_WORD *)v118 = 92;
                          v119 = v118 + 2;
                          v118 = v119;
                          v262 = v119;
                          v120 = (__int16)v119;
                        }
                        memmove(v119, (const void *)(v115 + 66), 2LL * *(unsigned __int8 *)(v115 + 64));
                        Buf2[1] = v118;
                        LOWORD(Buf2[0]) = 2 * *(unsigned __int8 *)(v115 + 64);
                        WORD1(Buf2[0]) = Buf2[0];
                        v62 = v120 + LOWORD(Buf2[0]) - LOWORD(v258[1]);
                        LOWORD(v258[0]) = v62;
                        if ( (v213[1] & 2) == 0 )
                        {
                          v63 = NtfsRemoveSupersededTarget(
                                  *(__int64 *)v220,
                                  v237,
                                  v222[0],
                                  (_QWORD *)v234,
                                  v115,
                                  v211[0],
                                  Irp[0],
                                  v223,
                                  (v227 & 2) != 0,
                                  (v227 & 0x40) != 0,
                                  (const void **)Buf2,
                                  (__int64)&v210);
                          Status = v63;
                          v208 = v63;
                          if ( v63 )
                          {
                            goto LABEL_650;
                          }
                          v57 = v213[1];
                          goto LABEL_94;
                        }
                        v211[1] = v211[0];
                        if ( v237 )
                        {
                          v231[0] = 1;
                          v64 = 14;
                          v181 = 14;
                          v260 = 14;
                          v182 = *(_DWORD *)(v223 + 4);
                          if ( (v182 & 1) != 0
                            && ((v182 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v222[0] + 184) + 16LL) & 0x400) == 0) )
                          {
                            v181 = 15;
                            v260 = 15;
                          }
                          Lcb = NtfsCreateLcb(
                                  *(__int64 *)v220,
                                  v222[0],
                                  v211[0],
                                  (const void **)Buf2,
                                  *(_BYTE *)(v115 + 65),
                                  (__int64)v231);
                          v184 = TxfPrepareFileForPotentialTxLinkDelete(*(__int64 *)v220, Lcb);
                          Status = v184;
                          v208 = v184;
                          if ( v184 < 0 )
                          {
                            if ( NtfsStatusDebugFlags
                              && (unsigned int)v184 < 0xFFFFFFED
                              && v184 != -1073741802
                              && v184 != -1073741807
                              && (unsigned int)(v184 + 2147483643) > 1
                              && v184 != -1073741608 )
                            {
                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v220, v184, 0xF2DA0u);
                              v184 = Status;
                            }
                            ExRaiseStatus(v184);
                          }
                          if ( (v213[1] & 8) != 0 )
                          {
                            TxfDeleteFile(*(_QWORD **)v220, v211[0], (__int64)Lcb, v181, &v213[6], 0LL, 0LL);
                          }
                          else
                          {
                            v242 = (__int64)v283;
                            *((_QWORD *)&v283[0] + 1) = &v283[2];
                            *((_QWORD *)&v283[1] + 1) = (char *)&v283[3] + 8;
                            LODWORD(v283[0]) = 1572864;
                            LODWORD(v283[1]) = 3407872;
                            v214 = *(_BYTE *)(Lcb[24] + 65LL);
                            v229 = v214;
                            TxfRemoveLink(*(__int64 *)v220, v211[0], (__int64)Lcb, (unsigned __int16 *)v283, 0LL);
                          }
                          v57 = v213[1];
                          v63 = Status;
LABEL_95:
                          if ( Bcb[1] )
                          {
                            CcUnpinData(Bcb[1]);
                            Bcb[1] = 0LL;
                            v57 = v213[1];
                          }
                          if ( (v57 & 0x10) != 0 )
                          {
                            if ( (v57 & 8) != 0 )
                            {
                              LOBYTE(v284[9]) = 0;
                              if ( v237 )
                              {
                                v265 = 14;
                                v149 = *(_DWORD *)(v223 + 4);
                                if ( (v149 & 1) != 0
                                  && ((v149 & 0x4000000) != 0
                                   || (*(_DWORD *)(*(_QWORD *)(v222[0] + 184) + 16LL) & 0x400) == 0) )
                                {
                                  v64 = 15;
                                  v265 = 15;
                                }
                                if ( v63 < 0 )
                                {
                                  if ( NtfsStatusDebugFlags
                                    && (unsigned int)v63 < 0xFFFFFFED
                                    && v63 != -1073741802
                                    && v63 != -1073741807
                                    && (unsigned int)(v63 + 2147483643) > 1
                                    && v63 != -1073741608 )
                                  {
                                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v220, v63, 0xF2E0Cu);
                                  }
                                  ExRaiseStatus(v63);
                                }
                                if ( (v57 & 0x40) != 0 )
                                {
                                  v242 = (__int64)ShortName;
                                  v67 = v235[0];
                                  v214 = *(_BYTE *)(*(_QWORD *)(v235[0] + 192) + 65LL);
                                  v229 = v214;
                                  TxfRemoveLink(*(__int64 *)v220, v211[0], v235[0], &ShortName[0].Length, 0LL);
                                  v65 = v207;
                                }
                                else
                                {
                                  if ( *(int *)(v207 + 4) < 0 || (v185 = v284, (*(_DWORD *)(v243 + 80) & 0x20000) != 0) )
                                  {
                                    v185 = 0LL;
                                  }
                                  v67 = v235[0];
                                  TxfDeleteFile(
                                    *(_QWORD **)v220,
                                    v211[0],
                                    v235[0],
                                    v64,
                                    &v213[6],
                                    &ShortName[0].Length,
                                    (__int64)v185);
                                  v65 = v207;
                                }
                              }
                              else
                              {
                                v65 = v207;
                                if ( *(int *)(v207 + 4) < 0 || (*(_DWORD *)(v243 + 80) & 0x20000) != 0 )
                                {
                                  v66 = 0LL;
                                }
                                else
                                {
                                  v66 = v284;
                                }
                                v67 = v235[0];
                                NtfsRemoveLink(
                                  *(__int64 *)v220,
                                  (LARGE_INTEGER *)v211[0],
                                  (__int64)Bcb[0],
                                  (const void **)(v235[0] + 72),
                                  (__int64)ShortName,
                                  (__int64)v66);
                                ++*(_WORD *)&v213[4];
                              }
                              v68 = v223;
                              v69 = *(_DWORD *)(v223 + 4);
                              if ( (v69 & 8) == 0
                                && (*(_DWORD *)(v211[0] + 176) & 0x10000000) == 0
                                && *(int *)(v65 + 4) >= 0
                                && (*(_DWORD *)(v243 + 80) & 0x20000) == 0 )
                              {
                                v70 = *(_BYTE *)(*(_QWORD *)(v67 + 192) + 65LL);
                                v284[0] = *(_QWORD *)(v211[0] + 128);
                                BYTE1(v284[9]) = (v70 & 2) != 0;
                                v71 = (v69 & 0x4000000) == 0
                                   && (*(_DWORD *)(*((_QWORD *)Bcb[0] + 23) + 16LL) & 0x400) != 0;
                                FsRtlAddToTunnelCacheEx(
                                  (TUNNEL *)(v65 + 4720),
                                  *(_QWORD *)(*((_QWORD *)Bcb[0] + 23) + 8LL),
                                  ShortName,
                                  &ShortName[1],
                                  v71 | (2 * BYTE1(v284[9])),
                                  0x50u,
                                  v284);
                              }
                              v57 = v213[1];
                            }
                            else
                            {
                              v68 = v223;
                            }
                            if ( (v57 & 1) != 0 )
                            {
                              v264[1] = ExAllocatePoolWithTag(
                                          (POOL_TYPE)(PoolType | 0x10),
                                          *(unsigned __int16 *)(v68 + 16),
                                          'FFtN');
                              memmove(v264[1], *(const void **)(v68 + 24), *(unsigned __int16 *)(v68 + 16));
                              LOWORD(v264[0]) = *(_WORD *)(v68 + 16);
                              WORD1(v264[0]) = v264[0];
                              LOWORD(v233) = *(_WORD *)(v68 + 32);
                              v57 = v213[1];
                            }
                          }
                          if ( (v57 & 0x40) == 0 )
                          {
                            v81 = *(_QWORD *)v220;
                            v79 = v235[0];
LABEL_159:
                            v87 = v223;
                            if ( v213[2] >= 0 )
                            {
                              goto LABEL_160;
                            }
                            Status = NtfsChangeStorageReserveId(
                                       v81,
                                       (__int64)Irp[0],
                                       v211[0],
                                       v223,
                                       *(unsigned __int8 *)(*(_QWORD *)(v222[0] + 184) + 38LL),
                                       v226);
                            v208 = Status;
                            if ( !Status )
                            {
                              v57 = v213[1];
LABEL_160:
                              if ( (*(_DWORD *)(v211[0] + 4) & 0x10) != 0 )
                              {
                                NtfsUpdateStandardInformation(v81, v211[0], 0LL);
                                v57 = v213[1];
                              }
                              if ( (v57 & 2) != 0 )
                              {
                                if ( (v57 & 0x20) != 0 )
                                {
                                  v57 |= 0x80u;
                                  v213[1] = v57;
                                }
                                else
                                {
                                  v213[2] |= 1u;
                                }
                              }
                              if ( (*(_DWORD *)(v211[0] + 176) & 0x10000000) != 0 )
                              {
                                v143 = (v57 & 0x40) == 0;
                                v88 = v222[0];
                                if ( !v143 )
                                {
                                  NtfsUpdateNormalizedName(v81, v222[0], v244, (unsigned __int8 *)P, 1);
                                }
                              }
                              else
                              {
                                v88 = v222[0];
                              }
                              if ( v259 && (*(_DWORD *)(v259 + 4) & 8) != 0 )
                              {
                                v26 = *(unsigned __int16 *)(v88 + 656);
                                v142 = v26 + LOWORD(Src[0]) + 2;
                                v252 = v142;
                                if ( v142 > 0xFFFE )
                                {
                                  v8 = -1073741562;
                                  if ( NtfsStatusDebugFlags )
                                  {
                                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF3037u);
                                  }
                                  goto LABEL_268;
                                }
                                LODWORD(v224) = (unsigned __int16)(v26 + LOWORD(Src[0]) + 2);
                                v246.m128i_i16[0] = v26 + LOWORD(Src[0]) + 2;
                                v246.m128i_i16[1] = v246.m128i_i16[0];
                                v247 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v246.m128i_u16[0], 'FFtN');
                                v246.m128i_i64[1] = (__int64)v247;
                                v263 = v247;
                                memmove(v247, *(const void **)(v222[0] + 664), *(unsigned __int16 *)(v222[0] + 656));
                                v186 = *(unsigned __int16 *)(v222[0] + 656);
                                v187 = (char *)v247 + v186;
                                v262 = (char *)v247 + v186;
                                if ( (_DWORD)v186 == 2 )
                                {
                                  LODWORD(v224) = v142 - 2;
                                  v246.m128i_i16[0] = v142 - 2;
                                }
                                else
                                {
                                  *(_WORD *)v187 = 92;
                                  v187 += 2;
                                  v262 = v187;
                                }
                                memmove(v187, Src[1], LOWORD(Src[0]));
                              }
                              v89 = (unsigned __int8 *)P;
                              v90 = P;
                              v91 = *((_BYTE *)P + 65) & 3;
                              if ( (v213[2] & 2) != 0 )
                              {
                                if ( v91 == 2 )
                                {
                                  v90 = 0LL;
                                }
                                v18 = v222[0];
                                NtfsMoveLinkToNewDir(
                                  v81,
                                  &v246,
                                  (const void **)Src,
                                  v206[0],
                                  v222[0],
                                  v211[0],
                                  v236,
                                  v79,
                                  *(int *)v213,
                                  (const void **)Buf2,
                                  v209,
                                  (__int64)PoolWithTag,
                                  (__int64)v90);
                                FsRtlCheckOplockEx((POPLOCK)(v18 + 88), Irp[0], 0x10u, 0LL, 0LL, 0LL);
                              }
                              else
                              {
                                if ( v91 == 2 )
                                {
                                  v90 = 0LL;
                                }
                                NtfsRenameLinkInDir(
                                  v81,
                                  (__int64)Bcb[0],
                                  v211[0],
                                  v236,
                                  v79,
                                  (const void **)Src,
                                  v206[0],
                                  *(int *)v213,
                                  (const void **)Buf2,
                                  v209,
                                  (__int64)PoolWithTag,
                                  (__int64)v90);
                                v18 = v222[0];
                              }
                              v213[8] = 1;
                              *(_DWORD *)(v81 + 12) |= 0x2000000u;
                              FsRtlCheckOplockEx((POPLOCK)Bcb[0] + 11, Irp[0], 0x10u, 0LL, 0LL, 0LL);
                              v92 = v211[0];
                              if ( (*(_DWORD *)(v211[0] + 176) & 0x10000000) != 0 && (v213[1] & 0x40) != 0 )
                              {
                                NtfsUpdateNormalizedName(v81, v18, v244, v89, 0);
                                v92 = v211[0];
                              }
                              if ( (v213[1] & 0x10) != 0 )
                              {
                                v93 = *((_QWORD *)Bcb[0] + 23);
                                v244 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                v94 = *(_QWORD *)(v93 + 104);
                                v95 = *(_WORD *)(v94 + 4);
                                v216 = 0;
                                v96 = *(_WORD *)(v94 + 4);
                                if ( (v96 & 7) != 0 )
                                {
                                  if ( (v96 & 2) != 0
                                    && *(_QWORD *)(v93 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v93 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v216 = 0;
                                  }
                                  if ( (v96 & 4) != 0
                                    && *(_QWORD *)(v93 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v93 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v216 = 0;
                                  }
                                  if ( (v96 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v96 & 6) != 0
                                     || (*(_DWORD *)(v93 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v93 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v93 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v216 = 0;
                                  }
                                }
                                v97 = *(_QWORD *)(v93 + 104);
                                if ( (*(_WORD *)(v97 + 4) & 7) != 0 )
                                {
                                  _InterlockedAnd16((volatile signed __int16 *)(v97 + 4), 0xFFF8u);
                                }
                                if ( (v95 & 2) == 0 )
                                {
                                  *(_QWORD *)(v93 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                }
                                if ( (v95 & 4) == 0 )
                                {
                                  *(_QWORD *)(v93 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                }
                                if ( (v95 & 1) == 0 )
                                {
                                  *(_QWORD *)(v93 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                }
                                *(_DWORD *)(v93 + 4) |= 0x10u;
                                *(_DWORD *)(v93 + 184) |= 0xA0000010;
                                v92 = v211[0];
                              }
                              v98 = ~(*(_DWORD *)(v92 + 176) >> 6) & 0x400000;
                              v255 = v98;
                              v237 = 0LL;
                              if ( (*(_DWORD *)(v87 + 4) & 0x20) != 0 )
                              {
                                if ( (v98 & 0x400000) != 0 )
                                {
                                  v98 |= 0x200000u;
                                  v255 = v98;
                                }
                                v218 = 0;
                                v140 = *(_WORD *)(*(_QWORD *)(v92 + 104) + 4LL);
                                if ( (v140 & 7) != 0 )
                                {
                                  if ( (v140 & 2) != 0
                                    && *(_QWORD *)(v211[0] + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v211[0] + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v218 = 0;
                                  }
                                  if ( (v140 & 4) != 0
                                    && *(_QWORD *)(v92 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v92 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v218 = 0;
                                  }
                                  if ( (v140 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v140 & 6) != 0
                                     || (*(_DWORD *)(v92 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v92 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v92 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v218 = 0;
                                  }
                                }
                                v141 = *(_QWORD *)(v92 + 104);
                                if ( (*(_WORD *)(v141 + 4) & 7) != 0 )
                                {
                                  _InterlockedAnd16((volatile signed __int16 *)(v141 + 4), 0xFFF8u);
                                }
                              }
                              else
                              {
                                v237 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                v99 = *(_QWORD *)(v211[0] + 104);
                                v100 = *(_WORD *)(v99 + 4);
                                v217 = 0;
                                v101 = *(_WORD *)(v99 + 4);
                                if ( (v101 & 7) != 0 )
                                {
                                  if ( (v101 & 2) != 0
                                    && *(_QWORD *)(v211[0] + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v211[0] + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v217 = 0;
                                  }
                                  if ( (v101 & 4) != 0
                                    && *(_QWORD *)(v92 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v92 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v217 = 0;
                                  }
                                  if ( (v101 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v101 & 6) != 0
                                     || (*(_DWORD *)(v92 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v92 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v92 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v217 = 0;
                                  }
                                }
                                v102 = *(_QWORD *)(v92 + 104);
                                if ( (*(_WORD *)(v102 + 4) & 7) != 0 )
                                {
                                  _InterlockedAnd16((volatile signed __int16 *)(v102 + 4), 0xFFF8u);
                                }
                                if ( (v100 & 4) == 0 )
                                {
                                  *(_QWORD *)(v92 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                }
                                v98 |= 0x200000u;
                                v255 = v98;
                              }
                              if ( (*(_DWORD *)(v87 + 4) & v98) != v98 )
                              {
                                _InterlockedOr((volatile signed __int32 *)(v87 + 4), v98);
                              }
                              v103 = v213[1];
                              if ( (v213[1] & 1) == 0 )
                              {
LABEL_207:
                                *(_WORD *)(v211[0] + 190) -= *(_WORD *)&v213[4];
                                v26 = v211[0];
                                *(_WORD *)(v211[0] + 188) -= *(_WORD *)&v213[4];
                                v8 = Status;
                                v34 = v207;
                                goto LABEL_651;
                              }
                              v104 = 0;
                              v248 = 0;
                              v105 = 0;
                              v249 = 0;
                              if ( v258[1] && (v213[1] & 0x20) != 0 )
                              {
                                v106 = v213[2];
                                if ( (v213[2] & 8) == 0 && (v213[1] & 4) == 0
                                  || (v213[1] & 0x40) != 0 && (v213[1] & 0x10) != 0 && (v213[2] & 0x20) == 0 )
                                {
                                  v108 = 2;
                                  v107 = v207;
                                  NtfsReportDirNotify(
                                    v81,
                                    v18,
                                    v207,
                                    (unsigned __int16 *)v258,
                                    v62 - LOWORD(Buf2[0]),
                                    0LL,
                                    ((*(_DWORD *)(v211[1] + 176) & 0x10000000) != 0) + 1,
                                    2,
                                    *(_QWORD *)(v18 + 184),
                                    v211[1]);
                                  v106 = v213[2];
                                  v103 = v213[1];
LABEL_196:
                                  if ( (v103 & 0x10) != 0 )
                                  {
                                    if ( (v106 & 2) == 0 && (v103 & 0x40) != 0 )
                                    {
                                      v238 = 4;
                                      v108 = 4;
                                    }
                                    NtfsReportDirNotify(
                                      v81,
                                      (__int64)Bcb[0],
                                      v107,
                                      (unsigned __int16 *)v264,
                                      (unsigned __int16)v233,
                                      0LL,
                                      ((*(_DWORD *)(v211[0] + 176) & 0x10000000) != 0) + 1,
                                      v108,
                                      *((_QWORD *)Bcb[0] + 23),
                                      v211[0]);
                                    v106 = v213[2];
                                    v103 = v213[1];
                                  }
                                  if ( (v213[0] & 0x20) == 0
                                    || (v106 & 8) != 0 && (v103 & 4) == 0
                                    || (v103 & 0x20) != 0
                                    && ((v103 & 4) == 0 || (v103 & 0x40) != 0 && (v103 & 0x10) != 0) )
                                  {
                                    v104 = ((*(_DWORD *)(v211[0] + 176) & 0x10000000) != 0) + 1;
                                    v105 = (2 * (~v106 & 2)) | 1;
                                  }
                                  else
                                  {
                                    if ( (v103 & 0x20) == 0 || (v103 & 2) != 0 )
                                    {
                                      goto LABEL_204;
                                    }
                                    v104 = 508;
                                    v105 = 3;
                                  }
                                  v249 = v105;
                                  v248 = v104;
LABEL_204:
                                  if ( v104 )
                                  {
                                    NtfsReportDirNotify(
                                      v81,
                                      v18,
                                      v107,
                                      (unsigned __int16 *)&v246,
                                      (unsigned __int16)v224 - LOWORD(Src[0]),
                                      0LL,
                                      v104,
                                      v105,
                                      *(_QWORD *)(v18 + 184),
                                      v211[0]);
                                    v109 = v246.m128i_i16[0];
                                  }
                                  else
                                  {
                                    v109 = v224;
                                  }
                                  if ( v213[7] && ((v104 & 4) == 0 || v105 != 3) )
                                  {
                                    NtfsReportDirNotify(
                                      v81,
                                      v18,
                                      v107,
                                      (unsigned __int16 *)&v246,
                                      v109 - LOWORD(Src[0]),
                                      0LL,
                                      4,
                                      3,
                                      *(_QWORD *)(v18 + 184),
                                      v211[0]);
                                  }
                                  goto LABEL_207;
                                }
                              }
                              else
                              {
                                v106 = v213[2];
                              }
                              v107 = v207;
                              v108 = 2;
                              goto LABEL_196;
                            }
LABEL_650:
                            v8 = Status;
                            goto LABEL_269;
                          }
                          if ( (v213[2] & 2) == 0 || (v227 & 4) != 0 )
                          {
                            if ( (v213[2] & 2) != 0 )
                            {
                              v72 = (_QWORD *)v222[0];
                            }
                            else
                            {
                              *(_DWORD *)&v213[12] = *(_DWORD *)(v211[0] + 176);
                              v72 = (_QWORD *)v222[0];
                              if ( (*(_DWORD *)(*(_QWORD *)(v222[0] + 184) + 176LL) & 0x180000) != 0x180000
                                && (*(_DWORD *)(v211[0] + 176) & 0x180000) == 0x180000 )
                              {
                                *(_DWORD *)(v211[0] + 176) &= 0xFFE7FFFF;
                                v213[7] = 1;
                                goto LABEL_576;
                              }
                            }
                          }
                          else
                          {
                            *(_DWORD *)&v213[12] = *(_DWORD *)(v211[0] + 176);
                            v128 = *(_DWORD *)(v211[0] + 176);
                            v72 = (_QWORD *)v222[0];
                            if ( (*(_DWORD *)(*(_QWORD *)(v222[0] + 184) + 176LL) & 0x180000) == 0x180000 )
                            {
                              *(_DWORD *)(v211[0] + 176) = v128 | 0x180000;
                            }
                            else
                            {
                              if ( (v128 & 0x180000) == 0x180000 )
                              {
                                *(_DWORD *)(v211[0] + 176) = v128 & 0xFFE7FFFF;
                              }
                              v129 = *(_DWORD *)(v211[0] + 176);
                              if ( (v129 & 0x180000) == 0
                                && ((v129 & 0x10000000) != 0 || (*(_DWORD *)(v72[23] + 176LL) & 0x180000) != 0x100000) )
                              {
                                *(_DWORD *)(v211[0] + 176) = v129 | *(_DWORD *)(v72[23] + 176LL) & 0x180000;
                              }
                            }
                            if ( *(_DWORD *)(v211[0] + 176) != *(_DWORD *)&v213[12] )
                            {
                              v213[7] = 1;
LABEL_576:
                              v236 = 0x8000;
                              *(_DWORD *)(v211[0] + 4) |= 0x10u;
LABEL_120:
                              if ( (*(_DWORD *)(v211[0] + 176) & 0x10000000) != 0
                                || *(int *)(v207 + 4) < 0
                                || (*(_DWORD *)(v243 + 80) & 0x20000) != 0 )
                              {
                                goto LABEL_130;
                              }
                              if ( (UNICODE_STRING *)v242 == ShortName )
                              {
                                v283[0] = ShortName[0];
                                v283[1] = ShortName[1];
                                v283[2] = ShortName[2];
                                v283[3] = ShortName[3];
                                v283[4] = ShortName[4];
                                v283[5] = ShortName[5];
                                v283[6] = ShortName[6];
                                v155 = (UNICODE_STRING *)((char *)&v283[3] + 8);
                                v156 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                                if ( v156 != (UNICODE_STRING *)&ShortName[3].Buffer )
                                {
                                  v155 = v156;
                                }
                                *((_QWORD *)&v283[1] + 1) = v155;
                                v157 = (UNICODE_STRING *)&v283[2];
                                v158 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                                if ( v158 != &ShortName[2] )
                                {
                                  v157 = v158;
                                }
                                *((_QWORD *)&v283[0] + 1) = v157;
                                v242 = (__int64)v283;
                              }
                              else if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                              {
                                ExFreePoolWithTag(ShortName[1].Buffer, 0);
                              }
                              ShortName[0].Buffer = &ShortName[2].Length;
                              ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
                              *(_DWORD *)&ShortName[1].Length = 3407872;
                              *(_DWORD *)&ShortName[0].Length = 1572864;
                              v250 = 80;
                              if ( (*(_DWORD *)(v223 + 4) & 0x4000000) != 0
                                || (v73 = 1, (*(_DWORD *)(v72[23] + 16LL) & 0x400) == 0) )
                              {
                                v73 = 0;
                              }
                              if ( !FsRtlFindInTunnelCacheEx(
                                      (TUNNEL *)(v207 + 4720),
                                      *(_QWORD *)(v72[23] + 8LL),
                                      (UNICODE_STRING *)Src,
                                      ShortName,
                                      &ShortName[1],
                                      v73,
                                      &v250,
                                      v284)
                                || (v213[0] |= 0x40u, (v213[0] & 1) != 0)
                                || !LOBYTE(v284[9]) )
                              {
LABEL_130:
                                v74 = *(_QWORD *)v220;
                              }
                              else
                              {
                                v74 = *(_QWORD *)v220;
                                NtfsAcquireExclusiveScbEx(*(_QWORD **)v220, *(_QWORD *)(v207 + 160), 0);
                                v213[0] |= 1u;
                              }
                              if ( v237 )
                              {
                                LODWORD(v269[0]) = 1572864;
                                v269[1] = (__int64)&v285;
                              }
                              v75 = ShortName;
                              if ( (v213[0] & 0x40) == 0 )
                              {
                                v75 = 0LL;
                              }
                              v76 = v269;
                              if ( !v237 )
                              {
                                v76 = 0LL;
                              }
                              v77 = BYTE1(v284[9]);
                              if ( (v213[0] & 0x40) == 0 )
                              {
                                v77 = 0;
                              }
                              NtfsAddLink(
                                v74,
                                (v213[2] & 4) != 0,
                                v77,
                                (__int64)v72,
                                v211[0],
                                (__int64)P,
                                0LL,
                                v206,
                                0LL,
                                (__int64)v76,
                                v75,
                                0LL);
                              v78 = v213[0];
                              v79 = v235[0];
                              if ( (v213[0] & 0x20) != 0 )
                              {
                                v121 = v213[1];
                                if ( (v213[1] & 2) != 0 && (v213[1] & 4) != 0 && (v213[0] & 0x40) != 0 )
                                {
                                  LOBYTE(v26) = (*(_BYTE *)(*(_QWORD *)(v235[0] + 192) + 65LL) & 3) != 0;
                                  if ( ((unsigned __int8)v26 & ((v209 & 3) == 0)) != 0 )
                                  {
                                    v80 = v206[0];
                                    if ( v206[0] == 2 && ShortName[0].Length == LOWORD(Buf2[0]) )
                                    {
                                      if ( memcmp(ShortName[0].Buffer, Buf2[1], ShortName[0].Length) )
                                      {
                                        v213[1] = v121 & 0xFB;
                                      }
                                      v80 = v206[0];
                                    }
                                    v72 = (_QWORD *)v222[0];
                                    goto LABEL_141;
                                  }
                                }
                                v72 = (_QWORD *)v222[0];
                              }
                              v80 = v206[0];
LABEL_141:
                              if ( v237 )
                              {
                                v150 = *(_DWORD *)(v223 + 4);
                                if ( v242 )
                                {
                                  if ( (v150 & 1) == 0
                                    || (v150 & 0x4000000) == 0 && (*(_DWORD *)(v72[23] + 16LL) & 0x400) != 0 )
                                  {
                                    v44 = 0;
                                  }
                                  v204 = v44;
                                  v81 = *(_QWORD *)v220;
                                  TxfAddLinkForRename(
                                    *(__int64 *)v220,
                                    (_QWORD *)Bcb[0],
                                    v72,
                                    (__int64)P,
                                    v214,
                                    v80,
                                    (unsigned __int16 *)v242,
                                    (__int64)ShortName,
                                    (unsigned __int16 *)v269,
                                    v204,
                                    v211[0]);
                                  v78 = v213[0];
                                }
                                else
                                {
                                  if ( (v150 & 1) == 0
                                    || (v150 & 0x4000000) == 0 && (*(_DWORD *)(v72[23] + 16LL) & 0x400) != 0 )
                                  {
                                    v44 = 0;
                                  }
                                  Datab = v44;
                                  v81 = *(_QWORD *)v220;
                                  TxfAddHardLink(
                                    *(__int64 *)v220,
                                    v72,
                                    (__int64)P,
                                    v80,
                                    (__int64)ShortName,
                                    (unsigned __int16 *)v269,
                                    Datab,
                                    v211[0]);
                                  v78 = v213[0];
                                }
                              }
                              else
                              {
                                v81 = *(_QWORD *)v220;
                              }
                              if ( (v78 & 0x40) != 0 )
                              {
                                NtfsSetTunneledData(v81, v211[0], (__int64)v284);
                                *(_DWORD *)(v211[0] + 184) |= 0x40u;
                                v26 = v211[0];
                                *(_DWORD *)(v211[0] + 4) |= 0x10u;
                                v82 = v206[0];
                                if ( v206[0] == 2 )
                                {
                                  memmove(Src[1], ShortName[0].Buffer, LOWORD(Src[0]));
                                }
                              }
                              else
                              {
                                v82 = v206[0];
                              }
                              *((_BYTE *)P + 65) = v82;
                              if ( Bcb[0] != v72 )
                              {
                                v26 = v72[23];
                                v243 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                v83 = *(_QWORD *)(v26 + 104);
                                v84 = *(_WORD *)(v83 + 4);
                                v215 = 0;
                                v85 = *(_WORD *)(v83 + 4);
                                if ( (v85 & 7) != 0 )
                                {
                                  if ( (v85 & 2) != 0
                                    && *(_QWORD *)(v26 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v26 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v215 = 0;
                                  }
                                  if ( (v85 & 4) != 0
                                    && *(_QWORD *)(v26 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v26 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v215 = 0;
                                  }
                                  if ( (v85 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v85 & 6) != 0
                                     || (*(_DWORD *)(v26 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v26 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
                                  {
                                    *(_QWORD *)(v26 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                    v215 = 0;
                                  }
                                }
                                v86 = *(_QWORD *)(v26 + 104);
                                if ( (*(_WORD *)(v86 + 4) & 7) != 0 )
                                {
                                  _InterlockedAnd16((volatile signed __int16 *)(v86 + 4), 0xFFF8u);
                                }
                                if ( (v84 & 2) == 0 )
                                {
                                  *(_QWORD *)(v26 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                }
                                if ( (v84 & 4) == 0 )
                                {
                                  *(_QWORD *)(v26 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                }
                                if ( (v84 & 1) == 0 )
                                {
                                  *(_QWORD *)(v26 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                                }
                                *(_DWORD *)(v26 + 4) |= 0x10u;
                                *(_DWORD *)(v26 + 184) |= 0xA0000010;
                              }
                              v57 = v213[1];
                              if ( (v213[1] & 1) != 0 && !*(_QWORD *)v254 )
                              {
                                v126 = LOWORD(Src[0]) + *(unsigned __int16 *)(v223 + 32);
                                v252 = v126;
                                if ( v126 > 0xFFFE )
                                {
                                  v8 = -1073741562;
                                  if ( !NtfsStatusDebugFlags )
                                  {
LABEL_268:
                                    v208 = v8;
                                    goto LABEL_269;
                                  }
                                  v138 = 995255;
LABEL_326:
                                  NtfsStatusTraceAndDebugInternal(0LL, v8, v138);
                                  goto LABEL_268;
                                }
                                v246.m128i_i16[1] = v126;
                                v247 = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (unsigned __int16)v126,
                                         'FFtN');
                                v263 = v247;
                                memmove(v247, *(const void **)(v223 + 24), *(unsigned __int16 *)(v223 + 32));
                                memmove((char *)v247 + *(unsigned __int16 *)(v223 + 32), Src[1], LOWORD(Src[0]));
                                v246.m128i_i64[1] = (__int64)v247;
                                LODWORD(v224) = (unsigned __int16)v126;
                                v246.m128i_i16[0] = v126;
                                v57 = v213[1];
                              }
                              --*(_WORD *)&v213[4];
                              goto LABEL_159;
                            }
                          }
                          if ( !v213[7] )
                          {
                            goto LABEL_120;
                          }
                          goto LABEL_576;
                        }
                        NtfsRemoveLink(
                          *(__int64 *)v220,
                          (LARGE_INTEGER *)v211[0],
                          v222[0],
                          (const void **)Buf2,
                          0LL,
                          0LL);
                        ++*(_WORD *)&v213[4];
                        v57 = v213[1];
LABEL_93:
                        v63 = Status;
LABEL_94:
                        v64 = 14;
                        goto LABEL_95;
                      }
                      v8 = -1073741562;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF2D30u);
                        v208 = STATUS_NAME_TOO_LONG;
                        v34 = v207;
                        goto LABEL_651;
                      }
LABEL_46:
                      v208 = v8;
LABEL_47:
                      v34 = v207;
LABEL_651:
                      v188 = v210;
                      if ( v210 )
                      {
                        v189 = *(_QWORD *)(v210 + 104);
                        if ( (v213[0] & 4) != 0 )
                        {
                          NtfsReleaseFcbEx(v210, *(_QWORD *)(*(_QWORD *)(v189 + 152) + 184LL), 0);
                          v213[0] &= ~4u;
                        }
                        if ( (v213[0] & 1) != 0 )
                        {
                          NtfsReleaseFcbEx(v188, *(_QWORD *)(*(_QWORD *)(v189 + 160) + 184LL), 0);
                          v213[0] &= ~1u;
                        }
                        if ( v213[6] )
                        {
                          NtfsReleaseFcbEx(v188, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v211[0] + 320) + 80LL) + 184LL), 0);
                          v213[6] = 0;
                        }
                        if ( (v213[0] & 0x10) != 0 )
                        {
                          ExAcquirePushLockSharedEx((PULONG_PTR)(v189 + 656), 0);
                          _InterlockedDecrement((volatile signed __int32 *)(v211[1] + 28));
                          ExReleasePushLockEx(v189 + 656, 0LL);
                          v213[0] &= ~0x10u;
                        }
                        if ( (v213[2] & 0x40) != 0 )
                        {
                          ExReleaseResourceLite((PERESOURCE)(v189 + 10688));
                          v213[2] &= ~0x40u;
                        }
                        if ( (v213[0] & 2) != 0 )
                        {
                          NtfsReleasePagingResourcePriv(v26, *((_QWORD *)Bcb[0] + 23));
                          v213[0] &= ~2u;
                        }
                        if ( Bcb[1] )
                        {
                          CcUnpinData(Bcb[1]);
                          Bcb[1] = 0LL;
                        }
                      }
                      if ( PoolWithTag )
                      {
                        ExFreePoolWithTag(PoolWithTag, 0);
                      }
                      if ( v247 )
                      {
                        ExFreePoolWithTag(v247, 0);
                      }
                      if ( v258[1] )
                      {
                        ExFreePoolWithTag(v258[1], 0);
                      }
                      if ( v264[1] )
                      {
                        ExFreePoolWithTag(v264[1], 0);
                      }
                      if ( P )
                      {
                        ExFreePoolWithTag(P, 0);
                      }
                      if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                      {
                        ExFreePoolWithTag(ShortName[1].Buffer, 0);
                      }
                      if ( (_OWORD *)v242 == v283 && *((_OWORD **)&v283[1] + 1) != (_OWORD *)((char *)&v283[3] + 8) )
                      {
                        ExFreePoolWithTag(*((PVOID *)&v283[1] + 1), 0);
                      }
                      if ( v213[0] < 0 )
                      {
                        ExAcquirePushLockSharedEx((PULONG_PTR)(v34 + 656), 0);
                        _InterlockedDecrement((volatile signed __int32 *)(v211[1] + 28));
                        ExReleasePushLockEx(v34 + 656, 0LL);
                      }
                      if ( v213[7] && !v213[8] )
                      {
                        *(_DWORD *)(v211[0] + 176) = *(_DWORD *)&v213[12];
                      }
                      v190 = *(_DWORD **)v220;
                      if ( v8 != 259 && (v213[0] & 8) != 0 )
                      {
                        NtfsTeardownStructures(*(__int64 *)v220, v211[1], 0LL, 0, 0LL);
                      }
                      if ( (v213[3] & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
                      {
                        v190[92] = *(unsigned __int8 *)(*(_QWORD *)(v18 + 184) + 38LL);
                        v190[93] = v226;
                        v190[3] |= 4u;
                      }
                      return (unsigned int)v8;
                    }
                    v57 = v213[1] | 0x20;
                    v213[1] |= 0x20u;
                    v111 = *(_DWORD *)(v56 + 4);
                    v112 = (v111 & 1) != 0
                        && ((v111 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v55 + 184) + 16LL) & 0x400) == 0);
                    v276 = *(_QWORD *)v234;
                    if ( (_DWORD)v276 == *(_DWORD *)(v211[0] + 8) )
                    {
                      v57 |= 2u;
                      v213[1] = v57;
                    }
                    v113 = (const void *)(v234 + 82);
                    if ( !memcmp((const void *)(v234 + 82), Src[1], LOWORD(Src[0])) )
                    {
                      v57 |= 4u;
                      v213[1] = v57;
                    }
                    v58 = v235[0];
                    if ( (v57 & 2) == 0 )
                    {
                      v114 = v234;
                      goto LABEL_227;
                    }
                    if ( (v213[2] & 2) == 0 )
                    {
                      if ( *(_BYTE *)(*(_QWORD *)(v235[0] + 192) + 65LL) )
                      {
                        v114 = v234;
                        if ( *(_BYTE *)(v234 + 81) )
                        {
                          v57 &= ~8u;
                          v213[1] = v57;
                          v213[2] |= 8u;
                          if ( (v57 & 4) == 0 )
                          {
LABEL_227:
                            v206[0] = *(_BYTE *)(v114 + 81);
                            v209 = v206[0];
                            v241 = v206[0];
                            if ( (v57 & 0x20) != 0 && (v57 & 2) == 0 && (v227 & 1) == 0 )
                            {
                              v8 = -1073741771;
                              if ( NtfsStatusDebugFlags )
                              {
                                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xF2C45u);
                              }
                              goto LABEL_268;
                            }
                            v51 = *(_QWORD *)v220;
                            goto LABEL_85;
                          }
                          v57 &= ~0x10u;
                          v213[1] = v57;
LABEL_536:
                          if ( (v57 & 4) != 0
                            && ((v213[2] & 8) != 0 || !v112 || (*(_BYTE *)(*(_QWORD *)(v58 + 192) + 65LL) & 3) == 0) )
                          {
                            v57 &= 0x9Fu;
                            v213[1] = v57;
                          }
                          goto LABEL_227;
                        }
                      }
                      if ( !memcmp(*(const void **)(v235[0] + 80), v113, *(unsigned __int16 *)(v235[0] + 72)) )
                      {
                        v57 &= ~8u;
                        v213[1] = v57;
                        v213[2] |= 8u;
                      }
                    }
                    v114 = v234;
                    goto LABEL_536;
                  }
LABEL_269:
                  v18 = v222[0];
                  goto LABEL_47;
                }
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                  P = 0LL;
                  v230 = 0;
                }
                v47 = 0xFFFF;
                if ( 2 * v46 < 0xFFFF )
                {
                  v47 = 2 * v46;
                }
                v48 = v47;
                v251 = v47;
                v49 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v47, 'AFtN');
                P = v49;
                v230 = v48;
              }
              *(_QWORD *)v49 = *(_QWORD *)(*(_QWORD *)(v41 + 184) + 8LL);
              v49[32] = (unsigned __int8)(LOWORD(Src[0]) >> 1);
              memmove(v49 + 33, Src[1], LOWORD(Src[0]));
              v50 = (__int64)v49;
              v51 = *(_QWORD *)v220;
              IndexEntry = NtfsFindIndexEntry(*(_QWORD **)v220, v41, v50, v45, 0LL, &Bcb[1], &v234, 0LL);
              v42 = v223;
              goto LABEL_77;
            }
            if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
            {
              if ( NtfsHasSubdirectory(v26, (_WORD *)v40) )
              {
                v34 = v207;
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
                {
                  v123 = *(_QWORD *)(v207 + 248);
                  v124 = *(unsigned __int16 *)(v123 + 6);
                  if ( v124 > 0x40 || (v124 & 1) != 0 )
                  {
                    v125 = 0;
                    LODWORD(v223) = 0;
                    LOWORD(v124) = 0;
                  }
                  else
                  {
                    v125 = *(_WORD *)(v123 + 6);
                    LODWORD(v223) = v125;
                  }
                  *(_QWORD *)&v267 = v125;
                  *((_QWORD *)&v267 + 1) = v123 + 32;
                  v280 = v267;
                  LODWORD(Data) = (unsigned __int16)v124 >> 1;
                  Flags[0] = *(unsigned __int16 *)(v207 + 7872) >> 1;
                  McTemplateU0ppwwpi_EtwWriteTransfer(
                    *(_QWORD *)(v40 + 184),
                    &fileinfo_c10975,
                    KeGetCurrentThread(),
                    v207,
                    *(_QWORD *)Flags,
                    *(_QWORD *)(v207 + 7880),
                    Data,
                    v123 + 32,
                    *(_QWORD *)(v40 + 184),
                    *(_QWORD *)(*(_QWORD *)(v40 + 184) + 8LL));
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF2AEBu);
                }
                v8 = -1073741790;
                v208 = STATUS_ACCESS_DENIED;
                v18 = v222[0];
                goto LABEL_651;
              }
              goto LABEL_63;
            }
            NextScb = (_QWORD *)v40;
            do
            {
              NextScb = NtfsGetNextScb(v26, (__int64)NextScb, v40, 0);
              if ( !NextScb )
              {
                goto LABEL_63;
              }
            }
            while ( NextScb != (_QWORD *)v222[0] );
            if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
            {
              v34 = v207;
            }
            else
            {
              v34 = v207;
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
              {
                v175 = *(_QWORD *)(v207 + 248);
                v176 = *(unsigned __int16 *)(v175 + 6);
                if ( v176 > 0x40 || (v176 & 1) != 0 )
                {
                  v177 = 0;
                  LODWORD(v207) = 0;
                  LOWORD(v176) = 0;
                }
                else
                {
                  v177 = *(_WORD *)(v175 + 6);
                  LODWORD(v207) = v177;
                }
                *(_QWORD *)&v268 = v177;
                *((_QWORD *)&v268 + 1) = v175 + 32;
                v281 = v268;
                v18 = v222[0];
                v178 = (unsigned __int16)v176 >> 1;
                LODWORD(Data) = v178;
                Flags[0] = *(unsigned __int16 *)(v34 + 7872) >> 1;
                McTemplateU0ppwwpii_EtwWriteTransfer(
                  v178,
                  *(_QWORD *)(v40 + 184),
                  KeGetCurrentThread(),
                  v34,
                  *(_QWORD *)Flags,
                  *(_QWORD *)(v34 + 7880),
                  Data,
                  v175 + 32,
                  *(_QWORD *)(v40 + 184),
                  *(_QWORD *)(*(_QWORD *)(v40 + 184) + 8LL),
                  *(_QWORD *)(*(_QWORD *)(v222[0] + 184) + 8LL));
                goto LABEL_513;
              }
            }
            v18 = v222[0];
LABEL_513:
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF2B00u);
            }
            v8 = -1073741790;
            v208 = STATUS_ACCESS_DENIED;
            goto LABEL_651;
          }
        }
        else
        {
          v270 = 0LL;
          v271 = 0LL;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF48E2u);
        }
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1001698LL);
      }
      v110 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL);
      v18 = (__int64)v16;
      v222[0] = (__int64)v16;
      v273 = v16;
      v19 = 0LL;
      v259 = 0LL;
      v271 = 0LL;
      v28 = *(_WORD *)(v110 + 16);
      LOWORD(Src[0]) = v28;
      WORD1(Src[0]) = v28;
      v27 = (unsigned __int16 *)(v110 + 20);
      Src[1] = (void *)(v110 + 20);
      LODWORD(v224) = 0;
      v246.m128i_i32[0] = 0;
      v26 = 0LL;
      *(_QWORD *)v254 = 0LL;
      v246.m128i_i64[1] = 0LL;
      goto LABEL_27;
    }
    v160 = Irp[0];
    Information = Irp[0]->IoStatus.Information;
    if ( Information )
    {
      v26 = (unsigned int)v224;
      if ( (unsigned int)v224 >= Information )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v162 = *(_QWORD *)(*(_QWORD *)(a5 + 192) + 248LL);
          v163 = *(unsigned __int16 *)(v162 + 6);
          if ( v163 > 0x40 || (v163 & 1) != 0 )
          {
            v163 = 0;
          }
          LODWORD(v259) = v163;
          *(_QWORD *)&v266 = (unsigned __int16)v163;
          *((_QWORD *)&v266 + 1) = v162 + 32;
          v278 = v266;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a5 + 184), &fileinfo_c21096, KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF5277u);
        }
        v8 = -1073741790;
        v245 = -1073741790;
        goto LABEL_329;
      }
    }
    else
    {
      LODWORD(v26) = v224;
    }
    Irp[0]->IoStatus.Information = (unsigned int)v26;
    v8 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v254 + 88LL), v160, (PVOID)a1, NtfsOplockComplete, NtfsPrePostIrp);
    v245 = v8;
    if ( !v8 )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1004176LL);
    }
    if ( NtfsStatusDebugFlags
      && (((v8 - 294) & 0xFFFFFFFA) != 0 || v8 == 295)
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0xF5294u);
    }
    goto LABEL_329;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF28EBu);
  }
  return 3221225485LL;
}
