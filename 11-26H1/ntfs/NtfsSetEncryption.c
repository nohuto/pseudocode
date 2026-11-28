/*
 * XREFs of NtfsSetEncryption @ 0x1402721C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsDeleteEncryptionContext @ 0x140020E20 (NtfsDeleteEncryptionContext.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1400307F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlReadULongFromUser @ 0x1400BD1E4 (RtlReadULongFromUser.c)
 *     RtlWriteUCharToUser @ 0x1400BD2BC (RtlWriteUCharToUser.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1400D48AC (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsTelemetryFailedEncryption @ 0x1400F60AC (NtfsTelemetryFailedEncryption.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1402110E0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsEncryptStream @ 0x14025C140 (NtfsEncryptStream.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  void *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  __int64 v15; // rcx
  PVOID v17; // rax
  SIZE_T v18; // rdi
  __int64 v19; // rcx
  unsigned int ULongFromUser; // edi
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  __int64 m128i_i64; // rcx
  __int64 v25; // r12
  __int64 v26; // r8
  unsigned int v27; // r8d
  __int64 v28; // r10
  unsigned int i; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int j; // eax
  unsigned int n; // eax
  __int64 v34; // rcx
  int v35; // r11d
  __int64 v36; // r9
  int v37; // edx
  int v38; // eax
  volatile signed __int64 *v39; // r12
  volatile signed __int64 *v40; // rax
  __int16 v41; // ax
  int v42; // eax
  char v43; // r13
  __int64 v44; // rcx
  int v45; // r12d
  _QWORD *NextChildScb; // rax
  char v47; // al
  int v48; // r9d
  int v49; // eax
  int v50; // r12d
  char v51; // al
  _DWORD *v52; // rax
  int v53; // edx
  _WORD *v54; // rax
  __int64 v55; // r12
  __int64 v56; // r13
  int v57; // edx
  int v58; // edx
  char v59; // r12
  char v60; // di
  unsigned int v61; // r13d
  bool v62; // zf
  unsigned int v63; // edi
  __int64 v64; // rcx
  __int16 *Scb; // rdi
  __int16 v66; // r12
  const UNICODE_STRING *v67; // r13
  unsigned int v68; // r8d
  __int64 v69; // rdx
  char v70; // al
  _DWORD *v71; // rax
  int v72; // edx
  int v73; // r12d
  unsigned int k; // eax
  __int64 v75; // rcx
  int v76; // eax
  int v77; // r9d
  __int64 v78; // r8
  int v79; // edi
  __int64 v80; // rdx
  __int64 v81; // rcx
  char v82; // al
  char v83; // dl
  __int64 v84; // rdi
  int v85; // eax
  __int64 v86; // rcx
  char v87; // al
  _DWORD *v88; // rax
  int v89; // r8d
  _WORD *v90; // rax
  int v91; // edx
  int v92; // edx
  unsigned int v93; // edi
  unsigned int v94; // edi
  unsigned int v95; // edi
  volatile signed __int64 *v96; // rax
  char v97; // al
  __int64 v98; // r9
  char v99; // dl
  __int16 v100; // ax
  volatile void *v101; // rdi
  __int64 v102; // rax
  int v103; // eax
  void *v104; // rcx
  char v105[8]; // [rsp+120h] [rbp-280h]
  char v106[8]; // [rsp+120h] [rbp-280h]
  char v107[8]; // [rsp+120h] [rbp-280h]
  char v108; // [rsp+1C8h] [rbp-1D8h] BYREF
  char v109; // [rsp+1C9h] [rbp-1D7h]
  char v110; // [rsp+1CAh] [rbp-1D6h]
  char v111; // [rsp+1CBh] [rbp-1D5h]
  char v112; // [rsp+1CCh] [rbp-1D4h]
  char m; // [rsp+1CDh] [rbp-1D3h]
  char v114; // [rsp+1CEh] [rbp-1D2h]
  char v115; // [rsp+1CFh] [rbp-1D1h]
  char v116; // [rsp+1D0h] [rbp-1D0h]
  char v117; // [rsp+1D1h] [rbp-1CFh]
  char v118; // [rsp+1D2h] [rbp-1CEh]
  char v119; // [rsp+1D3h] [rbp-1CDh] BYREF
  char v120; // [rsp+1D4h] [rbp-1CCh]
  char v121; // [rsp+1D5h] [rbp-1CBh]
  char v122; // [rsp+1D6h] [rbp-1CAh]
  char v123; // [rsp+1D7h] [rbp-1C9h]
  unsigned int v124; // [rsp+1D8h] [rbp-1C8h]
  unsigned int v125; // [rsp+1DCh] [rbp-1C4h]
  char v126; // [rsp+1E0h] [rbp-1C0h] BYREF
  char v127; // [rsp+1E1h] [rbp-1BFh]
  char v128; // [rsp+1E2h] [rbp-1BEh]
  __int64 v129; // [rsp+1E8h] [rbp-1B8h]
  int v130; // [rsp+1F0h] [rbp-1B0h]
  char v131; // [rsp+1F4h] [rbp-1ACh]
  char v132; // [rsp+1F5h] [rbp-1ABh]
  char v133; // [rsp+1F6h] [rbp-1AAh]
  int v134; // [rsp+1F8h] [rbp-1A8h]
  unsigned int v135; // [rsp+1FCh] [rbp-1A4h]
  __int64 v136; // [rsp+200h] [rbp-1A0h]
  int v137; // [rsp+208h] [rbp-198h]
  unsigned int Length[3]; // [rsp+20Ch] [rbp-194h]
  __int64 v139; // [rsp+218h] [rbp-188h]
  int v140; // [rsp+220h] [rbp-180h]
  int v141; // [rsp+224h] [rbp-17Ch]
  unsigned int v142; // [rsp+228h] [rbp-178h]
  char v143; // [rsp+22Ch] [rbp-174h]
  __int64 v144; // [rsp+230h] [rbp-170h]
  volatile void *Address; // [rsp+238h] [rbp-168h]
  __int64 v146; // [rsp+240h] [rbp-160h] BYREF
  unsigned int v147; // [rsp+248h] [rbp-158h]
  unsigned int v148; // [rsp+24Ch] [rbp-154h]
  unsigned int v149; // [rsp+250h] [rbp-150h]
  unsigned int v150; // [rsp+254h] [rbp-14Ch]
  unsigned int v151; // [rsp+258h] [rbp-148h]
  __m128i *v152; // [rsp+260h] [rbp-140h]
  __int64 v153[2]; // [rsp+268h] [rbp-138h] BYREF
  __int64 v154; // [rsp+278h] [rbp-128h] BYREF
  __m128i *v155[12]; // [rsp+288h] [rbp-118h] BYREF
  __int64 v156; // [rsp+2E8h] [rbp-B8h] BYREF
  __int64 v157; // [rsp+2F0h] [rbp-B0h]
  _QWORD *v158; // [rsp+2F8h] [rbp-A8h]
  volatile void *v159; // [rsp+300h] [rbp-A0h]
  __int64 v160; // [rsp+308h] [rbp-98h]
  volatile void *v161; // [rsp+310h] [rbp-90h]
  __m128i v162[5]; // [rsp+318h] [rbp-88h] BYREF

  v160 = a2;
  v139 = a1;
  v4 = 0LL;
  v5 = 0;
  v125 = 0;
  v153[0] = 0LL;
  v158 = 0LL;
  v144 = *(_QWORD *)(a2 + 184);
  v117 = 0;
  v137 = 0;
  v142 = 0;
  memset(v155, 0, 0x58uLL);
  v111 = 0;
  v6 = memset(v162, 0, 0x48uLL);
  v110 = 0;
  v109 = 0;
  v118 = 0;
  v116 = 0;
  LOBYTE(v6) = 0;
  v141 = (int)v6;
  v128 = 0;
  v121 = 0;
  v119 = 0;
  v108 = 0;
  v123 = 0;
  v146 = -1LL;
  v124 = 0;
  LOBYTE(v140) = 0;
  v126 = 0;
  v112 = 0;
  v115 = 0;
  v122 = 0;
  v133 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = v144;
  v8 = *(_QWORD *)(v144 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v153[1] = v9;
  if ( v9 )
  {
    v4 = *(_QWORD *)(v8 + 32);
    *(_QWORD *)&Length[1] = v4;
    v10 = *(_QWORD *)(v9 + 192);
    v129 = v10;
    v136 = v10;
    v11 = *(_QWORD *)(v9 + 184);
    v157 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v4 || *(_BYTE *)(v4 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v4 )
      v130 = *(unsigned __int8 *)(v4 + 88);
    else
      v130 = 5;
  }
  else
  {
    v10 = 0LL;
    v129 = 0LL;
    v136 = 0LL;
    *(_QWORD *)&Length[1] = 0LL;
    v11 = 0LL;
    v157 = 0LL;
    v130 = 1;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer(v8, &fsctrl_c14912, a1, v9, v8);
    v7 = v144;
  }
  if ( (unsigned int)(v130 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123A4Fu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v13 = 1194576;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
    {
      v5 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x123A63u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v14 = 1194596;
      goto LABEL_486;
    }
    if ( v4 && (*(_DWORD *)(v4 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123A6Fu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v13 = 1194608;
      goto LABEL_66;
    }
    if ( *(_WORD *)(v9 + 264) == 20 )
    {
      v15 = *(_QWORD *)(v9 + 272);
      if ( *(_QWORD *)v15 == 0x73006600450024LL
        && *(_QWORD *)(v15 + 8) == 0x6B006300610042LL
        && *(_DWORD *)(v15 + 16) == 7340149 )
      {
        NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0, 1);
        return 0LL;
      }
    }
    Address = *(volatile void **)(v7 + 32);
    v161 = Address;
    Length[0] = *(_DWORD *)(v7 + 16);
    v151 = Length[0];
    v17 = NtfsMapUserBuffer(a2, 16);
    v159 = v17;
    v18 = *(unsigned int *)(v144 + 8);
    v19 = Length[0];
    if ( Length[0] < 8 || v17 && !(_DWORD)v18 )
    {
      v5 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x123A94u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v14 = 1194645;
      goto LABEL_486;
    }
    if ( !*(_BYTE *)(a2 + 64) )
      goto LABEL_47;
    ProbeForRead(Address, Length[0], 1u);
    if ( v159 )
      ProbeForWrite(v159, v18, 1u);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)Address);
      v135 = ULongFromUser;
    }
    else
    {
LABEL_47:
      ULongFromUser = *(_DWORD *)Address;
      v135 = *(_DWORD *)Address;
    }
    v142 = ULongFromUser;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( v159 )
    {
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteUCharToUser(v159, 0);
      else
        *(_BYTE *)v159 = 0;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v19, (__int64)&fsctrl_c15027, a1, ULongFromUser);
    }
    if ( ULongFromUser > 4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123AC0u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v13 = 1194689;
      goto LABEL_66;
    }
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(*(_QWORD *)&Length[1] + 100LL);
    if ( ULongFromUser == 3 && *(_BYTE *)(v9 + 460) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123ADBu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v13 = 1194716;
      goto LABEL_66;
    }
    if ( *(_BYTE *)(v10 + 778) < 2u )
    {
      v5 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 0x123AE5u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v14 = 1194726;
      goto LABEL_486;
    }
    if ( (*(_DWORD *)(v9 + 512) & 0x400000) != 0 )
    {
      v5 = -1073740617;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B7, 0x123AEFu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740617, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v14 = 1194736;
      goto LABEL_486;
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v144 + 48) + 24LL);
    if ( v21 && (*(_BYTE *)(v21 + 7) & 0xF0u) >= 0x40 )
      v22 = *(_DWORD *)(v21 + 104);
    else
      v22 = 0;
    if ( v22 )
    {
      v5 = -1073740601;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004C7, 0x123AFAu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740601, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v5;
      v14 = 1194747;
      goto LABEL_486;
    }
    v23 = *(_QWORD *)(v11 + 328);
    if ( v23 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
      v121 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 328) + 4LL) & 1) != 0
        || (v25 = *(_QWORD *)&Length[1], TxfIsCurrentHandleInTransaction(a1, *(__int64 *)&Length[1])) )
      {
        v5 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_94:
          v125 = v5;
LABEL_95:
          LODWORD(v28) = 0;
LABEL_426:
          LOBYTE(v36) = v112;
          goto LABEL_427;
        }
        v27 = 1194822;
LABEL_93:
        NtfsStatusTraceAndDebugInternal(0LL, v5, v27);
        goto LABEL_94;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v26 + 136));
      v121 = 0;
    }
    else
    {
      v25 = *(_QWORD *)&Length[1];
    }
    v117 = NtfsAcquireSharedVcb(a1, v10, 1);
    if ( *(_QWORD *)(v11 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
      {
        v147 = 0;
        for ( i = 0; ; ++i )
        {
          v147 = i;
          if ( i >= 2 )
            break;
          v30 = i;
          v31 = *(_QWORD *)(a1 + 8LL * i + 48);
          if ( !v31 || v31 == v11 )
            goto LABEL_118;
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveScbEx(a1, v9, 4u);
      if ( !*(_QWORD *)(v11 + 112) )
        goto LABEL_120;
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 0) )
      {
        v148 = 0;
        for ( j = 0; ; ++j )
        {
          v148 = j;
          if ( j >= 2 )
            break;
          m128i_i64 = *(_QWORD *)(a1 + 8LL * j + 48);
          if ( !m128i_i64 || m128i_i64 == v11 )
          {
            *(_QWORD *)(a1 + 8LL * j + 48) = v11;
            break;
          }
        }
LABEL_120:
        v35 = 1;
        if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
        {
          v5 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_94;
          v27 = 1194872;
          goto LABEL_93;
        }
        if ( (dword_1400998B8 & 0x80u) == 0 )
        {
          v5 = -1073740618;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_94;
          v27 = 1194883;
          goto LABEL_93;
        }
        v36 = 3LL;
        if ( *(_DWORD *)(v9 + 516) == 3 && *(_DWORD *)(v9 + 256) == 128 )
        {
          v5 = -1073740637;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_94;
          v27 = 1194893;
          goto LABEL_93;
        }
        if ( *(_DWORD *)(v9 + 256) == 160 )
        {
          if ( *(_DWORD *)(v9 + 736) )
            goto LABEL_136;
          NtfsUpdateIndexScbFromAttribute(a1, v9, 0LL, 0);
        }
        else
        {
          if ( (*(_DWORD *)(v9 + 200) & 0x20) != 0 )
            goto LABEL_136;
          NtfsUpdateScbFromAttribute(a1, v9, 0LL);
        }
        v36 = 3LL;
        v35 = 1;
LABEL_136:
        if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 )
        {
          v37 = 2;
          v137 = 2;
          v38 = (unsigned __int8)v141;
          if ( (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
            v38 = 1;
          v141 = v38;
          v128 = v38;
          if ( (*(_WORD *)(v9 + 460) & 0x4000) != 0 )
            v37 = 3;
          v137 = v37;
        }
        m128i_i64 = *(_QWORD *)(v25 + 72);
        v156 = m128i_i64;
        v154 = m128i_i64;
        if ( ULongFromUser - 1 <= 1 || ULongFromUser == 3 && v130 == 3 )
        {
          NtfsPrepareForUpdateDuplicate(a1, v11, &v154, v153, 1, 0);
          v156 = v154;
          v35 = 1;
        }
        v154 = *(_QWORD *)(v9 + 504);
        LOBYTE(v28) = 0;
        if ( !qword_140099938 || ULongFromUser == 4 && *(_QWORD *)(v9 + 632) == -1LL )
          goto LABEL_199;
        v39 = (volatile signed __int64 *)v129;
        v5 = ((__int64 (__fastcall *)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, _QWORD, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, __int64))qword_140099938)(
               Address,
               Length[0],
               0LL,
               0LL,
               v137,
               *(unsigned __int16 *)(*(_QWORD *)&Length[1] + 104LL),
               (*(_DWORD *)(v129 + 4) >> 25) & 1,
               *(_DWORD *)(v144 + 24),
               v11,
               *(_QWORD *)(a1 + 112),
               a1,
               v129 - 384,
               *(_QWORD *)(v129 + 224),
               v9,
               *(_DWORD *)(v9 + 256) == 160,
               1,
               *(_QWORD *)(v11 + 208) + 28LL,
               v9 + 264,
               0,
               *(int *)(v9 + 200) < 0,
               v129 + 24,
               &v119,
               &v108,
               v9 + 516,
               &v126,
               v9 + 504);
        v125 = v5;
        ULongFromUser = v135;
        switch ( v135 )
        {
          case 1u:
            v28 = 0LL;
            v35 = 1;
            v10 = (__int64)v39;
            if ( v108 )
            {
              v115 = 1;
              _InterlockedAdd64(v39 + 1079, 1uLL);
            }
            else
            {
              _InterlockedAdd64(v39 + 1087, 1uLL);
            }
            goto LABEL_176;
          case 2u:
            v10 = (__int64)v39;
            v35 = 1;
            if ( *(_DWORD *)(v9 + 256) != 160 )
            {
              v28 = 0LL;
              if ( v108 )
              {
                v115 = 1;
                _InterlockedAdd64(v39 + 1085, 1uLL);
              }
              else
              {
                _InterlockedAdd64(v39 + 1093, 1uLL);
              }
              goto LABEL_176;
            }
            _InterlockedAdd64(v39 + 1077, 1uLL);
LABEL_175:
            v28 = 0LL;
LABEL_176:
            if ( v119 )
            {
              v122 = 1;
              _InterlockedAdd64((volatile signed __int64 *)(v10 + 8760), 1uLL);
            }
            LOBYTE(v36) = 1;
            v112 = 1;
            if ( (v5 & 0x80000000) != 0 )
              NtfsRaiseStatusInternal(a1, v5, 0LL, 0LL, 0LL);
            m128i_i64 = v154;
            if ( v154 )
            {
              if ( !*(_QWORD *)(v9 + 504) )
                ClearFlagInterlocked((unsigned int *)(v9 + 200), 0x80000000);
            }
            else if ( *(_QWORD *)(v9 + 504) )
            {
              *(_DWORD *)(v9 + 200) &= ~0x1000000u;
            }
            if ( v126 != (_BYTE)v28 )
            {
              if ( ULongFromUser == 3 )
              {
                v41 = *(_WORD *)(v9 + 460);
                if ( (v41 & 0x4000) != 0 && *(_QWORD *)(v9 + 504) == v28 )
                  *(_WORD *)(v9 + 460) = v41 & 0xBFFF;
              }
              v5 = v28;
              v125 = v28;
LABEL_427:
              if ( !(_BYTE)v36 )
              {
LABEL_454:
                if ( v116 != (_BYTE)v28 )
                {
                  v99 = v137;
                  m128i_i64 = 0x4000LL;
                  if ( (v137 & 2) != 0 )
                  {
                    *(_DWORD *)(v11 + 176) |= 0x4000u;
                    if ( (_BYTE)v141 != (_BYTE)v28 )
                      *(_DWORD *)(v11 + 4) |= 0x2000u;
                  }
                  else
                  {
                    *(_DWORD *)(v11 + 4) &= ~0x2000u;
                    *(_DWORD *)(v11 + 176) &= ~0x4000u;
                  }
                  v100 = *(_WORD *)(v9 + 460);
                  v101 = Address;
                  if ( (v99 & 1) != 0 )
                  {
                    *(_WORD *)(v9 + 460) = v100 | 0x4000;
                  }
                  else
                  {
                    *(_WORD *)(v9 + 460) = v100 & 0xBFFF;
                    NtfsDeleteEncryptionContextOnError(v9, (__int64)v101, Length[0]);
                    LODWORD(v28) = 0;
                  }
                  if ( v123 != (_BYTE)v28 )
                  {
                    v102 = (__int64)v158;
                    *((_WORD *)v158 + 230) &= ~0x4000u;
                    NtfsDeleteEncryptionContextOnError(v102, (__int64)v101, Length[0]);
                    LODWORD(v28) = 0;
                  }
                }
                if ( v117 != (_BYTE)v28 )
                {
                  NtfsReleaseVcb(a1, v10);
                  LODWORD(v28) = 0;
                }
                if ( v111 != (_BYTE)v28 )
                {
                  NtfsCleanupAttributeContext(m128i_i64, v155);
                  LODWORD(v28) = 0;
                }
                if ( v121 != (_BYTE)v28 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
                  LODWORD(v28) = 0;
                }
                if ( NtfsStatusDebugFlags
                  && v5
                  && v5 != 294
                  && v5 - 298 > 1
                  && v5 < 0xFFFFFFED
                  && v5 != -1073741802
                  && v5 + 2147483643 > 1
                  && v5 != -1073741807
                  && v5 != 259
                  && v5 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v5, 0x12427Fu);
                  LODWORD(v28) = 0;
                }
                v103 = v28;
                LOBYTE(v103) = (v5 & 0x80000000) == 0;
                NtfsExtendedCompleteRequestInternal(a1, v160, v5, v160 != 0, v103);
                return v5;
              }
              if ( (v5 & 0x80000000) != 0 )
              {
                v97 = NtfsTelemetryGuard(0x1000u);
                LODWORD(v28) = 0;
                if ( v97 )
                {
                  LOBYTE(v98) = v115;
                  NtfsTelemetryFailedEncryption(
                    v10,
                    ULongFromUser,
                    v5,
                    v98,
                    v122,
                    (*(_DWORD *)(a1 + 4) & 0x10000000) != 0,
                    0);
                  LODWORD(v28) = 0;
                }
                goto LABEL_454;
              }
              v93 = ULongFromUser - 1;
              if ( v93 )
              {
                v94 = v93 - 1;
                if ( v94 )
                {
                  v95 = v94 - 1;
                  if ( v95 )
                  {
                    if ( v95 != 1 )
                      goto LABEL_450;
                    if ( *(_DWORD *)(v9 + 256) == 160 )
                    {
                      v96 = (volatile signed __int64 *)(v10 + 8608);
                    }
                    else
                    {
                      v96 = (volatile signed __int64 *)(v10 + 8672);
                      if ( v108 == (_BYTE)v28 )
                        v96 = (volatile signed __int64 *)(v10 + 8736);
                    }
                  }
                  else if ( *(_DWORD *)(v9 + 256) == 160 )
                  {
                    v96 = (volatile signed __int64 *)(v10 + 8592);
                  }
                  else
                  {
                    v96 = (volatile signed __int64 *)(v10 + 8656);
                    if ( v108 == (_BYTE)v28 )
                      v96 = (volatile signed __int64 *)(v10 + 8720);
                  }
                  m128i_i64 = 1LL;
                  _InterlockedAdd64(v96, 1uLL);
                }
                else if ( *(_DWORD *)(v9 + 256) == 160 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v10 + 8624), 1uLL);
                }
                else if ( v108 == (_BYTE)v28 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v10 + 8752), 1uLL);
                }
                else
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v10 + 8688), 1uLL);
                }
              }
              else if ( v108 == (_BYTE)v28 )
              {
                _InterlockedAdd64((volatile signed __int64 *)(v10 + 8704), 1uLL);
              }
              else
              {
                _InterlockedAdd64((volatile signed __int64 *)(v10 + 8640), 1uLL);
              }
LABEL_450:
              if ( v119 != (_BYTE)v28 )
                _InterlockedAdd64((volatile signed __int64 *)(v10 + 8768), 1uLL);
              goto LABEL_454;
            }
            if ( v108 != (_BYTE)v28 && ULongFromUser == v35 && *(_BYTE *)(v9 + 460) )
            {
              if ( *(_QWORD *)(v9 + 504) != v28 )
              {
                qword_140099998(
                  Address,
                  Length[0],
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 184) + 96LL) + 224LL),
                  v9 + 504);
                *(_DWORD *)(v9 + 200) &= ~0x80000000;
                v104 = *(void **)(v9 + 504);
                if ( v104 )
                {
                  ExFreePoolWithTag(v104, 0);
                  *(_QWORD *)(v9 + 504) = 0LL;
                }
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123CCAu);
              NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 1195210LL);
            }
            if ( ULongFromUser == 4 && *(_QWORD *)(v9 + 504) == v28 )
            {
              ClearFlagInterlocked((unsigned int *)(v9 + 200), 0x80000000);
            }
            else if ( v119 != (_BYTE)v28 )
            {
              SetFlagInterlocked((unsigned int *)(v9 + 200), 0x80000000);
            }
LABEL_199:
            v116 = v35;
            if ( ULongFromUser != v35 || (v42 = *(_DWORD *)(v11 + 176), (v42 & 0x4000) != 0) )
            {
              v43 = v110;
            }
            else
            {
              *(_DWORD *)(v11 + 176) = v42 | 0x4000;
              *(_DWORD *)(v11 + 184) |= 4u;
              *(_DWORD *)(v11 + 4) |= 0x10u;
              *(_QWORD *)(a1 + 16) |= 4uLL;
              v43 = v35;
              v110 = v35;
              v120 = v35;
              v109 = v35;
              v114 = v35;
            }
            if ( ULongFromUser != 3 && (ULongFromUser != v35 || v108 == (_BYTE)v28)
              || (*(_WORD *)(v9 + 460) & 0x4000) != 0 )
            {
LABEL_238:
              if ( v43 )
              {
                v52 = NtfsAddStructToRollbackList(a1, 1827, v11, v35);
                v53 = ~(unsigned __int8)v52[11] & 0x20;
                v52[11] |= v53;
                v52[10] |= v53 & *(_DWORD *)(v11 + 176);
                v52[1] |= 0x10u;
                v54 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                *((_QWORD *)v54 + 14) = *(_QWORD *)(v11 + 136);
                *((_QWORD *)v54 + 15) = *(_QWORD *)(v11 + 144);
                *((_QWORD *)v54 + 16) = *(_QWORD *)(v11 + 192);
                *((_DWORD *)v54 + 1) |= 0x1000u;
                v55 = *(_QWORD *)&Length[1];
                NtfsUpdateFileTimestampsForChange(v11, *(__int64 *)&Length[1], 0x400000);
              }
              else
              {
                v55 = *(_QWORD *)&Length[1];
              }
              if ( v109 )
              {
                NtfsUpdateScbFromFileObject(*(_QWORD *)(v144 + 48), v9, 1);
                NtfsUpdateStandardInformation(a1, v11, 0LL);
                v56 = v156;
                if ( !NtfsUpdateDuplicateInfo(a1, v11, v156, v153[0]) )
                {
                  if ( v153[0] && (*(_DWORD *)(v55 + 4) & 8) == 0 )
                  {
                    v57 = *(_DWORD *)(v11 + 184) | *(_DWORD *)(v56 + 180);
                    v58 = (v57 & 0x40000000) != 0 ? v57 & 0x1F4 | 8 : v57 & 0x1FC;
                    if ( v58 )
                      NtfsReportDirNotify(
                        a1,
                        v56,
                        *(_QWORD *)(v11 + 96),
                        (unsigned __int16 *)(v55 + 16),
                        *(unsigned __int16 *)(v55 + 32),
                        0LL,
                        v58,
                        3,
                        *(_QWORD *)(v153[0] + 184),
                        0LL);
                  }
                  NtfsUpdateLcbDuplicateInfo(v11, v56);
                  m128i_i64 = 1LL;
                  v118 = 1;
                  v127 = 1;
                }
                v59 = 0;
                v109 = 0;
                v114 = 0;
                v43 = v110;
              }
              else
              {
                v59 = 0;
              }
              if ( v111 )
              {
                NtfsCleanupAttributeContext(m128i_i64, v155);
                v111 = 0;
              }
              if ( v43 )
                NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x40000u, 0, 0LL, 0LL, 0LL);
              if ( v108 )
              {
                LODWORD(v156) = 0;
                if ( ULongFromUser != 2 )
                {
                  v5 = qword_1400999A0(a1, v11, v9 + 264, &v156, &v146);
                  v125 = v5;
                  if ( (v5 & 0x80000000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && v5 < 0xFFFFFFED
                      && v5 != -1073741802
                      && v5 + 2147483643 > 1
                      && v5 != -1073741807
                      && v5 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v5, 0x123E2Bu);
                    }
                    NtfsRaiseStatusInternal(a1, v5, 0LL, 0LL, 1195563LL);
                  }
                }
                if ( ((ULongFromUser - 1) & 0xFFFFFFFD) == 0 )
                {
                  m128i_i64 = 0x2000000LL;
                  goto LABEL_265;
                }
                if ( ULongFromUser == 4 && v146 != -1 )
                {
                  m128i_i64 = 0x4000000LL;
LABEL_265:
                  v124 = m128i_i64;
                  v134 = m128i_i64;
                  goto LABEL_267;
                }
              }
              m128i_i64 = v124;
LABEL_267:
              if ( v108 && ULongFromUser == 4 || ((ULongFromUser - 1) & 0xFFFFFFFD) == 0 )
              {
                v131 = 0;
                v60 = 0;
                v132 = 0;
                if ( v108 )
                {
                  v61 = v135;
                  if ( v135 - 3 <= 1
                    && ((*(_DWORD *)(v9 + 200) & 0x6000000) != 0 && *(_QWORD *)(v9 + 40) <= v146 || !*(_QWORD *)(v9 + 40)) )
                  {
                    v60 = 1;
                    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool, __int64))qword_1400999A8)(
                           a1,
                           *(_QWORD *)(v9 + 184),
                           v9 + 264,
                           (m128i_i64 & 0x2000000) != 0,
                           -1LL);
                    v125 = v5;
                    if ( (v5 & 0x80000000) != 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && v5 < 0xFFFFFFED
                        && v5 != -1073741802
                        && v5 + 2147483643 > 1
                        && v5 != -1073741807
                        && v5 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(a1, v5, 0x123E74u);
                      }
                      NtfsRaiseStatusInternal(a1, v5, 0LL, 0LL, 1195636LL);
                    }
                    if ( v61 == 4 )
                    {
                      v59 = 1;
                      v131 = 1;
                      v146 = -1LL;
                    }
                    else
                    {
                      v146 = 0LL;
                    }
                    v132 = 1;
                  }
                }
                NtfsCheckpointCurrentTransaction(a1);
                v62 = v60 == 0;
                v63 = v124;
                if ( !v62 )
                {
                  *(_DWORD *)(v9 + 200) &= ~v124;
                  v63 = 0;
                  v124 = 0;
                  v134 = 0;
                }
                if ( v59 )
                  NtfsDeleteEncryptionContext(v9);
                if ( v108 && *(_DWORD *)(v9 + 256) == 128 )
                {
                  *(_DWORD *)(v9 + 200) |= v63;
                  ULongFromUser = v135;
                  if ( ((v135 - 1) & 0xFFFFFFFD) != 0 )
                  {
                    if ( v135 == 4 && !*(_WORD *)(v9 + 264) )
                      *(_DWORD *)(v11 + 16) |= 0x100u;
                  }
                  else
                  {
                    *(_DWORD *)(v11 + 16) &= ~0x100u;
                  }
                  *(_QWORD *)(v9 + 632) = v146;
                }
                else
                {
                  ULongFromUser = v135;
                }
                if ( v118 )
                {
                  *(_DWORD *)(v11 + 184) = 0;
                  v118 = 0;
                  v127 = 0;
                }
                v110 = 0;
                v120 = 0;
                v116 = 0;
                if ( ULongFromUser == 3 )
                {
                  memset(v155, 0, 0x58uLL);
                  if ( NtfsLookupInFileRecord(
                         a1,
                         *(_QWORD *)(v9 + 184),
                         (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                         128,
                         (PCUNICODE_STRING)&NtfsEfsBackupName,
                         0LL,
                         0,
                         0LL,
                         0,
                         (__int64)v155)
                    && (!v108 || !*(_QWORD *)(v9 + 40)) )
                  {
                    Scb = NtfsCreateScb(
                            a1,
                            *(_QWORD *)(v9 + 184),
                            128,
                            (const UNICODE_STRING *)&NtfsEfsBackupName,
                            0,
                            0LL,
                            0LL);
                    *((_DWORD *)Scb + 128) |= 0x800000u;
                    *((_DWORD *)Scb + 128) |= 0x80u;
                    v66 = (unsigned __int16)v155[0]->m128i_i16[6] >> 15;
                    v67 = (const UNICODE_STRING *)(Scb + 132);
                    do
                    {
                      NtfsDeleteAttributeRecord(a1, v11, 7, (int **)v155);
                      v68 = *((_DWORD *)Scb + 64);
                      v69 = *((_QWORD *)Scb + 23);
                      if ( v155[5] )
                      {
                        *(_DWORD *)v105 = 0;
                        v70 = NtfsLookupExternalAttribute(
                                a1,
                                v69,
                                v68,
                                (unsigned __int64)v67,
                                0LL,
                                0,
                                0LL,
                                *(size_t *)v105,
                                (__int64)v155);
                      }
                      else
                      {
                        v70 = NtfsLookupInFileRecord(a1, v69, 0LL, v68, v67, 0LL, 0, 0LL, 0, (__int64)v155);
                      }
                    }
                    while ( v70 );
                    if ( ((_BYTE)v66 || Scb[230] < 0) && !NtfsIsSparseStreamRemaining(a1, v11) )
                    {
                      v71 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                      v72 = ~(unsigned __int16)v71[11] & 0x200;
                      v71[11] |= v72;
                      v71[10] |= v72 & *(_DWORD *)(v11 + 176);
                      v71[1] |= 0x10u;
                      *(_DWORD *)(v11 + 176) &= ~0x200u;
                      *(_DWORD *)(v11 + 184) |= 4u;
                      *(_DWORD *)(v11 + 4) |= 0x10u;
                      *(_QWORD *)(a1 + 16) |= 4uLL;
                      NtfsUpdateStandardInformation(a1, v11, 0LL);
                      NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x8000u, 0, 0LL, 0LL, 0LL);
                    }
                    NtfsCheckpointCurrentTransaction(a1);
                    *((_DWORD *)Scb + 128) |= 0x40u;
                    NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
                    ULongFromUser = v135;
                  }
                  NtfsCleanupAttributeContext(v64, v155);
                }
                *(_DWORD *)(a1 + 4) |= 0x40400u;
                NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
              }
              v10 = v129;
              if ( v108 )
              {
                v73 = v124;
                if ( (v124 & 0x6000000) != 0 && ULongFromUser - 3 <= 1 && *(__int64 *)(v9 + 632) >= 0 )
                {
                  if ( v117 )
                  {
                    NtfsReleaseVcb(a1, v129);
                    v117 = 0;
                  }
                  v5 = NtfsEncryptDecryptOnline(a1, v160, v9, *(__int64 *)&Length[1], v73);
                  v125 = v5;
                  if ( (v5 & 0x80000000) != 0 )
                    goto LABEL_95;
                  v117 = NtfsAcquireSharedVcb(a1, v10, 1);
                  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
                  {
                    v5 = -1073741202;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_94;
                    v27 = 1195883;
                    goto LABEL_93;
                  }
                  v134 = 0;
                }
              }
              v129 = *(_QWORD *)(*(_QWORD *)&Length[1] + 72LL);
              v154 = v129;
              if ( ULongFromUser != 4 )
                goto LABEL_341;
              if ( v108 )
              {
                if ( *(_WORD *)(v9 + 264) )
                {
                  if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
                  {
                    v150 = 0;
                    for ( k = 0; ; ++k )
                    {
                      v150 = k;
                      if ( k >= 2 )
                        break;
                      v75 = *(_QWORD *)(a1 + 8LL * k + 48);
                      if ( !v75 || v75 == v11 )
                      {
                        *(_QWORD *)(a1 + 8LL * k + 48) = v11;
                        break;
                      }
                    }
                  }
                  NtfsAcquireExclusiveScbEx(a1, v9, 4u);
                }
                v116 = 1;
                *(_DWORD *)(v9 + 200) &= ~0x4000000u;
              }
              if ( (v108 || *(_DWORD *)(v9 + 256) != 128 || *(_QWORD *)(v9 + 632) == -1LL) && !*(_WORD *)(v9 + 264) )
              {
LABEL_341:
                if ( ULongFromUser != 2
                  || (*(_DWORD *)(v11 + 16) & 0x100) == 0
                  && (*(_DWORD *)(v9 + 256) != 128 || *(_QWORD *)(v9 + 632) != -1LL) )
                {
                  goto LABEL_383;
                }
              }
              if ( (v108 || *(_DWORD *)(v9 + 256) == 128 && *(_QWORD *)(v9 + 632) == -1LL) && ULongFromUser == 4 )
              {
                LOBYTE(v36) = 1;
                v5 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1400999A8)(
                       a1,
                       *(_QWORD *)(v9 + 184),
                       v9 + 264,
                       v36,
                       -1LL);
                v125 = v5;
                if ( (v5 & 0x80000000) != 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && v5 < 0xFFFFFFED
                    && v5 != -1073741802
                    && v5 + 2147483643 > 1
                    && v5 != -1073741807
                    && v5 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v5, 0x123FC8u);
                  }
                  NtfsRaiseStatusInternal(a1, v5, 0LL, 0LL, 1195976LL);
                }
              }
              NtfsDeleteEncryptionContext(v9);
              v76 = (unsigned __int8)v140;
              if ( *(_DWORD *)(v9 + 256) == 128 )
                v76 = 1;
              v140 = v76;
              v143 = v76;
              if ( _bittest16((const signed __int16 *)(v9 + 460), 0xEu) )
              {
                memset(v155, 0, 0x58uLL);
                v111 = 1;
                if ( v130 == 2 )
                {
                  if ( !NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(v9 + 184),
                          (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                          *(_DWORD *)(v9 + 256),
                          (PCUNICODE_STRING)(v9 + 264),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v155)
                    && (*(_DWORD *)(v9 + 512) & 4) == 0 )
                  {
                    NtfsAttachCorruption_BadOrOrphanFRS(
                      a1,
                      2,
                      1196002,
                      v77,
                      (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      0);
                    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123FE2LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123FE2u);
                    NtfsRaiseStatusInternal(
                      a1,
                      3221225730LL,
                      (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      1196002LL);
                  }
                }
                else if ( ULongFromUser == 4 )
                {
                  m = NtfsLookupInFileRecord(
                        a1,
                        v11,
                        (_DWORD *)(v11 + 8),
                        144,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v155);
                  if ( !m )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      *(_QWORD *)(v9 + 184) + 8LL,
                      1196025,
                      0,
                      (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      *(_DWORD *)(v9 + 256),
                      *(_WORD *)(v9 + 264) >> 1,
                      *(void **)(v9 + 272));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400123FF9LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123FF9u);
                    NtfsRaiseStatusInternal(
                      a1,
                      3221225730LL,
                      (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      1196025LL);
                  }
                }
                if ( v155[6] )
                  v78 = v155[4][1].m128i_u32[0];
                else
                  v78 = *(unsigned int *)(v11 + 8);
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v11 + 96) + 48LL),
                  (LARGE_INTEGER)(v78 << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 492LL)),
                  *(_DWORD *)(*(_QWORD *)(v11 + 96) + 360LL),
                  (PVOID *)&v155[2]);
                v79 = (int)v155[0];
                v152 = v155[0];
                v162[0] = *v155[0];
                v162[1].m128i_i64[0] = v155[0][1].m128i_i64[0];
                v162[0].m128i_i16[6] = _mm_srli_si128(*v162, 8).m128i_i16[2] & 0xBFFF;
                if ( v155[6] )
                  v80 = v155[4][1].m128i_u32[0];
                else
                  v80 = *(unsigned int *)(v11 + 8);
                NtfsWriteLog(
                  a1,
                  *(_QWORD *)(v10 + 48),
                  v155[2],
                  7,
                  v162[0].m128i_i64,
                  24,
                  7,
                  v155[0]->m128i_i64,
                  24,
                  v80 << *(_BYTE *)(*(_QWORD *)(v11 + 96) + 492LL),
                  LOWORD(v155[0]) - LOWORD(v155[1]),
                  0,
                  *(_DWORD *)(v10 + 360));
                NtfsRestartChangeValue((__int64)v155[1]->m128i_i64, v79 - LODWORD(v155[1]), 0, v162, 0x18u, 0);
                *(_WORD *)(v9 + 460) &= ~0x4000u;
                if ( v130 != 2 )
                  *(_DWORD *)(v11 + 4) &= ~0x2000u;
                NtfsCleanupAttributeContext(v81, v155);
                memset(v155, 0, 0x58uLL);
                LOBYTE(m128i_i64) = NtfsLookupInFileRecord(
                                      a1,
                                      v11,
                                      (_DWORD *)(v11 + 8),
                                      128,
                                      0LL,
                                      0LL,
                                      0,
                                      0LL,
                                      0,
                                      (__int64)v155);
                for ( m = m128i_i64; (_BYTE)m128i_i64; m = v82 )
                {
                  v152 = v155[0];
                  if ( (!v155[0]->m128i_i8[8] || !v155[0][1].m128i_i64[0]) && (v155[0]->m128i_i16[6] & 0x4000) != 0 )
                    break;
                  if ( v155[5] )
                  {
                    *(_DWORD *)v106 = 0;
                    v82 = NtfsLookupExternalAttribute(a1, v11, 0x80u, 0LL, 0LL, 0, 0LL, *(size_t *)v106, (__int64)v155);
                  }
                  else
                  {
                    v82 = NtfsLookupInFileRecord(a1, v11, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v155);
                  }
                  LOBYTE(m128i_i64) = v82;
                }
                if ( !(_BYTE)m128i_i64 && (*(_DWORD *)(v11 + 176) & 0x10000000) != 0 )
                {
                  NtfsCleanupAttributeContext(m128i_i64, v155);
                  memset(v155, 0, 0x58uLL);
                  v83 = NtfsLookupInFileRecord(
                          a1,
                          v11,
                          (_DWORD *)(v11 + 8),
                          144,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v155);
                  m = v83;
                  if ( !v83 )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      *(_QWORD *)(v9 + 184) + 8LL,
                      1196148,
                      0,
                      (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      *(_DWORD *)(v9 + 256),
                      *(_WORD *)(v9 + 264) >> 1,
                      *(void **)(v9 + 272));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500124074LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124074u);
                    NtfsRaiseStatusInternal(
                      a1,
                      3221225730LL,
                      (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_QWORD *)(v9 + 184),
                      1196148LL);
                  }
                  m128i_i64 = (__int64)v155[0]->m128i_i64;
                  v152 = v155[0];
                  LOBYTE(m128i_i64) = (v155[0]->m128i_i16[6] & 0x4000) != 0 ? v83 : 0;
                  m = m128i_i64;
                }
                if ( v159 )
                {
                  v130 = (_BYTE)m128i_i64 == 0;
                  v84 = v160;
                  if ( *(_BYTE *)(v160 + 64) )
                    RtlWriteUCharToUser(v159, (_BYTE)m128i_i64 == 0);
                  else
                    *(_BYTE *)v159 = (_BYTE)m128i_i64 == 0;
                  *(_QWORD *)(v84 + 56) = 1LL;
                }
                LOBYTE(m128i_i64) = 1;
                v110 = 1;
                v120 = 1;
                ULongFromUser = v135;
              }
              else
              {
LABEL_383:
                LOBYTE(m128i_i64) = v110;
              }
              if ( ULongFromUser == 2 )
              {
                v85 = *(_DWORD *)(v11 + 176);
                if ( (v85 & 0x4000) != 0 )
                {
                  *(_DWORD *)(v11 + 176) = v85 & 0xFFFFBFFF;
                  *(_DWORD *)(v11 + 184) |= 4u;
                  *(_DWORD *)(v11 + 4) |= 0x10u;
                  *(_QWORD *)(a1 + 16) |= 4uLL;
                  LOBYTE(m128i_i64) = 1;
                  v110 = 1;
                  v120 = 1;
                  v109 = 1;
                  v114 = 1;
                }
                if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 && (*(_DWORD *)(v11 + 16) & 0x100) == 0 )
                {
                  memset(v155, 0, 0x58uLL);
                  v111 = 1;
                  LOBYTE(v86) = NtfsLookupInFileRecord(
                                  a1,
                                  v11,
                                  (_DWORD *)(v11 + 8),
                                  128,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (__int64)v155);
                  m = v86;
                  while ( (_BYTE)v86 )
                  {
                    v152 = v155[0];
                    if ( (!v155[0]->m128i_i8[8] || !v155[0][1].m128i_i64[0]) && _bittest16(&v155[0]->m128i_i16[6], 0xEu) )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B8, 0x1240E9u);
                      NtfsRaiseStatusInternal(a1, 3221226680LL, 0LL, 0LL, 1196265LL);
                    }
                    if ( v155[5] )
                    {
                      *(_DWORD *)v107 = 0;
                      v87 = NtfsLookupExternalAttribute(
                              a1,
                              v11,
                              0x80u,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v107,
                              (__int64)v155);
                    }
                    else
                    {
                      v87 = NtfsLookupInFileRecord(a1, v11, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v155);
                    }
                    LOBYTE(v86) = v87;
                    m = v87;
                  }
                  if ( (*(_DWORD *)(v11 + 176) & 0x10000000) != 0 )
                  {
                    NtfsCleanupAttributeContext(v86, v155);
                    memset(v155, 0, 0x58uLL);
                    m = NtfsLookupInFileRecord(
                          a1,
                          v11,
                          (_DWORD *)(v11 + 8),
                          144,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v155);
                    if ( !m )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        a1,
                        *(_QWORD *)(v9 + 184) + 8LL,
                        1196296,
                        0,
                        (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                        *(_QWORD *)(v9 + 184),
                        *(_DWORD *)(v9 + 256),
                        *(_WORD *)(v9 + 264) >> 1,
                        *(void **)(v9 + 272));
                      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC200124108LL);
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x124108u);
                      NtfsRaiseStatusInternal(
                        a1,
                        3221225730LL,
                        (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                        *(_QWORD *)(v9 + 184),
                        1196296LL);
                    }
                    v152 = v155[0];
                    if ( _bittest16(&v155[0]->m128i_i16[6], 0xEu) )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B8, 0x124112u);
                      NtfsRaiseStatusInternal(a1, 3221226680LL, 0LL, 0LL, 1196306LL);
                    }
                  }
                  NtfsCleanupAttributeContext(v86, v155);
                  v111 = 0;
                  LOBYTE(m128i_i64) = v110;
                }
              }
              if ( (_BYTE)m128i_i64 )
              {
                v88 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                v89 = ~(unsigned __int8)v88[11] & 0x20;
                v88[11] |= v89;
                v88[10] |= v89 & *(_DWORD *)(v11 + 176);
                v88[1] |= 0x10u;
                v90 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                *((_QWORD *)v90 + 14) = *(_QWORD *)(v11 + 136);
                *((_QWORD *)v90 + 15) = *(_QWORD *)(v11 + 144);
                *((_QWORD *)v90 + 16) = *(_QWORD *)(v11 + 192);
                *((_DWORD *)v90 + 1) |= 0x1000u;
                NtfsUpdateFileTimestampsForChange(v11, *(__int64 *)&Length[1], 0x400000);
              }
              if ( ((ULongFromUser - 1) & 0xFFFFFFFD) != 0 && v109 )
              {
                NtfsUpdateScbFromFileObject(*(_QWORD *)(v144 + 48), v9, 1);
                NtfsUpdateStandardInformation(a1, v11, 0LL);
                if ( !NtfsUpdateDuplicateInfo(a1, v11, v129, v153[0]) )
                {
                  if ( v153[0] && (*(_DWORD *)(*(_QWORD *)&Length[1] + 4LL) & 8) == 0 )
                  {
                    v91 = *(_DWORD *)(v11 + 184) | *(_DWORD *)(v129 + 180);
                    v92 = (v91 & 0x40000000) != 0 ? v91 & 0x1F4 | 8 : v91 & 0x1FC;
                    if ( v92 )
                      NtfsReportDirNotify(
                        a1,
                        v129,
                        *(_QWORD *)(v11 + 96),
                        (unsigned __int16 *)(*(_QWORD *)&Length[1] + 16LL),
                        *(unsigned __int16 *)(*(_QWORD *)&Length[1] + 32LL),
                        0LL,
                        v92,
                        3,
                        *(_QWORD *)(v153[0] + 184),
                        0LL);
                  }
                  NtfsUpdateLcbDuplicateInfo(v11, v129);
                  m128i_i64 = 1LL;
                  v118 = 1;
                  v127 = 1;
                }
                v114 = 0;
              }
              if ( v111 )
              {
                NtfsCleanupAttributeContext(m128i_i64, v155);
                v111 = 0;
              }
              if ( v110 )
                NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x40000u, 0, 0LL, 0LL, 0LL);
              NtfsCheckpointCurrentTransaction(a1);
              if ( v118 )
                *(_DWORD *)(v11 + 184) = 0;
              if ( (_BYTE)v140 )
                *(_QWORD *)(v9 + 632) = 0LL;
              *(_DWORD *)(a1 + 4) |= 0x40400u;
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
              LODWORD(v28) = 0;
              v116 = 0;
              goto LABEL_426;
            }
            memset(v155, 0, 0x58uLL);
            m128i_i64 = 1LL;
            v111 = 1;
            if ( (*(_DWORD *)(v9 + 200) & 0x10) == 0
              && (*(_DWORD *)(v11 + 4) & 0x10000) != 0
              && (dword_140099924 & 1) != 0 )
            {
              m128i_i64 = 128LL;
              if ( *(_DWORD *)(v9 + 256) == 128 )
              {
                if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v155) )
                {
                  v152 = v155[0];
                  if ( !v155[0]->m128i_i8[9] )
                  {
                    if ( !v155[0]->m128i_i8[8] )
                    {
                      if ( v108 )
                      {
                        *(_DWORD *)(v9 + 200) |= 0x2000000u;
                        v45 = 0x2000000;
                        v134 = 0x2000000;
                      }
                      else
                      {
                        v45 = v124;
                      }
                      NtfsConvertToNonresident(a1, v11, v155);
                      *(_DWORD *)(v9 + 200) &= ~v45;
                      v124 = 0;
                      v134 = 0;
                    }
                    v44 = (__int64)v158;
                    do
                    {
                      NextChildScb = NtfsGetNextChildScb(v11, v44, 0);
                      v44 = (__int64)NextChildScb;
                      v158 = NextChildScb;
                    }
                    while ( NextChildScb && (NextChildScb[25] & 0x10) == 0 );
                    if ( (*(_WORD *)(v9 + 460) & 0x4000) == 0 )
                    {
                      v47 = NtfsEncryptStream(a1, v11, (__int64)NextChildScb, v155, 0);
                      LOBYTE(v44) = v47 | v109;
                      v109 = v44;
                      v114 = v44;
                      v123 = 1;
                    }
                  }
                }
                NtfsCleanupAttributeContext(v44, v155);
                memset(v155, 0, 0x58uLL);
              }
            }
            if ( v130 == 2 )
            {
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v9 + 184),
                      (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                      *(_DWORD *)(v9 + 256),
                      (PCUNICODE_STRING)(v9 + 264),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v155)
                && (*(_DWORD *)(v9 + 512) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  1195378,
                  v48,
                  (_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL),
                  *(_QWORD *)(v9 + 184),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123D72LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123D72u);
                NtfsRaiseStatusInternal(
                  a1,
                  3221225730LL,
                  (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                  *(_QWORD *)(v9 + 184),
                  1195378LL);
              }
              v49 = *(_DWORD *)(v9 + 200);
              if ( (v49 & 8) != 0 )
              {
                if ( v108 )
                {
                  *(_DWORD *)(v9 + 200) = v49 | 0x2000000;
                  v50 = 0x2000000;
                  v134 = 0x2000000;
                }
                else
                {
                  v50 = v124;
                }
                NtfsConvertToNonresident(a1, v11, v155);
                *(_DWORD *)(v9 + 200) &= ~v50;
                v124 = 0;
                v134 = 0;
              }
              v51 = NtfsEncryptStream(a1, v11, v9, v155, 0);
            }
            else
            {
              if ( ULongFromUser != 3 )
              {
LABEL_237:
                v35 = 1;
                v43 = 1;
                v110 = 1;
                v120 = 1;
                goto LABEL_238;
              }
              m = NtfsLookupInFileRecord(
                    a1,
                    v11,
                    (_DWORD *)(v11 + 8),
                    144,
                    &NtfsFileNameIndex,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v155);
              if ( !m )
              {
                NtfsAttachCorruption_IndexAttribute(
                  a1,
                  *(_QWORD *)(v9 + 184) + 8LL,
                  1195434,
                  0,
                  (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                  *(_QWORD *)(v9 + 184),
                  *(_DWORD *)(v9 + 256),
                  *(_WORD *)(v9 + 264) >> 1,
                  *(void **)(v9 + 272));
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300123DAALL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x123DAAu);
                NtfsRaiseStatusInternal(
                  a1,
                  3221225730LL,
                  (__int64 *)(*(_QWORD *)(v9 + 184) + 8LL),
                  *(_QWORD *)(v9 + 184),
                  1195434LL);
              }
              v51 = NtfsEncryptStream(a1, v11, v9, v155, 1);
            }
            LOBYTE(m128i_i64) = v51 | v109;
            v114 = v51 | v109;
            v109 |= v51;
            goto LABEL_237;
          case 3u:
            if ( *(_DWORD *)(v9 + 256) == 160 )
            {
              v40 = v39 + 1073;
            }
            else
            {
              if ( v108 )
              {
                v35 = 1;
                v115 = 1;
                v40 = v39 + 1081;
                goto LABEL_159;
              }
              v40 = v39 + 1089;
            }
            break;
          case 4u:
            if ( *(_DWORD *)(v9 + 256) == 160 )
            {
              v40 = v39 + 1075;
            }
            else
            {
              if ( v108 )
              {
                v35 = 1;
                v115 = 1;
                v40 = v39 + 1083;
LABEL_159:
                _InterlockedAdd64(v40, 1uLL);
LABEL_174:
                v10 = (__int64)v39;
                goto LABEL_175;
              }
              v40 = v39 + 1091;
            }
            break;
          default:
            v35 = 1;
            goto LABEL_174;
        }
        v35 = 1;
        goto LABEL_159;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
      {
        v149 = 0;
        for ( n = 0; ; ++n )
        {
          v149 = n;
          if ( n >= 2 )
            break;
          v30 = n;
          v34 = *(_QWORD *)(a1 + 8LL * n + 48);
          if ( !v34 || v34 == v11 )
          {
LABEL_118:
            *(_QWORD *)(a1 + 8 * v30 + 48) = v11;
            break;
          }
        }
      }
    }
    NtfsAcquireExclusiveScbEx(a1, v9, 4u);
    goto LABEL_120;
  }
  v5 = -1073740646;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x123A59u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return v5;
  v14 = 1194586;
LABEL_486:
  NtfsStatusTraceAndDebugInternal(0LL, v5, v14);
  return v5;
}
