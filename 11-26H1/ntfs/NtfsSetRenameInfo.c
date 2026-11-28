/*
 * XREFs of NtfsSetRenameInfo @ 0x1401FB090
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x14000B7B0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x140046EF0 (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidpwdd_EtwWriteTransfer @ 0x140046FE0 (McTemplateU0ppwwpidpwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpii_EtwWriteTransfer @ 0x140047168 (McTemplateU0ppwwpii_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsHasSubdirectory @ 0x1400D31E0 (NtfsHasSubdirectory.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsLookupEntry @ 0x140150000 (NtfsLookupEntry.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x14016F5E8 (TxfAddLinkForRename.c)
 *     TxfRemoveLink @ 0x140170598 (TxfRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameCleanup @ 0x14018507C (NtfsRenameCleanup.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsCheckScbForLinkRemoval @ 0x140188124 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsGetNextScb @ 0x140188544 (NtfsGetNextScb.c)
 *     NtfsSetTunneledData @ 0x14018B4C0 (NtfsSetTunneledData.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x140191BE0 (NtfsCheckIndexForAddOrDelete.c)
 *     TxfAddHardLink @ 0x140197A90 (TxfAddHardLink.c)
 *     TxfCheckTargetForRename @ 0x1401B0428 (TxfCheckTargetForRename.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfGetCurrentFileInfo @ 0x1401F9030 (TxfGetCurrentFileInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsLookupPrimaryLink @ 0x140217D50 (NtfsLookupPrimaryLink.c)
 *     NtfsChangeStorageReserveId @ 0x140228E30 (NtfsChangeStorageReserveId.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x140231650 (TxfConvertMungedNameToTxfFileId.c)
 *     NtfsCheckLinkForRename @ 0x140233C9C (NtfsCheckLinkForRename.c)
 *     TxfSearchNoRenameList @ 0x140247560 (TxfSearchNoRenameList.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r13d
  __int64 v9; // rbx
  __int64 v10; // r14
  int *v11; // rax
  int v12; // ecx
  char v13; // dl
  __int64 v14; // r11
  __int64 v15; // rbx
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
  int v60; // edi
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
  int v73; // eax
  __int64 v74; // rbx
  __m128i *v75; // rcx
  __int64 *v76; // r8
  char v77; // r10
  char v78; // bl
  __int64 v79; // rsi
  char v80; // r8
  __int64 v81; // r12
  unsigned __int8 v82; // bl
  __int64 v83; // rdx
  __int64 v84; // rax
  __int16 v85; // r8
  __int16 v86; // r9
  __int64 v87; // r9
  __int64 v88; // r14
  __int64 v89; // rbx
  unsigned __int8 *v90; // rbx
  PVOID v91; // rcx
  char v92; // al
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rax
  __int16 v97; // r8
  __int16 v98; // r9
  __int64 v99; // r9
  unsigned int v100; // edx
  __int64 v101; // r9
  __int64 v102; // rcx
  __int16 v103; // r10
  __int16 v104; // r11
  __int64 v105; // rcx
  char v106; // al
  int v107; // edi
  int v108; // ebx
  char v109; // dl
  __int64 v110; // r14
  int v111; // esi
  unsigned __int16 v112; // ax
  __int64 v113; // rcx
  int v114; // eax
  BOOL v115; // esi
  const void *v116; // rdi
  __int64 v117; // rdx
  __int64 v118; // rdi
  unsigned int v119; // edx
  char *v120; // rbx
  char *v121; // rbx
  char *v122; // rcx
  __int16 v123; // si
  char v124; // di
  __int64 v125; // rdx
  __int64 v126; // r10
  unsigned int v127; // eax
  unsigned __int16 v128; // cx
  unsigned int v129; // ebx
  unsigned __int8 *v130; // rbx
  int v131; // edx
  int v132; // edx
  __int16 v133; // r15
  char v134; // cl
  __int64 v135; // rax
  __int64 v136; // rdx
  int v137; // eax
  __int64 v138; // rbx
  __int64 v139; // rdx
  int v140; // ecx
  unsigned int v141; // r8d
  __int64 v142; // rdx
  __int16 v143; // cx
  __int64 v144; // rcx
  unsigned int v145; // ebx
  bool v146; // zf
  __int64 v147; // rdx
  int v148; // ecx
  __int64 v149; // rdx
  __int64 v150; // r8
  int v151; // eax
  int v152; // eax
  int v153; // ecx
  __int64 v154; // rdx
  int v155; // eax
  __int64 v156; // r8
  int v157; // eax
  __m128i *v158; // rdx
  __m128i *v159; // xmm1_8
  __m128i *v160; // rdx
  __m128i *v161; // xmm0_8
  int v162; // eax
  _IRP *v163; // rdx
  unsigned __int64 v164; // rdi
  __int64 v165; // r11
  unsigned int v166; // eax
  CLFS_LSN *v167; // rax
  CLFS_LSN v168; // rcx
  __int64 v169; // r9
  unsigned int v170; // eax
  unsigned __int16 v171; // cx
  __int64 v172; // r10
  unsigned int v173; // eax
  unsigned __int16 v174; // cx
  __int64 v175; // rcx
  ULONG CurrentFileInfo; // eax
  _QWORD *NextScb; // rax
  __int64 v178; // r10
  unsigned int v179; // ecx
  unsigned __int16 v180; // ax
  __int64 v181; // rcx
  char v182; // al
  _DWORD *v183; // r12
  int v184; // ebx
  int v185; // eax
  _QWORD *Lcb; // rdi
  NTSTATUS v187; // ecx
  __int64 *v188; // rax
  __int64 v189; // rax
  char *v190; // rcx
  __int64 v191; // r9
  __int64 v192; // rbx
  __int64 v193; // rdi
  _DWORD *v194; // rbx
  unsigned int v196; // r8d
  __int64 v197; // rdx
  unsigned __int16 v198; // ax
  __int64 v199; // rdi
  unsigned __int16 v200; // r8
  __int64 v201; // rax
  __int64 v202; // rbx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+98h] [rbp-508h]
  PIRP v204; // [rsp+A8h] [rbp-4F8h]
  unsigned int v205; // [rsp+A8h] [rbp-4F8h]
  int v206; // [rsp+A8h] [rbp-4F8h]
  unsigned int v207; // [rsp+A8h] [rbp-4F8h]
  int v208; // [rsp+C0h] [rbp-4E0h]
  unsigned int v209; // [rsp+D8h] [rbp-4C8h]
  char v210[8]; // [rsp+F8h] [rbp-4A8h] BYREF
  __int64 v211; // [rsp+100h] [rbp-4A0h]
  NTSTATUS v212; // [rsp+108h] [rbp-498h]
  char v213; // [rsp+10Ch] [rbp-494h]
  __int64 v214; // [rsp+110h] [rbp-490h] BYREF
  __int64 v215[2]; // [rsp+118h] [rbp-488h]
  PVOID Bcb[2]; // [rsp+128h] [rbp-478h] BYREF
  char v217[16]; // [rsp+138h] [rbp-468h] BYREF
  char v218; // [rsp+148h] [rbp-458h]
  char v219; // [rsp+150h] [rbp-450h]
  char v220; // [rsp+158h] [rbp-448h]
  char v221; // [rsp+160h] [rbp-440h]
  char v222; // [rsp+168h] [rbp-438h]
  char v223; // [rsp+170h] [rbp-430h]
  int v224[2]; // [rsp+178h] [rbp-428h]
  NTSTATUS Status; // [rsp+180h] [rbp-420h]
  __int64 v226[2]; // [rsp+188h] [rbp-418h]
  __int64 v227; // [rsp+198h] [rbp-408h]
  __int64 v228; // [rsp+1A0h] [rbp-400h] BYREF
  void *Src[2]; // [rsp+1A8h] [rbp-3F8h] BYREF
  int v230; // [rsp+1B8h] [rbp-3E8h]
  int v231; // [rsp+1BCh] [rbp-3E4h]
  char v232; // [rsp+1C0h] [rbp-3E0h]
  char v233; // [rsp+1C1h] [rbp-3DFh]
  __int16 v234; // [rsp+1C4h] [rbp-3DCh] BYREF
  char v235[8]; // [rsp+1C8h] [rbp-3D8h] BYREF
  PVOID P; // [rsp+1D0h] [rbp-3D0h] BYREF
  int v237; // [rsp+1D8h] [rbp-3C8h] BYREF
  __int64 v238; // [rsp+1E0h] [rbp-3C0h] BYREF
  __int64 v239[2]; // [rsp+1E8h] [rbp-3B8h]
  int v240; // [rsp+1F8h] [rbp-3A8h]
  __int64 v241; // [rsp+200h] [rbp-3A0h]
  int v242; // [rsp+208h] [rbp-398h]
  PIRP Irp[2]; // [rsp+218h] [rbp-388h]
  int v244; // [rsp+228h] [rbp-378h]
  unsigned __int8 v245; // [rsp+22Ch] [rbp-374h]
  __int64 v246; // [rsp+230h] [rbp-370h]
  __int64 v247; // [rsp+238h] [rbp-368h]
  __int64 v248; // [rsp+240h] [rbp-360h]
  int v249; // [rsp+248h] [rbp-358h]
  __m128i v250; // [rsp+250h] [rbp-350h] BYREF
  PVOID v251; // [rsp+260h] [rbp-340h]
  int v252; // [rsp+268h] [rbp-338h]
  int v253; // [rsp+26Ch] [rbp-334h]
  int v254; // [rsp+270h] [rbp-330h] BYREF
  unsigned int v255; // [rsp+274h] [rbp-32Ch]
  unsigned int v256; // [rsp+278h] [rbp-328h]
  unsigned int v257; // [rsp+27Ch] [rbp-324h]
  int v258[2]; // [rsp+280h] [rbp-320h] BYREF
  unsigned int v259; // [rsp+288h] [rbp-318h]
  void *Buf2[2]; // [rsp+290h] [rbp-310h] BYREF
  PVOID PoolWithTag; // [rsp+2A0h] [rbp-300h]
  PVOID v262[2]; // [rsp+2A8h] [rbp-2F8h] BYREF
  __int64 v263; // [rsp+2B8h] [rbp-2E8h]
  int v264; // [rsp+2C0h] [rbp-2E0h]
  CLFS_LSN plsn; // [rsp+2C8h] [rbp-2D8h] BYREF
  char *v266; // [rsp+2D0h] [rbp-2D0h]
  PVOID v267; // [rsp+2D8h] [rbp-2C8h]
  PVOID v268[2]; // [rsp+2E0h] [rbp-2C0h] BYREF
  int v269; // [rsp+2F0h] [rbp-2B0h]
  __int128 v270; // [rsp+2F8h] [rbp-2A8h]
  __int128 v271; // [rsp+308h] [rbp-298h]
  __int128 v272; // [rsp+318h] [rbp-288h]
  __int64 v273[2]; // [rsp+328h] [rbp-278h] BYREF
  __int64 v274; // [rsp+338h] [rbp-268h]
  __int64 v275; // [rsp+340h] [rbp-260h]
  void *v276; // [rsp+348h] [rbp-258h] BYREF
  _QWORD *v277; // [rsp+350h] [rbp-250h]
  __int64 v278; // [rsp+358h] [rbp-248h]
  __int64 v279; // [rsp+360h] [rbp-240h]
  __int64 v280; // [rsp+368h] [rbp-238h]
  PVOID v281[12]; // [rsp+378h] [rbp-228h] BYREF
  __int128 v282; // [rsp+3D8h] [rbp-1C8h]
  __int128 v283; // [rsp+3E8h] [rbp-1B8h]
  __int128 v284; // [rsp+3F8h] [rbp-1A8h]
  __int128 v285; // [rsp+408h] [rbp-198h]
  __m128i Buf1[7]; // [rsp+418h] [rbp-188h] BYREF
  _OWORD v287[7]; // [rsp+488h] [rbp-118h] BYREF
  __int64 v288[10]; // [rsp+4F8h] [rbp-A8h] BYREF
  char v289; // [rsp+548h] [rbp-58h] BYREF

  v211 = a4;
  Irp[0] = a3;
  v247 = a2;
  *(_QWORD *)v224 = a1;
  v279 = a1;
  v278 = a4;
  v248 = a5;
  v227 = a6;
  v8 = 0;
  v212 = 0;
  v9 = *((_QWORD *)a3 + 23);
  v10 = *(_QWORD *)(a6 + 72);
  v239[0] = v10;
  v226[0] = 0LL;
  v240 = 0;
  *(_OWORD *)Src = 0LL;
  v250 = 0LL;
  v251 = 0LL;
  v267 = 0LL;
  v210[0] = 0;
  P = 0LL;
  v234 = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)Buf2 = 0LL;
  *(_OWORD *)v262 = 0LL;
  v213 = 10;
  *(_OWORD *)v268 = 0LL;
  LOWORD(v237) = 0;
  v238 = 0LL;
  *(_OWORD *)v273 = 0LL;
  memset(Buf1, 0, sizeof(Buf1));
  memset(v288, 0, sizeof(v288));
  v254 = 0;
  memset(v287, 0, sizeof(v287));
  v246 = 0LL;
  v218 = 0;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v230 = 0;
  v11 = *(int **)(*(_QWORD *)(a1 + 112) + 24LL);
  if ( *(_DWORD *)(v9 + 16) == 10 )
  {
    LOBYTE(v12) = **(_BYTE **)(*(_QWORD *)(a1 + 112) + 24LL) != 0;
    v231 = (unsigned __int8)v12;
  }
  else
  {
    v12 = *v11;
    v231 = v12;
    if ( (v12 & 0xFFFFFE00) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF28AAu);
      return 3221225659LL;
    }
  }
  if ( (v12 & 2) != 0 && !*(_QWORD *)(a4 + 200) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF28B4u);
    return 3221226140LL;
  }
  *(_OWORD *)v215 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v217 = 0LL;
  v214 = a1;
  v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 1)) | 0x58;
  v217[1] = v13;
  v14 = *(_QWORD *)(a5 + 184);
  v215[0] = v14;
  v15 = *(_QWORD *)(v9 + 24);
  if ( !v15 && (unsigned int)v11[4] >= 2 && *((_WORD *)v11 + 10) == 58 )
  {
    Src[1] = v11 + 5;
    LOWORD(Src[0]) = *((_WORD *)v11 + 8);
    WORD1(Src[0]) = Src[0];
    return NtfsStreamRename(a1, v247, v14, a5, a6, v12 & 1, (__int128 *)Src);
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 && v10 && (*(_DWORD *)(v14 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v199 = *(_QWORD *)(v211 + 248);
        v200 = *(_WORD *)(v199 + 6);
        if ( v200 > 0x40u || (v200 & 1) != 0 )
          v200 = 0;
        v201 = *(_QWORD *)(v10 + 192);
        v202 = *(_QWORD *)(v10 + 48);
        v209 = *(unsigned __int8 *)(v201 + 64) >> 1;
        McTemplateU0ppwwpidpwdd_EtwWriteTransfer(
          *(unsigned __int8 *)(v201 + 65),
          v209,
          KeGetCurrentThread(),
          v211,
          *(unsigned __int16 *)(v211 + 7872) >> 1,
          *(_QWORD *)(v211 + 7880),
          v200 >> 1,
          v199 + 32,
          v202,
          *(_QWORD *)(v202 + 8),
          *(_DWORD *)(v202 + 4),
          v10,
          v209,
          v201 + 66,
          *(unsigned __int8 *)(v201 + 65),
          *(_DWORD *)(v10 + 4));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v196 = 993542;
LABEL_700:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v196);
      return 3221225506LL;
    }
    if ( *(int *)(v14 + 176) < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v197 = *(_QWORD *)(v211 + 248);
        v198 = *(_WORD *)(v197 + 6);
        if ( v198 > 0x40u || (v198 & 1) != 0 )
          v198 = 0;
        v207 = v198 >> 1;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          v207,
          &fileinfo_c10511,
          KeGetCurrentThread(),
          v211,
          *(unsigned __int16 *)(v211 + 7872) >> 1,
          *(_QWORD *)(v211 + 7880),
          v207,
          v197 + 32,
          v14,
          *(_QWORD *)(v14 + 8),
          *(_DWORD *)(v14 + 176));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v196 = 993564;
      goto LABEL_700;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)Irp[0], 0, 0);
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(a6 + 100);
    v16 = *(_QWORD **)(v10 + 24);
    Bcb[0] = v16;
    Buf1[0].m128i_i64[1] = (__int64)Buf1[2].m128i_i64;
    Buf1[1].m128i_i64[1] = (__int64)&Buf1[3].m128i_i64[1];
    Buf1[0].m128i_i32[0] = 1572864;
    Buf1[1].m128i_i32[0] = 3407872;
    v17 = *(_QWORD *)(a1 + 400);
    v241 = v17;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
      v217[1] = v13 | 1;
    v262[1] = 0LL;
    v268[1] = 0LL;
    if ( (*(_DWORD *)(v14 + 176) & 0x10000000) == 0 )
      goto LABEL_15;
    v142 = *(_QWORD *)(v14 + 328);
    if ( v142 )
    {
      v162 = *(_DWORD *)(v142 + 128);
      if ( v162 )
      {
        if ( !v17 || v162 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v17) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190037, 0xF295Cu);
          ExRaiseStatus(-1072103369);
        }
      }
    }
    v249 = 0;
    *(_QWORD *)v258 = 0LL;
    LODWORD(v228) = 0;
    v8 = NtfsCheckScbForLinkRemoval(a1, a5, 0, (__int64 *)v258, &v228, &plsn);
    v249 = v8;
    if ( v8 != 259 )
    {
LABEL_329:
      v212 = v8;
      if ( v8 )
        goto LABEL_269;
      if ( v17 )
        _InterlockedOr((volatile signed __int32 *)(v17 + 16), 0x10000u);
      if ( !ClfsLsnNull(&plsn) )
      {
        v167 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 144), 0LL, 5, 0, 1);
        v167[2].offset.idxRecord |= 0x8000u;
        v167[5] = plsn;
        v168 = *(CLFS_LSN *)(v215[0] + 320);
        v167[4] = v168;
        _InterlockedIncrement((volatile signed __int32 *)(v168.ullOffset + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v167[4].ullOffset + 48));
        ExRaiseStatus(-1073741608);
      }
      v16 = Bcb[0];
LABEL_15:
      if ( v15 )
      {
        v274 = 0LL;
        v18 = *(_QWORD *)(v15 + 24);
        v226[0] = v18;
        v277 = (_QWORD *)v18;
        if ( v18 )
        {
          v19 = *(_QWORD *)(v15 + 32);
          v263 = v19;
          v20 = *(_QWORD *)(v18 + 192);
          v274 = v20;
          v275 = v19;
          v21 = *(_DWORD *)(v20 + 4);
          if ( (v21 & 1) == 0 && (!v19 || *(_BYTE *)(v19 + 88) != 4 || (v21 & 2) == 0) )
            NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
          if ( v19 && *(_BYTE *)(v19 + 88) == 3 && (!v16 || v20 == v16[24]) )
          {
            if ( (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF48EDu);
              NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 1001709LL);
            }
            if ( (*(_DWORD *)(v19 + 8) & 0x10) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xF48FBu);
              NtfsRaiseStatusInternal(a1, 3222863873LL, 0LL, 0LL, 1001723LL);
            }
            v22 = *(unsigned __int16 *)(v15 + 88);
            v23 = *(_WORD *)(v15 + 90);
            *(_WORD *)(v15 + 88) = v23;
            v24 = *(__m128i *)(v15 + 88);
            v250 = v24;
            v25 = v22 + 2;
            if ( *(_WORD *)(*(_QWORD *)(v15 + 96) + 2 * ((unsigned __int64)v22 >> 1)) != 92 )
              v25 = v22;
            LOWORD(Src[0]) = v23 - v25;
            WORD1(Src[0]) = v23 - v25;
            v26 = *(_QWORD *)(v15 + 96) + v25;
            Src[1] = (void *)v26;
            *(_WORD *)(v15 + 88) = v22;
            v27 = (unsigned __int16 *)Src[1];
            v28 = (unsigned __int16)Src[0];
            *(_QWORD *)v258 = _mm_srli_si128(v24, 8).m128i_u64[0];
            LODWORD(v228) = _mm_cvtsi128_si32(v24);
            v16 = Bcb[0];
LABEL_27:
            if ( v18 == v248 )
            {
              v8 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF29B1u);
              goto LABEL_46;
            }
            v26 = 510LL;
            if ( v28 > 0x1FEu )
              goto LABEL_45;
            v257 = 0;
            v29 = 1;
            v232 = 1;
            v30 = 1;
            v223 = 1;
            if ( !v28 || (v28 & 1) != 0 )
            {
              v223 = 0;
              goto LABEL_45;
            }
            v31 = v28 >> 1;
            v32 = 0;
            v257 = 0;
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
                  goto LABEL_42;
                v26 = 255LL;
              }
              if ( (_DWORD)v33 == 58 || (_DWORD)v33 == 92 )
              {
LABEL_42:
                v30 = 0;
                v223 = 0;
                break;
              }
              if ( (_DWORD)v33 != 46 )
                v29 = 0;
              v232 = v29;
              v257 = ++v32;
            }
            if ( v29 && v31 - 1 <= 1 )
            {
              v30 = 0;
              v223 = 0;
            }
            if ( !v30 )
            {
LABEL_45:
              v8 = -1073741773;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xF29BCu);
                v212 = -1073741773;
                v34 = v211;
                goto LABEL_651;
              }
              goto LABEL_46;
            }
            v35 = *(_QWORD *)(v18 + 184);
            v36 = *(_DWORD *)(v35 + 4);
            if ( (v36 & 0x100) != 0 && v18 != *(_QWORD *)(v211 + 32) )
            {
              if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
              {
                v34 = v211;
              }
              else
              {
                v34 = v211;
                if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
                {
                  v169 = *(_QWORD *)(v211 + 248);
                  v170 = *(unsigned __int16 *)(v169 + 6);
                  if ( v170 > 0x40 || (v170 & 1) != 0 )
                  {
                    v171 = 0;
                    v240 = 0;
                    LOWORD(v170) = 0;
                  }
                  else
                  {
                    v171 = *(_WORD *)(v169 + 6);
                    v240 = v171;
                  }
                  Irp[0] = (PIRP)v171;
                  Irp[1] = (PIRP)(v169 + 32);
                  *(_OWORD *)v226 = *(_OWORD *)Irp;
                  v205 = (unsigned __int16)v170 >> 1;
                  LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v211 + 7872) >> 1;
                  McTemplateU0ppwwpid_EtwWriteTransfer(
                    v205,
                    &fileinfo_c10695,
                    KeGetCurrentThread(),
                    v211,
                    CompletionRoutine,
                    *(_QWORD *)(v211 + 7880),
                    v205,
                    v169 + 32,
                    v35,
                    *(_QWORD *)(v35 + 8),
                    v36);
                }
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF29D4u);
LABEL_215:
              v8 = -1073741790;
              v212 = -1073741790;
              goto LABEL_651;
            }
            if ( *(int *)(v35 + 176) < 0 && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
            {
              v26 = *(_QWORD *)(v35 + 320);
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 132), 4, 4)
                || (int)TxfConvertMungedNameToTxfFileId(0LL, Src, 0LL) < 0 )
              {
                v34 = v211;
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
                  || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) == 0 )
                {
                  v18 = v226[0];
                }
                else
                {
                  v172 = *(_QWORD *)(v211 + 248);
                  v173 = *(unsigned __int16 *)(v172 + 6);
                  if ( v173 > 0x40 || (v173 & 1) != 0 )
                  {
                    v174 = 0;
                    v231 = 0;
                    LOWORD(v173) = 0;
                  }
                  else
                  {
                    v174 = *(_WORD *)(v172 + 6);
                    v231 = v174;
                  }
                  v239[0] = v174;
                  v239[1] = v172 + 32;
                  v283 = *(_OWORD *)v239;
                  v18 = v226[0];
                  v175 = *(_QWORD *)(v226[0] + 184);
                  LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v211 + 7872) >> 1;
                  McTemplateU0ppwwpidd_EtwWriteTransfer(
                    v175,
                    &fileinfo_c10732,
                    KeGetCurrentThread(),
                    v211,
                    CompletionRoutine,
                    *(_QWORD *)(v211 + 7880),
                    (unsigned __int16)v173 >> 1,
                    v172 + 32,
                    v175,
                    *(_QWORD *)(v175 + 8),
                    *(_DWORD *)(v175 + 176),
                    *(_DWORD *)(v175 + 4));
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF29FAu);
                  v8 = -1073741790;
                  v212 = -1073741790;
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
              v217[0] |= 2u;
              v16 = Bcb[0];
            }
            NtfsAcquireExclusiveScbEx(a1, (__int64)v16, 0);
            if ( (v217[0] & 2) == 0 )
            {
              v38 = *((_QWORD *)Bcb[0] + 23);
              if ( *(_QWORD *)(v38 + 112) )
              {
                NtfsReleaseFcbEx(a1, v38, 0);
                NtfsAcquirePagingResourceExclusive(a1, *((_QWORD *)Bcb[0] + 23), 1u);
                v217[0] |= 2u;
                NtfsAcquireExclusiveScbEx(a1, (__int64)Bcb[0], 0);
              }
            }
            if ( !*((_WORD *)Bcb[0] + 328) )
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *((_QWORD *)Bcb[0] + 23),
                (__int64)Bcb[0],
                0,
                0LL,
                0LL,
                (_OWORD *)Bcb[0] + 41);
            v39 = v239[0];
            if ( v241 )
            {
              if ( (v217[1] & 0x10) != 0 )
              {
                v8 = TxfPrepareFileForPotentialTxLinkDelete(a1);
                v212 = v8;
                if ( v8 )
                  goto LABEL_269;
              }
            }
            v40 = v248;
            if ( (*(_DWORD *)(v215[0] + 176) & 0x10000000) != 0 && !*(_WORD *)(v248 + 656) )
              NtfsUpdateNormalizedName(a1, (__int64)Bcb[0], v248, 0LL, 0);
            if ( (PVOID)v226[0] == Bcb[0] )
            {
              if ( LOWORD(Src[0]) == *(_WORD *)(v39 + 72) )
              {
                if ( !memcmp(Src[1], *(const void **)(v39 + 80), LOWORD(Src[0])) )
                  goto LABEL_269;
                v41 = v226[0];
              }
              else
              {
                v41 = v226[0];
              }
              goto LABEL_63;
            }
            v41 = v226[0];
            if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
            {
              NtfsAcquireExclusiveScbEx(a1, v226[0], 0);
            }
            else
            {
              if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v226[0] + 184), v226[0], 66) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 993900LL);
              }
              if ( (*(_DWORD *)(v226[0] + 200) & 0x200) != 0 )
                NtfsSnapshotScb(a1, v226[0]);
            }
            v125 = *(_QWORD *)(v226[0] + 184);
            if ( (*(_DWORD *)(v125 + 176) & 0x400) != 0 )
            {
              CurrentFileInfo = TxfGetCurrentFileInfo(a1, v125, 0, 0, 0LL);
              if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
              {
                v8 = -1073741183;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_268;
                v141 = 993938;
                goto LABEL_326;
              }
            }
            if ( !*(_WORD *)(*(_QWORD *)(v226[0] + 184) + 188LL) )
            {
              v8 = -1073741738;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xF2A9Fu);
              goto LABEL_268;
            }
            v217[2] |= 2u;
            if ( !*(_WORD *)(v226[0] + 656) )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0
                && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
                && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0
                && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v211 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 993976LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(
                a1,
                *(_QWORD *)(v226[0] + 184),
                v226[0],
                0,
                0LL,
                0LL,
                (_OWORD *)(v226[0] + 656));
            }
            if ( (*(_DWORD *)(v19 + 4) & 8) == 0 || (*(_DWORD *)(v215[0] + 176) & 0x10000000) == 0 )
            {
LABEL_63:
              v42 = v227;
              v43 = *(_DWORD *)(v227 + 4);
              if ( (*(_BYTE *)(*(_QWORD *)(v39 + 192) + 65LL) & 3) != 0 && (v43 & 1) != 0 )
                v217[2] |= 4u;
              if ( (v43 & 1) != 0
                && ((v43 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v41 + 184) + 16LL) & 0x400) == 0) )
              {
                v44 = 1;
                v45 = 1;
                v242 = 1;
              }
              else
              {
                v45 = 0;
                v242 = 0;
                v44 = 1;
              }
              v46 = LOWORD(Src[0]) + 66;
              v255 = v46;
              if ( LOWORD(Src[0]) == -66 )
              {
                v49 = P;
              }
              else
              {
                if ( v46 > 0xFFFF )
                {
                  IndexEntry = 0;
                  v51 = *(_QWORD *)v224;
LABEL_77:
                  v53 = v217[0] & 0xDF | (32 * (IndexEntry & 1));
                  v217[0] = v53;
                  if ( *(_DWORD *)(v51 + 28) )
                  {
                    NtfsCheckpointCurrentTransaction(v51);
                    NtfsReleaseSharedResources(v51);
                    NtfsReleaseExclusiveScbIfOwned(v51, *(_QWORD *)(v211 + 48));
                    v53 = v217[0];
                    v42 = v227;
                  }
                  v54 = v241;
                  if ( v241 )
                  {
                    v156 = *(_QWORD *)(v41 + 184);
                    if ( *(_QWORD *)(v215[0] + 320) != *(_QWORD *)(v156 + 320) )
                    {
                      if ( (v53 & 0x20) == 0 )
                        goto LABEL_522;
                      v237 = *(_DWORD *)v217;
                      BYTE1(v237) = v217[1] | 0x20;
                      v157 = *(_DWORD *)(v42 + 4);
                      if ( (v157 & 1) == 0 || (v157 & 0x4000000) == 0 && (*(_DWORD *)(v156 + 16) & 0x400) != 0 )
                        v44 = 0;
                      NtfsCheckLinkForRename(
                        v215[0],
                        v239[0],
                        v238 + 16,
                        *(_QWORD *)v238,
                        (__int64)Src,
                        v44,
                        (__int64)&v237);
                      if ( (v237 & 0x2000) == 0 || (v237 & 0x200) != 0 || (v231 & 1) != 0 )
                      {
LABEL_522:
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v51, 0xC0190038, 0xF2BA8u);
                        NtfsRaiseStatusInternal(v51, 3222863928LL, 0LL, 0LL, 994216LL);
                      }
                      v8 = -1073741771;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_268;
                      v141 = 994204;
                      goto LABEL_326;
                    }
                  }
                  v8 = TxfCheckTargetForRename(v51, (__int64)Src, v41);
                  Status = v8;
                  v212 = v8;
                  if ( !v8 )
                  {
                    v55 = v226[0];
                    if ( !v54
                      || (v147 = *(_QWORD *)(v226[0] + 184), v148 = *(_DWORD *)(v147 + 8), v148 == 5)
                      || *(_DWORD *)(*(_QWORD *)(v147 + 320) + 88LL) == v148
                      || (v149 = *(_QWORD *)(v147 + 328)) != 0
                      && (*(_QWORD *)(v149 + 24) == v54 || (unsigned __int8)TxfSearchNoRenameList(v54)) )
                    {
                      v56 = v227;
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
                      v238 = 0LL;
                      if ( Bcb[1] )
                      {
                        CcUnpinData(Bcb[1]);
                        Bcb[1] = 0LL;
                      }
                      v56 = v227;
                      v151 = *(_DWORD *)(v227 + 4);
                      LOBYTE(v150) = (v151 & 1) != 0
                                  && ((v151 & 0x4000000) != 0
                                   || (*(_DWORD *)(*(_QWORD *)(v55 + 184) + 16LL) & 0x400) == 0);
                      v182 = NtfsLookupEntry(
                               v51,
                               v55,
                               v150,
                               (unsigned __int16 *)Src,
                               &P,
                               &v234,
                               0LL,
                               (__int64)&v238,
                               (__int64)&Bcb[1],
                               0LL);
                      v217[0] = v217[0] & 0xDF | (32 * (v182 & 1));
                      if ( *(_DWORD *)(v51 + 28) )
                      {
                        NtfsCheckpointCurrentTransaction(v51);
                        NtfsReleaseSharedResources(v51);
                        NtfsReleaseExclusiveScbIfOwned(v51, *(_QWORD *)(v211 + 48));
                      }
                    }
                    v57 = v217[1];
                    if ( (v217[0] & 0x20) == 0 )
                    {
                      v58 = v239[0];
LABEL_85:
                      if ( (v57 & 0x40) != 0 )
                      {
                        v59 = 4;
                        if ( (*(_DWORD *)(v215[0] + 176) & 0x10000000) == 0 )
                          v59 = 2;
                        v60 = v227;
                        v61 = v226[0];
                        NtfsCheckIndexForAddOrDelete(v51, (__int64)Irp[0], *(_QWORD *)(v226[0] + 184), v59, v227);
                        v57 = v217[1];
                      }
                      else
                      {
                        v60 = v227;
                        v61 = v226[0];
                      }
                      if ( (v217[2] & 2) != 0 && *(_BYTE *)(*(_QWORD *)(v61 + 184) + 38LL) != *(_BYTE *)(v215[0] + 38) )
                      {
                        v133 = v231;
                        if ( (v231 & 8) == 0 )
                        {
                          ExAcquireResourceExclusiveLite((PERESOURCE)(v211 + 10688), 1u);
                          v134 = v217[2] | 0x40;
                          v217[2] |= 0x40u;
                          v135 = *(unsigned __int8 *)(v215[0] + 38);
                          if ( !(_BYTE)v135
                            || (v136 = *(_QWORD *)(v211 + 8 * v135 + 10904)) == 0
                            || (v137 = *(_DWORD *)(v136 + 4), (v137 & 4) == 0)
                            && ((v137 & 0x10) == 0 || *(_WORD *)(v215[0] + 188) == 1) )
                          {
                            v138 = v226[0];
                            v139 = *(unsigned __int8 *)(*(_QWORD *)(v226[0] + 184) + 38LL);
                            if ( !(_BYTE)v139
                              || (v154 = *(_QWORD *)(v211 + 8 * v139 + 10904)) == 0
                              || (v155 = *(_DWORD *)(v154 + 4), (v155 & 8) == 0)
                              && ((v155 & 0x20) == 0 || *(_WORD *)(v215[0] + 188) == 1) )
                            {
                              v217[2] = v134 | 0x80;
                              v140 = v230;
                              if ( (v133 & 0x10) != 0 )
                                v140 = 1;
                              v230 = v140;
                              v244 = v140;
                              if ( (v133 & 0x20) != 0 )
                              {
                                v140 |= 2u;
                                v230 = v140;
                                v244 = v140;
                              }
                              if ( (v133 & 0x80u) != 0 )
                              {
                                v140 |= 4u;
                                v230 = v140;
                                v244 = v140;
                              }
                              if ( (v133 & 0x100) != 0 )
                              {
                                v140 |= 8u;
                                v230 = v140;
                                v244 = v140;
                              }
                              if ( (*(_DWORD *)(v215[0] + 176) & 0x10000000) != 0 )
                              {
                                if ( !*(_BYTE *)(*(_QWORD *)(v226[0] + 184) + 38LL) )
                                {
                                  v183 = *(_DWORD **)v224;
                                  v8 = NtfsChangeStorageReserveId(v224[0], Irp[0], v215[0], v60, 0, v140);
                                  v212 = v8;
                                  if ( !v8 )
                                  {
                                    ExReleaseResourceLite((PERESOURCE)(v211 + 10688));
                                    v217[2] &= ~0x40u;
                                    NtfsCheckpointCurrentTransaction((__int64)v183);
                                    v183[92] = *(unsigned __int8 *)(*(_QWORD *)(v138 + 184) + 38LL);
                                    v183[93] = v230;
                                    v183[3] |= 4u;
                                    NtfsRaiseStatusInternal((__int64)v183, 3221225688LL, 0LL, 0LL, 994503LL);
                                  }
                                  goto LABEL_269;
                                }
                                v217[3] |= 1u;
                              }
                            }
                          }
                          ExReleaseResourceLite((PERESOURCE)(v211 + 10688));
                          v217[2] &= ~0x40u;
                          v57 = v217[1];
                        }
                      }
                      v26 = *(unsigned __int8 *)(*(_QWORD *)(v58 + 192) + 65LL);
                      LOBYTE(v26) = v26 & 3;
                      if ( (_BYTE)v26 == 2 )
                      {
                        memset(v281, 0, 0x58uLL);
                        v276 = 0LL;
                        NtfsLookupPrimaryLink(v51, v215[0], v281, &v276);
                        v130 = (unsigned __int8 *)v276;
                        PoolWithTag = ExAllocatePoolWithTag(
                                        (POOL_TYPE)(PoolType | 0x10),
                                        2LL * *((unsigned __int8 *)v276 + 64) + 66,
                                        0x4646744Eu);
                        memmove(PoolWithTag, v130, 2LL * v130[64] + 66);
                        if ( v281[2] )
                        {
                          CcUnpinData(v281[2]);
                          v281[2] = 0LL;
                        }
                        if ( v281[5] )
                        {
                          CcUnpinData(v281[5]);
                          v281[5] = 0LL;
                        }
                        v26 = (__int64)v281[9];
                        if ( v281[9] )
                        {
                          CcUnpinData(v281[9]);
                          v281[9] = 0LL;
                        }
                        v57 = v217[1];
                      }
                      if ( (v217[0] & 0x20) == 0 || (v57 & 0x20) == 0 )
                      {
                        v62 = (unsigned __int16)v262[0];
                        goto LABEL_93;
                      }
                      v118 = v238 + 16;
                      v18 = v226[0];
                      v119 = *(unsigned __int16 *)(v226[0] + 656) + 2 + 2 * *(unsigned __int8 *)(v238 + 80);
                      v256 = v119;
                      if ( v119 <= 0xFFFE )
                      {
                        WORD1(v262[0]) = v119;
                        v120 = (char *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (unsigned __int16)v119,
                                         0x4646744Eu);
                        v262[1] = v120;
                        memmove(v120, *(const void **)(v18 + 664), *(unsigned __int16 *)(v18 + 656));
                        v121 = &v120[*(unsigned __int16 *)(v18 + 656)];
                        v266 = v121;
                        v122 = v121;
                        v123 = (__int16)v121;
                        if ( v18 != *(_QWORD *)(v211 + 32) )
                        {
                          *(_WORD *)v121 = 92;
                          v122 = v121 + 2;
                          v121 = v122;
                          v266 = v122;
                          v123 = (__int16)v122;
                        }
                        memmove(v122, (const void *)(v118 + 66), 2LL * *(unsigned __int8 *)(v118 + 64));
                        Buf2[1] = v121;
                        LOWORD(Buf2[0]) = 2 * *(unsigned __int8 *)(v118 + 64);
                        WORD1(Buf2[0]) = Buf2[0];
                        v62 = v123 + LOWORD(Buf2[0]) - LOWORD(v262[1]);
                        LOWORD(v262[0]) = v62;
                        if ( (v217[1] & 2) == 0 )
                        {
                          v63 = NtfsRemoveSupersededTarget(
                                  *(__int64 *)v224,
                                  v241,
                                  v226[0],
                                  (_QWORD *)v238,
                                  v118,
                                  v215[0],
                                  Irp[0],
                                  v227,
                                  (v231 & 2) != 0,
                                  (v231 & 0x40) != 0,
                                  (const void **)Buf2,
                                  (__int64)&v214);
                          Status = v63;
                          v212 = v63;
                          if ( v63 )
                            goto LABEL_650;
                          v57 = v217[1];
                          goto LABEL_94;
                        }
                        v215[1] = v215[0];
                        if ( v241 )
                        {
                          v235[0] = 1;
                          v64 = 14;
                          v184 = 14;
                          v264 = 14;
                          v185 = *(_DWORD *)(v227 + 4);
                          if ( (v185 & 1) != 0
                            && ((v185 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v226[0] + 184) + 16LL) & 0x400) == 0) )
                          {
                            v184 = 15;
                            v264 = 15;
                          }
                          Lcb = NtfsCreateLcb(
                                  *(__int64 *)v224,
                                  v226[0],
                                  v215[0],
                                  (const void **)Buf2,
                                  *(_BYTE *)(v118 + 65),
                                  (__int64)v235);
                          v187 = TxfPrepareFileForPotentialTxLinkDelete(v224[0]);
                          Status = v187;
                          v212 = v187;
                          if ( v187 < 0 )
                          {
                            if ( NtfsStatusDebugFlags
                              && (unsigned int)v187 < 0xFFFFFFED
                              && v187 != -1073741802
                              && v187 != -1073741807
                              && (unsigned int)(v187 + 2147483643) > 1
                              && v187 != -1073741608 )
                            {
                              NtfsStatusTraceAndDebugInternal(*(__int64 *)v224, v187, 0xF2DA0u);
                              v187 = Status;
                            }
                            ExRaiseStatus(v187);
                          }
                          if ( (v217[1] & 8) != 0 )
                          {
                            TxfDeleteFile(*(__int64 *)v224, v215[0], (__int64)Lcb, v184, &v217[6], 0LL, 0LL);
                          }
                          else
                          {
                            v246 = (__int64)v287;
                            *((_QWORD *)&v287[0] + 1) = &v287[2];
                            *((_QWORD *)&v287[1] + 1) = (char *)&v287[3] + 8;
                            LODWORD(v287[0]) = 1572864;
                            LODWORD(v287[1]) = 3407872;
                            v218 = *(_BYTE *)(Lcb[24] + 65LL);
                            v233 = v218;
                            TxfRemoveLink(*(__int64 *)v224, v215[0], (__int64)Lcb, (unsigned __int16 *)v287, 0LL);
                          }
                          v57 = v217[1];
                          v63 = Status;
LABEL_95:
                          if ( Bcb[1] )
                          {
                            CcUnpinData(Bcb[1]);
                            Bcb[1] = 0LL;
                            v57 = v217[1];
                          }
                          if ( (v57 & 0x10) != 0 )
                          {
                            if ( (v57 & 8) != 0 )
                            {
                              LOBYTE(v288[9]) = 0;
                              if ( v241 )
                              {
                                v269 = 14;
                                v152 = *(_DWORD *)(v227 + 4);
                                if ( (v152 & 1) != 0
                                  && ((v152 & 0x4000000) != 0
                                   || (*(_DWORD *)(*(_QWORD *)(v226[0] + 184) + 16LL) & 0x400) == 0) )
                                {
                                  v64 = 15;
                                  v269 = 15;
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
                                    NtfsStatusTraceAndDebugInternal(*(__int64 *)v224, v63, 0xF2E0Cu);
                                  }
                                  ExRaiseStatus(v63);
                                }
                                if ( (v57 & 0x40) != 0 )
                                {
                                  v246 = (__int64)Buf1;
                                  v67 = v239[0];
                                  v218 = *(_BYTE *)(*(_QWORD *)(v239[0] + 192) + 65LL);
                                  v233 = v218;
                                  TxfRemoveLink(*(__int64 *)v224, v215[0], v239[0], (unsigned __int16 *)Buf1, 0LL);
                                  v65 = v211;
                                }
                                else
                                {
                                  if ( *(int *)(v211 + 4) < 0 || (v188 = v288, (*(_DWORD *)(v247 + 80) & 0x20000) != 0) )
                                    v188 = 0LL;
                                  v67 = v239[0];
                                  TxfDeleteFile(*(__int64 *)v224, v215[0], v239[0], v64, &v217[6], Buf1, (__int64)v188);
                                  v65 = v211;
                                }
                              }
                              else
                              {
                                v65 = v211;
                                if ( *(int *)(v211 + 4) < 0 || (*(_DWORD *)(v247 + 80) & 0x20000) != 0 )
                                  v66 = 0LL;
                                else
                                  v66 = v288;
                                v67 = v239[0];
                                NtfsRemoveLink(
                                  *(__int64 *)v224,
                                  v215[0],
                                  (__int64)Bcb[0],
                                  (const void **)(v239[0] + 72),
                                  (__int64)Buf1,
                                  (__int64)v66);
                                ++*(_WORD *)&v217[4];
                              }
                              v68 = v227;
                              v69 = *(_DWORD *)(v227 + 4);
                              if ( (v69 & 8) == 0
                                && (*(_DWORD *)(v215[0] + 176) & 0x10000000) == 0
                                && *(int *)(v65 + 4) >= 0
                                && (*(_DWORD *)(v247 + 80) & 0x20000) == 0 )
                              {
                                v70 = *(_BYTE *)(*(_QWORD *)(v67 + 192) + 65LL);
                                v288[0] = *(_QWORD *)(v215[0] + 128);
                                BYTE1(v288[9]) = (v70 & 2) != 0;
                                v71 = (v69 & 0x4000000) == 0
                                   && (*(_DWORD *)(*((_QWORD *)Bcb[0] + 23) + 16LL) & 0x400) != 0;
                                FsRtlAddToTunnelCacheEx(
                                  v65 + 4720,
                                  *(_QWORD *)(*((_QWORD *)Bcb[0] + 23) + 8LL),
                                  Buf1,
                                  &Buf1[1],
                                  v71 | (2 * BYTE1(v288[9])),
                                  80,
                                  v288);
                              }
                              v57 = v217[1];
                            }
                            else
                            {
                              v68 = v227;
                            }
                            if ( (v57 & 1) != 0 )
                            {
                              v268[1] = ExAllocatePoolWithTag(
                                          (POOL_TYPE)(PoolType | 0x10),
                                          *(unsigned __int16 *)(v68 + 16),
                                          0x4646744Eu);
                              memmove(v268[1], *(const void **)(v68 + 24), *(unsigned __int16 *)(v68 + 16));
                              LOWORD(v268[0]) = *(_WORD *)(v68 + 16);
                              WORD1(v268[0]) = v268[0];
                              LOWORD(v237) = *(_WORD *)(v68 + 32);
                              v57 = v217[1];
                            }
                          }
                          if ( (v57 & 0x40) == 0 )
                          {
                            v81 = *(_QWORD *)v224;
                            v79 = v239[0];
LABEL_159:
                            v88 = v227;
                            if ( v217[2] >= 0 )
                              goto LABEL_160;
                            Status = NtfsChangeStorageReserveId(
                                       v81,
                                       Irp[0],
                                       v215[0],
                                       v227,
                                       *(unsigned __int8 *)(*(_QWORD *)(v226[0] + 184) + 38LL),
                                       v230);
                            v212 = Status;
                            if ( !Status )
                            {
                              v57 = v217[1];
LABEL_160:
                              if ( (*(_DWORD *)(v215[0] + 4) & 0x10) != 0 )
                              {
                                NtfsUpdateStandardInformation(v81, v215[0], 0LL);
                                v57 = v217[1];
                              }
                              if ( (v57 & 2) != 0 )
                              {
                                if ( (v57 & 0x20) != 0 )
                                {
                                  v57 |= 0x80u;
                                  v217[1] = v57;
                                }
                                else
                                {
                                  v217[2] |= 1u;
                                }
                              }
                              if ( (*(_DWORD *)(v215[0] + 176) & 0x10000000) != 0 )
                              {
                                v146 = (v57 & 0x40) == 0;
                                v89 = v226[0];
                                if ( !v146 )
                                  NtfsUpdateNormalizedName(v81, v226[0], v248, (unsigned __int8 *)P, 1);
                              }
                              else
                              {
                                v89 = v226[0];
                              }
                              if ( v263 && (*(_DWORD *)(v263 + 4) & 8) != 0 )
                              {
                                v26 = *(unsigned __int16 *)(v89 + 656);
                                v145 = v26 + LOWORD(Src[0]) + 2;
                                v256 = v145;
                                if ( v145 > 0xFFFE )
                                {
                                  v8 = -1073741562;
                                  if ( NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF3037u);
                                  goto LABEL_268;
                                }
                                LODWORD(v228) = (unsigned __int16)(v26 + LOWORD(Src[0]) + 2);
                                v250.m128i_i16[0] = v26 + LOWORD(Src[0]) + 2;
                                v250.m128i_i16[1] = v250.m128i_i16[0];
                                v251 = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         v250.m128i_u16[0],
                                         0x4646744Eu);
                                v250.m128i_i64[1] = (__int64)v251;
                                v267 = v251;
                                memmove(v251, *(const void **)(v226[0] + 664), *(unsigned __int16 *)(v226[0] + 656));
                                v189 = *(unsigned __int16 *)(v226[0] + 656);
                                v190 = (char *)v251 + v189;
                                v266 = (char *)v251 + v189;
                                if ( (_DWORD)v189 == 2 )
                                {
                                  LODWORD(v228) = v145 - 2;
                                  v250.m128i_i16[0] = v145 - 2;
                                }
                                else
                                {
                                  *(_WORD *)v190 = 92;
                                  v190 += 2;
                                  v266 = v190;
                                }
                                memmove(v190, Src[1], LOWORD(Src[0]));
                              }
                              v90 = (unsigned __int8 *)P;
                              v91 = P;
                              v92 = *((_BYTE *)P + 65) & 3;
                              if ( (v217[2] & 2) != 0 )
                              {
                                if ( v92 == 2 )
                                  v91 = 0LL;
                                v18 = v226[0];
                                NtfsMoveLinkToNewDir(
                                  v81,
                                  &v250,
                                  Src,
                                  v210[0],
                                  v226[0],
                                  v215[0],
                                  v240,
                                  v79,
                                  *(int *)v217,
                                  (__int64)Buf2,
                                  v213,
                                  (__int64)PoolWithTag,
                                  (__int64)v91);
                                FsRtlCheckOplockEx((POPLOCK)(v18 + 88), Irp[0], 0x10u, 0LL, 0LL, 0LL);
                              }
                              else
                              {
                                if ( v92 == 2 )
                                  v91 = 0LL;
                                NtfsRenameLinkInDir(
                                  v81,
                                  (int)Bcb[0],
                                  v215[0],
                                  v240,
                                  v79,
                                  (const void **)Src,
                                  v210[0],
                                  *(int *)v217,
                                  (__int64)Buf2,
                                  v213,
                                  (__int64)PoolWithTag,
                                  (__int64)v91);
                                v18 = v226[0];
                              }
                              v217[8] = 1;
                              *(_DWORD *)(v81 + 12) |= 0x2000000u;
                              FsRtlCheckOplockEx((POPLOCK)Bcb[0] + 11, Irp[0], 0x10u, 0LL, 0LL, 0LL);
                              v93 = v215[0];
                              if ( (*(_DWORD *)(v215[0] + 176) & 0x10000000) != 0 && (v217[1] & 0x40) != 0 )
                              {
                                NtfsUpdateNormalizedName(v81, v18, v248, v90, 0);
                                v93 = v215[0];
                              }
                              if ( (v217[1] & 0x10) != 0 )
                              {
                                v94 = *((_QWORD *)Bcb[0] + 23);
                                v95 = MEMORY[0xFFFFF78000000014];
                                v248 = MEMORY[0xFFFFF78000000014];
                                v96 = *(_QWORD *)(v94 + 104);
                                v97 = *(_WORD *)(v96 + 4);
                                v220 = 0;
                                v98 = *(_WORD *)(v96 + 4);
                                if ( (v98 & 7) != 0 )
                                {
                                  if ( (v98 & 2) != 0 && *(_QWORD *)(v94 + 136) != MEMORY[0xFFFFF78000000014] )
                                  {
                                    *(_QWORD *)(v94 + 136) = MEMORY[0xFFFFF78000000014];
                                    v220 = 0;
                                  }
                                  if ( (v98 & 4) != 0 && *(_QWORD *)(v94 + 144) != v95 )
                                  {
                                    *(_QWORD *)(v94 + 144) = v95;
                                    v220 = 0;
                                  }
                                  if ( (v98 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v98 & 6) != 0
                                     || (*(_DWORD *)(v94 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v94 + 192) != v95 )
                                  {
                                    *(_QWORD *)(v94 + 192) = v95;
                                    v220 = 0;
                                  }
                                }
                                v99 = *(_QWORD *)(v94 + 104);
                                if ( (*(_WORD *)(v99 + 4) & 7) != 0 )
                                  _InterlockedAnd16((volatile signed __int16 *)(v99 + 4), 0xFFF8u);
                                if ( (v97 & 2) == 0 )
                                  *(_QWORD *)(v94 + 136) = v95;
                                if ( (v97 & 4) == 0 )
                                  *(_QWORD *)(v94 + 144) = v95;
                                if ( (v97 & 1) == 0 )
                                  *(_QWORD *)(v94 + 192) = v95;
                                *(_DWORD *)(v94 + 4) |= 0x10u;
                                *(_DWORD *)(v94 + 184) |= 0xA0000010;
                                v93 = v215[0];
                              }
                              v100 = ~(*(_DWORD *)(v93 + 176) >> 6) & 0x400000;
                              v259 = v100;
                              v241 = 0LL;
                              if ( (*(_DWORD *)(v88 + 4) & 0x20) != 0 )
                              {
                                if ( (v100 & 0x400000) != 0 )
                                {
                                  v100 |= 0x200000u;
                                  v259 = v100;
                                }
                                v222 = 0;
                                v143 = *(_WORD *)(*(_QWORD *)(v93 + 104) + 4LL);
                                if ( (v143 & 7) != 0 )
                                {
                                  v191 = MEMORY[0xFFFFF78000000014];
                                  if ( (v143 & 2) != 0 && *(_QWORD *)(v215[0] + 136) != MEMORY[0xFFFFF78000000014] )
                                  {
                                    *(_QWORD *)(v215[0] + 136) = MEMORY[0xFFFFF78000000014];
                                    v222 = 0;
                                  }
                                  if ( (v143 & 4) != 0 && *(_QWORD *)(v93 + 144) != v191 )
                                  {
                                    *(_QWORD *)(v93 + 144) = v191;
                                    v222 = 0;
                                  }
                                  if ( (v143 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v143 & 6) != 0
                                     || (*(_DWORD *)(v93 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v93 + 192) != v191 )
                                  {
                                    *(_QWORD *)(v93 + 192) = v191;
                                    v222 = 0;
                                  }
                                }
                                v144 = *(_QWORD *)(v93 + 104);
                                if ( (*(_WORD *)(v144 + 4) & 7) != 0 )
                                  _InterlockedAnd16((volatile signed __int16 *)(v144 + 4), 0xFFF8u);
                              }
                              else
                              {
                                v101 = MEMORY[0xFFFFF78000000014];
                                v241 = MEMORY[0xFFFFF78000000014];
                                v102 = *(_QWORD *)(v215[0] + 104);
                                v103 = *(_WORD *)(v102 + 4);
                                v221 = 0;
                                v104 = *(_WORD *)(v102 + 4);
                                if ( (v104 & 7) != 0 )
                                {
                                  if ( (v104 & 2) != 0 && *(_QWORD *)(v215[0] + 136) != MEMORY[0xFFFFF78000000014] )
                                  {
                                    *(_QWORD *)(v215[0] + 136) = MEMORY[0xFFFFF78000000014];
                                    v221 = 0;
                                  }
                                  if ( (v104 & 4) != 0 && *(_QWORD *)(v93 + 144) != v101 )
                                  {
                                    *(_QWORD *)(v93 + 144) = v101;
                                    v221 = 0;
                                  }
                                  if ( (v104 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v104 & 6) != 0
                                     || (*(_DWORD *)(v93 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v93 + 192) != v101 )
                                  {
                                    *(_QWORD *)(v93 + 192) = v101;
                                    v221 = 0;
                                  }
                                }
                                v105 = *(_QWORD *)(v93 + 104);
                                if ( (*(_WORD *)(v105 + 4) & 7) != 0 )
                                  _InterlockedAnd16((volatile signed __int16 *)(v105 + 4), 0xFFF8u);
                                if ( (v103 & 4) == 0 )
                                  *(_QWORD *)(v93 + 144) = v101;
                                v100 |= 0x200000u;
                                v259 = v100;
                              }
                              if ( (*(_DWORD *)(v88 + 4) & v100) != v100 )
                                _InterlockedOr((volatile signed __int32 *)(v88 + 4), v100);
                              v106 = v217[1];
                              if ( (v217[1] & 1) == 0 )
                              {
LABEL_207:
                                *(_WORD *)(v215[0] + 190) -= *(_WORD *)&v217[4];
                                v26 = v215[0];
                                *(_WORD *)(v215[0] + 188) -= *(_WORD *)&v217[4];
                                v8 = Status;
                                v34 = v211;
                                goto LABEL_651;
                              }
                              v107 = 0;
                              v252 = 0;
                              v108 = 0;
                              v253 = 0;
                              if ( v262[1] && (v217[1] & 0x20) != 0 )
                              {
                                v109 = v217[2];
                                if ( (v217[2] & 8) == 0 && (v217[1] & 4) == 0
                                  || (v217[1] & 0x40) != 0 && (v217[1] & 0x10) != 0 && (v217[2] & 0x20) == 0 )
                                {
                                  v111 = 2;
                                  v110 = v211;
                                  NtfsReportDirNotify(
                                    v81,
                                    v18,
                                    v211,
                                    (unsigned __int16 *)v262,
                                    v62 - LOWORD(Buf2[0]),
                                    0LL,
                                    ((*(_DWORD *)(v215[1] + 176) & 0x10000000) != 0) + 1,
                                    2,
                                    *(_QWORD *)(v18 + 184),
                                    v215[1]);
                                  v109 = v217[2];
                                  v106 = v217[1];
LABEL_196:
                                  if ( (v106 & 0x10) != 0 )
                                  {
                                    if ( (v109 & 2) == 0 && (v106 & 0x40) != 0 )
                                    {
                                      v242 = 4;
                                      v111 = 4;
                                    }
                                    NtfsReportDirNotify(
                                      v81,
                                      (__int64)Bcb[0],
                                      v110,
                                      (unsigned __int16 *)v268,
                                      (unsigned __int16)v237,
                                      0LL,
                                      ((*(_DWORD *)(v215[0] + 176) & 0x10000000) != 0) + 1,
                                      v111,
                                      *((_QWORD *)Bcb[0] + 23),
                                      v215[0]);
                                    v109 = v217[2];
                                    v106 = v217[1];
                                  }
                                  if ( (v217[0] & 0x20) == 0
                                    || (v109 & 8) != 0 && (v106 & 4) == 0
                                    || (v106 & 0x20) != 0
                                    && ((v106 & 4) == 0 || (v106 & 0x40) != 0 && (v106 & 0x10) != 0) )
                                  {
                                    v107 = ((*(_DWORD *)(v215[0] + 176) & 0x10000000) != 0) + 1;
                                    v108 = (2 * (~v109 & 2)) | 1;
                                  }
                                  else
                                  {
                                    if ( (v106 & 0x20) == 0 || (v106 & 2) != 0 )
                                      goto LABEL_204;
                                    v107 = 508;
                                    v108 = 3;
                                  }
                                  v253 = v108;
                                  v252 = v107;
LABEL_204:
                                  if ( v107 )
                                  {
                                    NtfsReportDirNotify(
                                      v81,
                                      v18,
                                      v110,
                                      (unsigned __int16 *)&v250,
                                      (unsigned __int16)v228 - LOWORD(Src[0]),
                                      0LL,
                                      v107,
                                      v108,
                                      *(_QWORD *)(v18 + 184),
                                      v215[0]);
                                    v112 = v250.m128i_i16[0];
                                  }
                                  else
                                  {
                                    v112 = v228;
                                  }
                                  if ( v217[7] && ((v107 & 4) == 0 || v108 != 3) )
                                    NtfsReportDirNotify(
                                      v81,
                                      v18,
                                      v110,
                                      (unsigned __int16 *)&v250,
                                      v112 - LOWORD(Src[0]),
                                      0LL,
                                      4,
                                      3,
                                      *(_QWORD *)(v18 + 184),
                                      v215[0]);
                                  goto LABEL_207;
                                }
                              }
                              else
                              {
                                v109 = v217[2];
                              }
                              v110 = v211;
                              v111 = 2;
                              goto LABEL_196;
                            }
LABEL_650:
                            v8 = Status;
                            goto LABEL_269;
                          }
                          if ( (v217[2] & 2) == 0 || (v231 & 4) != 0 )
                          {
                            if ( (v217[2] & 2) != 0 )
                            {
                              v72 = (_QWORD *)v226[0];
                            }
                            else
                            {
                              *(_DWORD *)&v217[12] = *(_DWORD *)(v215[0] + 176);
                              v72 = (_QWORD *)v226[0];
                              if ( (*(_DWORD *)(*(_QWORD *)(v226[0] + 184) + 176LL) & 0x180000) != 0x180000
                                && (*(_DWORD *)(v215[0] + 176) & 0x180000) == 0x180000 )
                              {
                                *(_DWORD *)(v215[0] + 176) &= 0xFFE7FFFF;
                                v217[7] = 1;
                                goto LABEL_576;
                              }
                            }
                          }
                          else
                          {
                            *(_DWORD *)&v217[12] = *(_DWORD *)(v215[0] + 176);
                            v131 = *(_DWORD *)(v215[0] + 176);
                            v72 = (_QWORD *)v226[0];
                            if ( (*(_DWORD *)(*(_QWORD *)(v226[0] + 184) + 176LL) & 0x180000) == 0x180000 )
                            {
                              *(_DWORD *)(v215[0] + 176) = v131 | 0x180000;
                            }
                            else
                            {
                              if ( (v131 & 0x180000) == 0x180000 )
                                *(_DWORD *)(v215[0] + 176) = v131 & 0xFFE7FFFF;
                              v132 = *(_DWORD *)(v215[0] + 176);
                              if ( (v132 & 0x180000) == 0
                                && ((v132 & 0x10000000) != 0 || (*(_DWORD *)(v72[23] + 176LL) & 0x180000) != 0x100000) )
                              {
                                *(_DWORD *)(v215[0] + 176) = v132 | *(_DWORD *)(v72[23] + 176LL) & 0x180000;
                              }
                            }
                            if ( *(_DWORD *)(v215[0] + 176) != *(_DWORD *)&v217[12] )
                            {
                              v217[7] = 1;
LABEL_576:
                              v240 = 0x8000;
                              *(_DWORD *)(v215[0] + 4) |= 0x10u;
LABEL_120:
                              if ( (*(_DWORD *)(v215[0] + 176) & 0x10000000) != 0
                                || *(int *)(v211 + 4) < 0
                                || (*(_DWORD *)(v247 + 80) & 0x20000) != 0 )
                              {
                                goto LABEL_130;
                              }
                              if ( (__m128i *)v246 == Buf1 )
                              {
                                v287[0] = Buf1[0];
                                v287[1] = Buf1[1];
                                v287[2] = Buf1[2];
                                v287[3] = Buf1[3];
                                v287[4] = Buf1[4];
                                v287[5] = Buf1[5];
                                v287[6] = Buf1[6];
                                v158 = (__m128i *)((char *)&v287[3] + 8);
                                v159 = (__m128i *)_mm_srli_si128(Buf1[1], 8).m128i_u64[0];
                                if ( v159 != (__m128i *)&Buf1[3].m128i_u64[1] )
                                  v158 = v159;
                                *((_QWORD *)&v287[1] + 1) = v158;
                                v160 = (__m128i *)&v287[2];
                                v161 = (__m128i *)_mm_srli_si128(Buf1[0], 8).m128i_u64[0];
                                if ( v161 != &Buf1[2] )
                                  v160 = v161;
                                *((_QWORD *)&v287[0] + 1) = v160;
                                v246 = (__int64)v287;
                              }
                              else if ( (unsigned __int64 *)Buf1[1].m128i_i64[1] != &Buf1[3].m128i_u64[1] )
                              {
                                ExFreePoolWithTag((PVOID)Buf1[1].m128i_i64[1], 0);
                              }
                              Buf1[0].m128i_i64[1] = (__int64)Buf1[2].m128i_i64;
                              Buf1[1].m128i_i64[1] = (__int64)&Buf1[3].m128i_i64[1];
                              Buf1[1].m128i_i32[0] = 3407872;
                              Buf1[0].m128i_i32[0] = 1572864;
                              v254 = 80;
                              if ( (*(_DWORD *)(v227 + 4) & 0x4000000) != 0
                                || (v73 = 1, (*(_DWORD *)(v72[23] + 16LL) & 0x400) == 0) )
                              {
                                v73 = 0;
                              }
                              if ( !(unsigned __int8)FsRtlFindInTunnelCacheEx(
                                                       v211 + 4720,
                                                       *(_QWORD *)(v72[23] + 8LL),
                                                       Src,
                                                       Buf1,
                                                       &Buf1[1],
                                                       v73,
                                                       &v254,
                                                       v288)
                                || (v217[0] |= 0x40u, (v217[0] & 1) != 0)
                                || !LOBYTE(v288[9]) )
                              {
LABEL_130:
                                v74 = *(_QWORD *)v224;
                              }
                              else
                              {
                                v74 = *(_QWORD *)v224;
                                NtfsAcquireExclusiveScbEx(*(__int64 *)v224, *(_QWORD *)(v211 + 160), 0);
                                v217[0] |= 1u;
                              }
                              if ( v241 )
                              {
                                LODWORD(v273[0]) = 1572864;
                                v273[1] = (__int64)&v289;
                              }
                              v75 = Buf1;
                              if ( (v217[0] & 0x40) == 0 )
                                v75 = 0LL;
                              v76 = v273;
                              if ( !v241 )
                                v76 = 0LL;
                              v77 = BYTE1(v288[9]);
                              if ( (v217[0] & 0x40) == 0 )
                                v77 = 0;
                              NtfsAddLink(
                                v74,
                                (v217[2] & 4) != 0,
                                v77,
                                (__int64)v72,
                                v215[0],
                                (__int64)P,
                                0LL,
                                v210,
                                0LL,
                                (__int64)v76,
                                (__int64)v75,
                                0LL);
                              v78 = v217[0];
                              v79 = v239[0];
                              if ( (v217[0] & 0x20) != 0 )
                              {
                                v124 = v217[1];
                                if ( (v217[1] & 2) != 0 && (v217[1] & 4) != 0 && (v217[0] & 0x40) != 0 )
                                {
                                  LOBYTE(v26) = (*(_BYTE *)(*(_QWORD *)(v239[0] + 192) + 65LL) & 3) != 0;
                                  if ( ((unsigned __int8)v26 & ((v213 & 3) == 0)) != 0 )
                                  {
                                    v80 = v210[0];
                                    if ( v210[0] == 2 && Buf1[0].m128i_i16[0] == LOWORD(Buf2[0]) )
                                    {
                                      if ( memcmp((const void *)Buf1[0].m128i_i64[1], Buf2[1], Buf1[0].m128i_u16[0]) )
                                        v217[1] = v124 & 0xFB;
                                      v80 = v210[0];
                                    }
                                    v72 = (_QWORD *)v226[0];
                                    goto LABEL_141;
                                  }
                                }
                                v72 = (_QWORD *)v226[0];
                              }
                              v80 = v210[0];
LABEL_141:
                              if ( v241 )
                              {
                                v153 = *(_DWORD *)(v227 + 4);
                                if ( v246 )
                                {
                                  if ( (v153 & 1) == 0
                                    || (v153 & 0x4000000) == 0 && (*(_DWORD *)(v72[23] + 16LL) & 0x400) != 0 )
                                  {
                                    v44 = 0;
                                  }
                                  v208 = v44;
                                  v81 = *(_QWORD *)v224;
                                  TxfAddLinkForRename(
                                    *(__int64 *)v224,
                                    (_QWORD *)Bcb[0],
                                    v72,
                                    (__int64)P,
                                    v218,
                                    v80,
                                    v246,
                                    (__int64)Buf1,
                                    (__int16 *)v273,
                                    v208,
                                    v215[0]);
                                  v78 = v217[0];
                                }
                                else
                                {
                                  if ( (v153 & 1) == 0
                                    || (v153 & 0x4000000) == 0 && (*(_DWORD *)(v72[23] + 16LL) & 0x400) != 0 )
                                  {
                                    v44 = 0;
                                  }
                                  v206 = v44;
                                  v81 = *(_QWORD *)v224;
                                  TxfAddHardLink(
                                    *(__int64 *)v224,
                                    v72,
                                    (__int64)P,
                                    v80,
                                    (__int64)Buf1,
                                    (unsigned __int16 *)v273,
                                    v206,
                                    v215[0]);
                                  v78 = v217[0];
                                }
                              }
                              else
                              {
                                v81 = *(_QWORD *)v224;
                              }
                              if ( (v78 & 0x40) != 0 )
                              {
                                NtfsSetTunneledData(v81, v215[0], (__int64)v288);
                                *(_DWORD *)(v215[0] + 184) |= 0x40u;
                                v26 = v215[0];
                                *(_DWORD *)(v215[0] + 4) |= 0x10u;
                                v82 = v210[0];
                                if ( v210[0] == 2 )
                                  memmove(Src[1], (const void *)Buf1[0].m128i_i64[1], LOWORD(Src[0]));
                              }
                              else
                              {
                                v82 = v210[0];
                              }
                              *((_BYTE *)P + 65) = v82;
                              if ( Bcb[0] != v72 )
                              {
                                v26 = v72[23];
                                v83 = MEMORY[0xFFFFF78000000014];
                                v247 = MEMORY[0xFFFFF78000000014];
                                v84 = *(_QWORD *)(v26 + 104);
                                v85 = *(_WORD *)(v84 + 4);
                                v219 = 0;
                                v86 = *(_WORD *)(v84 + 4);
                                if ( (v86 & 7) != 0 )
                                {
                                  if ( (v86 & 2) != 0 && *(_QWORD *)(v26 + 136) != MEMORY[0xFFFFF78000000014] )
                                  {
                                    *(_QWORD *)(v26 + 136) = MEMORY[0xFFFFF78000000014];
                                    v219 = 0;
                                  }
                                  if ( (v86 & 4) != 0 && *(_QWORD *)(v26 + 144) != v83 )
                                  {
                                    *(_QWORD *)(v26 + 144) = v83;
                                    v219 = 0;
                                  }
                                  if ( (v86 & 1) != 0
                                    && ((dword_140099CC4 & 1) == 0
                                     || (v86 & 6) != 0
                                     || (*(_DWORD *)(v26 + 4) & 0x10) != 0)
                                    && *(_QWORD *)(v26 + 192) != v83 )
                                  {
                                    *(_QWORD *)(v26 + 192) = v83;
                                    v219 = 0;
                                  }
                                }
                                v87 = *(_QWORD *)(v26 + 104);
                                if ( (*(_WORD *)(v87 + 4) & 7) != 0 )
                                  _InterlockedAnd16((volatile signed __int16 *)(v87 + 4), 0xFFF8u);
                                if ( (v85 & 2) == 0 )
                                  *(_QWORD *)(v26 + 136) = v83;
                                if ( (v85 & 4) == 0 )
                                  *(_QWORD *)(v26 + 144) = v83;
                                if ( (v85 & 1) == 0 )
                                  *(_QWORD *)(v26 + 192) = v83;
                                *(_DWORD *)(v26 + 4) |= 0x10u;
                                *(_DWORD *)(v26 + 184) |= 0xA0000010;
                              }
                              v57 = v217[1];
                              if ( (v217[1] & 1) != 0 && !*(_QWORD *)v258 )
                              {
                                v129 = LOWORD(Src[0]) + *(unsigned __int16 *)(v227 + 32);
                                v256 = v129;
                                if ( v129 > 0xFFFE )
                                {
                                  v8 = -1073741562;
                                  if ( !NtfsStatusDebugFlags )
                                  {
LABEL_268:
                                    v212 = v8;
                                    goto LABEL_269;
                                  }
                                  v141 = 995255;
LABEL_326:
                                  NtfsStatusTraceAndDebugInternal(0LL, v8, v141);
                                  goto LABEL_268;
                                }
                                v250.m128i_i16[1] = v129;
                                v251 = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         (unsigned __int16)v129,
                                         0x4646744Eu);
                                v267 = v251;
                                memmove(v251, *(const void **)(v227 + 24), *(unsigned __int16 *)(v227 + 32));
                                memmove((char *)v251 + *(unsigned __int16 *)(v227 + 32), Src[1], LOWORD(Src[0]));
                                v250.m128i_i64[1] = (__int64)v251;
                                LODWORD(v228) = (unsigned __int16)v129;
                                v250.m128i_i16[0] = v129;
                                v57 = v217[1];
                              }
                              --*(_WORD *)&v217[4];
                              goto LABEL_159;
                            }
                          }
                          if ( !v217[7] )
                            goto LABEL_120;
                          goto LABEL_576;
                        }
                        NtfsRemoveLink(*(__int64 *)v224, v215[0], v226[0], (const void **)Buf2, 0LL, 0LL);
                        ++*(_WORD *)&v217[4];
                        v57 = v217[1];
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
                        v212 = -1073741562;
                        v34 = v211;
                        goto LABEL_651;
                      }
LABEL_46:
                      v212 = v8;
LABEL_47:
                      v34 = v211;
LABEL_651:
                      v192 = v214;
                      if ( v214 )
                      {
                        v193 = *(_QWORD *)(v214 + 104);
                        if ( (v217[0] & 4) != 0 )
                        {
                          NtfsReleaseFcbEx(v214, *(_QWORD *)(*(_QWORD *)(v193 + 152) + 184LL), 0);
                          v217[0] &= ~4u;
                        }
                        if ( (v217[0] & 1) != 0 )
                        {
                          NtfsReleaseFcbEx(v192, *(_QWORD *)(*(_QWORD *)(v193 + 160) + 184LL), 0);
                          v217[0] &= ~1u;
                        }
                        if ( v217[6] )
                        {
                          NtfsReleaseFcbEx(v192, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v215[0] + 320) + 80LL) + 184LL), 0);
                          v217[6] = 0;
                        }
                        if ( (v217[0] & 0x10) != 0 )
                        {
                          ExAcquirePushLockSharedEx(v193 + 656, 0LL);
                          _InterlockedDecrement((volatile signed __int32 *)(v215[1] + 28));
                          ExReleasePushLockEx(v193 + 656, 0LL);
                          v217[0] &= ~0x10u;
                        }
                        if ( (v217[2] & 0x40) != 0 )
                        {
                          ExReleaseResourceLite((PERESOURCE)(v193 + 10688));
                          v217[2] &= ~0x40u;
                        }
                        if ( (v217[0] & 2) != 0 )
                        {
                          NtfsReleasePagingResourcePriv(v26, *((_QWORD *)Bcb[0] + 23));
                          v217[0] &= ~2u;
                        }
                        if ( Bcb[1] )
                        {
                          CcUnpinData(Bcb[1]);
                          Bcb[1] = 0LL;
                        }
                      }
                      if ( PoolWithTag )
                        ExFreePoolWithTag(PoolWithTag, 0);
                      if ( v251 )
                        ExFreePoolWithTag(v251, 0);
                      if ( v262[1] )
                        ExFreePoolWithTag(v262[1], 0);
                      if ( v268[1] )
                        ExFreePoolWithTag(v268[1], 0);
                      if ( P )
                        ExFreePoolWithTag(P, 0);
                      if ( (unsigned __int64 *)Buf1[1].m128i_i64[1] != &Buf1[3].m128i_u64[1] )
                        ExFreePoolWithTag((PVOID)Buf1[1].m128i_i64[1], 0);
                      if ( (_OWORD *)v246 == v287 && *((_OWORD **)&v287[1] + 1) != (_OWORD *)((char *)&v287[3] + 8) )
                        ExFreePoolWithTag(*((PVOID *)&v287[1] + 1), 0);
                      if ( v217[0] < 0 )
                      {
                        ExAcquirePushLockSharedEx(v34 + 656, 0LL);
                        _InterlockedDecrement((volatile signed __int32 *)(v215[1] + 28));
                        ExReleasePushLockEx(v34 + 656, 0LL);
                      }
                      if ( v217[7] && !v217[8] )
                        *(_DWORD *)(v215[0] + 176) = *(_DWORD *)&v217[12];
                      v194 = *(_DWORD **)v224;
                      if ( v8 != 259 && (v217[0] & 8) != 0 )
                        NtfsTeardownStructures(*(__int64 *)v224, v215[1], 0LL, 0, 0LL);
                      if ( (v217[3] & 1) != 0 && v8 >= 0 && v8 != 259 && v8 != 871 )
                      {
                        v194[92] = *(unsigned __int8 *)(*(_QWORD *)(v18 + 184) + 38LL);
                        v194[93] = v230;
                        v194[3] |= 4u;
                      }
                      return (unsigned int)v8;
                    }
                    v57 = v217[1] | 0x20;
                    v217[1] |= 0x20u;
                    v114 = *(_DWORD *)(v56 + 4);
                    v115 = (v114 & 1) != 0
                        && ((v114 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v55 + 184) + 16LL) & 0x400) == 0);
                    v280 = *(_QWORD *)v238;
                    if ( (_DWORD)v280 == *(_DWORD *)(v215[0] + 8) )
                    {
                      v57 |= 2u;
                      v217[1] = v57;
                    }
                    v116 = (const void *)(v238 + 82);
                    if ( !memcmp((const void *)(v238 + 82), Src[1], LOWORD(Src[0])) )
                    {
                      v57 |= 4u;
                      v217[1] = v57;
                    }
                    v58 = v239[0];
                    if ( (v57 & 2) == 0 )
                    {
                      v117 = v238;
                      goto LABEL_227;
                    }
                    if ( (v217[2] & 2) == 0 )
                    {
                      if ( *(_BYTE *)(*(_QWORD *)(v239[0] + 192) + 65LL) )
                      {
                        v117 = v238;
                        if ( *(_BYTE *)(v238 + 81) )
                        {
                          v57 &= ~8u;
                          v217[1] = v57;
                          v217[2] |= 8u;
                          if ( (v57 & 4) == 0 )
                          {
LABEL_227:
                            v210[0] = *(_BYTE *)(v117 + 81);
                            v213 = v210[0];
                            v245 = v210[0];
                            if ( (v57 & 0x20) != 0 && (v57 & 2) == 0 && (v231 & 1) == 0 )
                            {
                              v8 = -1073741771;
                              if ( NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xF2C45u);
                              goto LABEL_268;
                            }
                            v51 = *(_QWORD *)v224;
                            goto LABEL_85;
                          }
                          v57 &= ~0x10u;
                          v217[1] = v57;
LABEL_536:
                          if ( (v57 & 4) != 0
                            && ((v217[2] & 8) != 0 || !v115 || (*(_BYTE *)(*(_QWORD *)(v58 + 192) + 65LL) & 3) == 0) )
                          {
                            v57 &= 0x9Fu;
                            v217[1] = v57;
                          }
                          goto LABEL_227;
                        }
                      }
                      if ( !memcmp(*(const void **)(v239[0] + 80), v116, *(unsigned __int16 *)(v239[0] + 72)) )
                      {
                        v57 &= ~8u;
                        v217[1] = v57;
                        v217[2] |= 8u;
                      }
                    }
                    v117 = v238;
                    goto LABEL_536;
                  }
LABEL_269:
                  v18 = v226[0];
                  goto LABEL_47;
                }
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                  P = 0LL;
                  v234 = 0;
                }
                v47 = 0xFFFF;
                if ( 2 * v46 < 0xFFFF )
                  v47 = 2 * v46;
                v48 = v47;
                v255 = v47;
                v49 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v47, 0x4146744Eu);
                P = v49;
                v234 = v48;
              }
              *(_QWORD *)v49 = *(_QWORD *)(*(_QWORD *)(v41 + 184) + 8LL);
              v49[32] = (unsigned __int8)(LOWORD(Src[0]) >> 1);
              memmove(v49 + 33, Src[1], LOWORD(Src[0]));
              v50 = (__int64)v49;
              v51 = *(_QWORD *)v224;
              IndexEntry = NtfsFindIndexEntry(*(__int64 *)v224, v41, v50, v45, 0LL, &Bcb[1], &v238, 0LL);
              v42 = v227;
              goto LABEL_77;
            }
            if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
            {
              if ( NtfsHasSubdirectory(v26, (_WORD *)v40) )
              {
                v34 = v211;
                if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
                {
                  v126 = *(_QWORD *)(v211 + 248);
                  v127 = *(unsigned __int16 *)(v126 + 6);
                  if ( v127 > 0x40 || (v127 & 1) != 0 )
                  {
                    v128 = 0;
                    LODWORD(v227) = 0;
                    LOWORD(v127) = 0;
                  }
                  else
                  {
                    v128 = *(_WORD *)(v126 + 6);
                    LODWORD(v227) = v128;
                  }
                  *(_QWORD *)&v271 = v128;
                  *((_QWORD *)&v271 + 1) = v126 + 32;
                  v284 = v271;
                  LODWORD(v204) = (unsigned __int16)v127 >> 1;
                  LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v211 + 7872) >> 1;
                  McTemplateU0ppwwpi_EtwWriteTransfer(
                    *(_QWORD *)(v40 + 184),
                    &fileinfo_c10975,
                    KeGetCurrentThread(),
                    v211,
                    CompletionRoutine,
                    *(_QWORD *)(v211 + 7880),
                    v204,
                    v126 + 32,
                    *(_QWORD *)(v40 + 184),
                    *(_QWORD *)(*(_QWORD *)(v40 + 184) + 8LL));
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF2AEBu);
                v8 = -1073741790;
                v212 = -1073741790;
                v18 = v226[0];
                goto LABEL_651;
              }
              goto LABEL_63;
            }
            NextScb = (_QWORD *)v40;
            do
            {
              NextScb = NtfsGetNextScb(v26, (__int64)NextScb, v40, 0);
              if ( !NextScb )
                goto LABEL_63;
            }
            while ( NextScb != (_QWORD *)v226[0] );
            if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
            {
              v34 = v211;
            }
            else
            {
              v34 = v211;
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
              {
                v178 = *(_QWORD *)(v211 + 248);
                v179 = *(unsigned __int16 *)(v178 + 6);
                if ( v179 > 0x40 || (v179 & 1) != 0 )
                {
                  v180 = 0;
                  LODWORD(v211) = 0;
                  LOWORD(v179) = 0;
                }
                else
                {
                  v180 = *(_WORD *)(v178 + 6);
                  LODWORD(v211) = v180;
                }
                *(_QWORD *)&v272 = v180;
                *((_QWORD *)&v272 + 1) = v178 + 32;
                v285 = v272;
                v18 = v226[0];
                v181 = (unsigned __int16)v179 >> 1;
                LODWORD(v204) = v181;
                LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v34 + 7872) >> 1;
                McTemplateU0ppwwpii_EtwWriteTransfer(
                  v181,
                  *(_QWORD *)(v40 + 184),
                  KeGetCurrentThread(),
                  v34,
                  CompletionRoutine,
                  *(_QWORD *)(v34 + 7880),
                  v204,
                  v178 + 32,
                  *(_QWORD *)(v40 + 184),
                  *(_QWORD *)(*(_QWORD *)(v40 + 184) + 8LL),
                  *(_QWORD *)(*(_QWORD *)(v226[0] + 184) + 8LL));
                goto LABEL_513;
              }
            }
            v18 = v226[0];
LABEL_513:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF2B00u);
            v8 = -1073741790;
            v212 = -1073741790;
            goto LABEL_651;
          }
        }
        else
        {
          v274 = 0LL;
          v275 = 0LL;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF48E2u);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 1001698LL);
      }
      v113 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL);
      v18 = (__int64)v16;
      v226[0] = (__int64)v16;
      v277 = v16;
      v19 = 0LL;
      v263 = 0LL;
      v275 = 0LL;
      v28 = *(_WORD *)(v113 + 16);
      LOWORD(Src[0]) = v28;
      WORD1(Src[0]) = v28;
      v27 = (unsigned __int16 *)(v113 + 20);
      Src[1] = (void *)(v113 + 20);
      LODWORD(v228) = 0;
      v250.m128i_i32[0] = 0;
      v26 = 0LL;
      *(_QWORD *)v258 = 0LL;
      v250.m128i_i64[1] = 0LL;
      goto LABEL_27;
    }
    v163 = Irp[0];
    v164 = *((_QWORD *)Irp[0] + 7);
    if ( v164 )
    {
      v26 = (unsigned int)v228;
      if ( (unsigned int)v228 >= v164 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v165 = *(_QWORD *)(*(_QWORD *)(a5 + 192) + 248LL);
          v166 = *(unsigned __int16 *)(v165 + 6);
          if ( v166 > 0x40 || (v166 & 1) != 0 )
            v166 = 0;
          LODWORD(v263) = v166;
          *(_QWORD *)&v270 = (unsigned __int16)v166;
          *((_QWORD *)&v270 + 1) = v165 + 32;
          v282 = v270;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a5 + 184), &fileinfo_c21096, KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF5277u);
        v8 = -1073741790;
        v249 = -1073741790;
        goto LABEL_329;
      }
    }
    else
    {
      LODWORD(v26) = v228;
    }
    *((_QWORD *)Irp[0] + 7) = (unsigned int)v26;
    v8 = FsRtlCheckOplock(
           (POPLOCK)(*(_QWORD *)v258 + 88LL),
           v163,
           (PVOID)a1,
           NtfsOplockComplete,
           (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v249 = v8;
    if ( !v8 )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1004176LL);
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
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF28EBu);
  return 3221225485LL;
}
