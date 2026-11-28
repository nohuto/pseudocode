/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1401737D0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x140039758 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x14004F2CC (NtfsUpdateFcbAndScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400EEF7C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsFillStandardInfo @ 0x1401276D0 (NtfsFillStandardInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsFillStandardLinkInfo @ 0x140161F40 (NtfsFillStandardLinkInfo.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsOpenRootDirectory @ 0x1401FF758 (NtfsOpenRootDirectory.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     TxfBuildNameWalkUpFunction @ 0x140247290 (TxfBuildNameWalkUpFunction.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfSetupTxfRmcbForFcb @ 0x14020F940 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14026A9E8 (NtfsSetFcbSecurityFromDescriptor.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r15
  unsigned __int8 v9; // di
  __int16 v10; // r12
  __int16 v11; // r13
  __int64 *v12; // r14
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int8 v21; // al
  __int64 v22; // rdx
  int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  char v26; // al
  __int64 v27; // rdx
  bool i; // r14
  int v29; // r9d
  __int64 v30; // rdi
  __int64 v31; // rax
  char v32; // al
  __int64 v33; // r8
  char v34; // r12
  __int64 v35; // rax
  __int64 v36; // rax
  char v37; // al
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  char v43; // al
  __int64 v44; // rax
  char v45; // al
  __int64 v46; // rax
  char v47; // cl
  char v48; // al
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // eax
  char v54; // al
  __int64 v55; // rdi
  __int16 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rax
  const CLFS_LSN *v59; // r14
  __int64 v60; // rax
  char v61; // al
  __int64 v62; // rax
  char v63; // al
  __int64 v64; // rax
  char v65; // r14
  char v67[8]; // [rsp+38h] [rbp-170h]
  char v68[8]; // [rsp+38h] [rbp-170h]
  char v69; // [rsp+51h] [rbp-157h]
  char v70; // [rsp+52h] [rbp-156h]
  char v71; // [rsp+53h] [rbp-155h]
  char v72; // [rsp+54h] [rbp-154h]
  PVOID Bcb; // [rsp+58h] [rbp-150h] BYREF
  char v74; // [rsp+60h] [rbp-148h]
  char v75; // [rsp+61h] [rbp-147h]
  char v76; // [rsp+62h] [rbp-146h]
  unsigned int v77[3]; // [rsp+64h] [rbp-144h] BYREF
  __int128 v78; // [rsp+70h] [rbp-138h] BYREF
  PVOID v79[2]; // [rsp+80h] [rbp-128h]
  PVOID v80[2]; // [rsp+90h] [rbp-118h]
  __int128 v81; // [rsp+A0h] [rbp-108h]
  PVOID v82[2]; // [rsp+B0h] [rbp-F8h]
  __int64 v83; // [rsp+C0h] [rbp-E8h]
  __int16 v84; // [rsp+D0h] [rbp-D8h]
  __int16 v85; // [rsp+D4h] [rbp-D4h]
  PVOID v86; // [rsp+D8h] [rbp-D0h] BYREF
  _DWORD *v87; // [rsp+E0h] [rbp-C8h] BYREF
  ULONGLONG ullOffset; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v89; // [rsp+F0h] [rbp-B8h]
  __int128 v90; // [rsp+100h] [rbp-A8h]
  __int128 v91; // [rsp+110h] [rbp-98h]
  __int64 v92; // [rsp+120h] [rbp-88h]
  __int16 v93; // [rsp+128h] [rbp-80h]
  __int16 v94; // [rsp+12Ah] [rbp-7Eh]
  __int64 v95; // [rsp+130h] [rbp-78h]
  __int128 v96; // [rsp+138h] [rbp-70h]
  __int128 v97; // [rsp+148h] [rbp-60h]
  __int128 v98; // [rsp+158h] [rbp-50h]

  v8 = a6;
  v9 = 0;
  v70 = 0;
  ullOffset = RootIndexFileReference;
  v71 = 0;
  v69 = 0;
  v72 = 0;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v78 = 0LL;
  *(_OWORD *)v79 = 0LL;
  *(_OWORD *)v80 = 0LL;
  v81 = 0LL;
  *(_OWORD *)v82 = 0LL;
  v83 = a5;
  v96 = *(_OWORD *)(a4 + 128);
  v89 = v96;
  v97 = *(_OWORD *)(a4 + 144);
  v90 = v97;
  v98 = *(_OWORD *)(a4 + 160);
  v91 = v98;
  v92 = *(_QWORD *)(a4 + 176);
  v12 = (__int64 *)(a4 + 8);
  if ( !NtfsLookupInFileRecord(a1, a4, (_DWORD *)(a4 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v13, &attrsup_c1296, *v12);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197917, v14, v12, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xBF0003051DLL);
    goto LABEL_247;
  }
  v15 = v78;
  if ( *(_DWORD *)v78 != 16 )
  {
    v16 = 0x2C000304F9LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197881, v14, v12, a4, 0);
LABEL_4:
    v17 = v16;
    v18 = 0LL;
LABEL_5:
    NtfsAttachRepairInfoPriv(a1, 256, v18, (_LIST_ENTRY *)v17);
    v9 = 0;
LABEL_247:
    v65 = 1;
    goto LABEL_248;
  }
  v19 = *(_DWORD *)(v78 + 16);
  if ( v19 != 72 && v19 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197896, v14, v12, a4, 0);
    v17 = 0xBE00030508LL;
    v18 = v15;
    goto LABEL_5;
  }
  v20 = v78 + *(unsigned __int16 *)(v78 + 20);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)v20;
  *(_DWORD *)(a4 + 176) = *(_DWORD *)(v20 + 32);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v20 + 8);
  *(_QWORD *)(a4 + 144) = *(_QWORD *)(v20 + 16);
  *(_QWORD *)(a4 + 152) = *(_QWORD *)(v20 + 24);
  if ( (*(_DWORD *)(v20 + 40) & 1) != 0 )
    *(_DWORD *)(a4 + 16) |= 0x400u;
  *(_BYTE *)(a4 + 36) = (*(_DWORD *)(v20 + 40) >> 1) & 7;
  *(_BYTE *)(a4 + 37) = (*(_DWORD *)(v20 + 40) >> 4) & 3;
  v21 = BYTE1(*(_DWORD *)(v20 + 40)) & 0xF;
  *(_BYTE *)(a4 + 38) = v21;
  if ( v21 && !*(_QWORD *)(*(_QWORD *)(a4 + 96) + 8LL * v21 + 10904) )
    *(_BYTE *)(a4 + 38) = 0;
  if ( *(_DWORD *)(v15 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 264) = *(_DWORD *)(v20 + 48);
    *(_DWORD *)(a4 + 280) = *(_DWORD *)(v20 + 52);
    *(_QWORD *)(a4 + 288) = *(_QWORD *)(v20 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 288) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 192) = *(_QWORD *)(a4 + 152);
  *(_DWORD *)(a4 + 180) = 0;
  v22 = *((_QWORD *)&v78 + 1);
  v23 = *(_DWORD *)(a4 + 176);
  if ( (*(_BYTE *)(*((_QWORD *)&v78 + 1) + 22LL) & 2) != 0 )
    v24 = v23 | 0x10000000;
  else
    v24 = v23 & 0xEFFFFFFF;
  *(_DWORD *)(a4 + 176) = v24;
  if ( (*(_BYTE *)(v22 + 22) & 8) != 0 )
    v25 = v24 | 0x20000000;
  else
    v25 = v24 & 0xDFFFFFFF;
  *(_DWORD *)(a4 + 176) = v25;
  if ( v80[1] )
  {
    *(_DWORD *)v67 = 0;
    v26 = NtfsLookupExternalAttribute(a1, a4, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v67, (__int64)&v78);
  }
  else
  {
    v26 = NtfsLookupInFileRecord(a1, a4, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
  }
  for ( i = v26; ; i = v32 )
  {
    v29 = 33023;
    v30 = v78;
    if ( !i || *(_DWORD *)v78 > 0x30u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v78 + 8) && !*(_QWORD *)(v78 + 16) )
    {
      if ( (*(_WORD *)(v78 + 12) & 0x80FF) != 0 )
        v31 = *(_QWORD *)(v78 + 64);
      else
        v31 = *(_QWORD *)(v78 + 40);
      *(_QWORD *)(a4 + 40) += v31 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 48
      && ((*(_BYTE *)(*(unsigned __int16 *)(v30 + 20) + v30 + 65) & 3) != 2 || *(_DWORD *)(a4 + 8) < 0x10u) )
    {
      v84 = ++v10;
      v85 = ++v11;
    }
    if ( v80[1] )
    {
      *(_DWORD *)v68 = 0;
      v32 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
    }
    else
    {
      v32 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
    }
  }
  if ( !v10 && *(_DWORD *)(a4 + 8) >= 0x10u && (a3 & 2) == 0 )
  {
    v16 = 0xC0000305F8LL;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198136, 33023, (_DWORD *)(a4 + 8), a4, 0);
    goto LABEL_4;
  }
  *(_WORD *)(a4 + 190) = v11;
  *(_WORD *)(a4 + 188) = v10;
  if ( !i )
    i = *(_DWORD *)v30 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 208) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0 )
    {
      v33 = *(unsigned int *)(a4 + 280);
      if ( (_DWORD)v33 )
      {
        v27 = *(_QWORD *)(a4 + 96);
        if ( *(_QWORD *)(v27 + 104) )
        {
          *(_QWORD *)(a4 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v27, v33);
          v30 = v78;
          v29 = 33023;
          goto LABEL_57;
        }
      }
    }
    v86 = 0LL;
    LODWORD(a5) = 0;
    while ( i && *(_DWORD *)v30 <= 0x50u )
    {
      if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
      {
        if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
          v36 = *(_QWORD *)(v30 + 64);
        else
          v36 = *(_QWORD *)(v30 + 40);
        *(_QWORD *)(a4 + 40) += v36 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( *(_DWORD *)v30 == 80 )
      {
        NtfsMapAttributeValue(a1, a4, &v86, &a5, &Bcb, (LARGE_INTEGER)&v78);
        NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)v86, a5, 0, 0);
        if ( v79[0] )
        {
          if ( !Bcb )
            goto LABEL_81;
          CcUnpinData(Bcb);
        }
        else
        {
          v79[0] = Bcb;
        }
        Bcb = 0LL;
      }
LABEL_81:
      if ( v80[1] )
      {
        *(_DWORD *)v68 = 0;
        v37 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
      }
      else
      {
        v37 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
      }
      i = v37;
      v30 = v78;
      v29 = 33023;
    }
  }
LABEL_57:
  v34 = 0;
  while ( i && *(_DWORD *)v30 <= 0x80u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v35 = *(_QWORD *)(v30 + 64);
      else
        v35 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v35 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 128 )
    {
      if ( *(__int16 *)(v30 + 12) < 0 && !v34 && (!*(_BYTE *)(v30 + 8) || !*(_QWORD *)(v30 + 16)) )
      {
        if ( (*(_DWORD *)(a4 + 176) & 0x200) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198276, 33023, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x1B100030684LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30684u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198276LL);
        }
        LOBYTE(a5) = 1;
        v74 = 1;
        v34 = 1;
      }
      if ( !*(_BYTE *)(v30 + 9) )
      {
        if ( *(_BYTE *)(v30 + 8) )
        {
          if ( !*(_QWORD *)(v30 + 16) )
          {
            v40 = *(_QWORD *)(v30 + 40);
            *(_QWORD *)(a4 + 160) = v40;
            *(_QWORD *)(a4 + 168) = *(_QWORD *)(v30 + 48);
            if ( v8 )
            {
              *(_QWORD *)v8 = v40;
              *(_QWORD *)(v8 + 24) = v40;
              *(_QWORD *)(v8 + 8) = *(_QWORD *)(a4 + 168);
              *(_QWORD *)(v8 + 16) = *(_QWORD *)(v30 + 56);
              *(_BYTE *)(v8 + 33) = 0;
              *(_BYTE *)(v8 + 32) = *(_BYTE *)(v30 + 34);
              *(_WORD *)(v8 + 34) = *(_WORD *)(v30 + 12);
              v70 = 1;
            }
            if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
            {
              v41 = *(_QWORD *)(v30 + 64);
              *(_QWORD *)(a4 + 160) = v41;
              if ( v8 )
              {
                *(_QWORD *)(v8 + 24) = v41;
                if ( v41 >= 0 )
                {
                  v42 = *(_QWORD *)(a4 + 160);
                  if ( v41 > v42 )
                    *(_QWORD *)(v8 + 24) = v42;
                }
                else
                {
                  *(_QWORD *)(v8 + 24) = 0LL;
                }
              }
            }
          }
        }
        else
        {
          v38 = *(unsigned int *)(v30 + 16);
          if ( (unsigned int)v38 > *(_DWORD *)(v30 + 4) - (unsigned int)*(unsigned __int16 *)(v30 + 20) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198307, 33023, (_DWORD *)(a4 + 8), a4, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x29000306A3LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x306A3u);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198307LL);
          }
          *(_QWORD *)(a4 + 160) = v38;
          *(_QWORD *)(a4 + 168) = v38;
          v39 = ((_DWORD)v38 + 7) & 0xFFFFFFF8;
          *(_QWORD *)(a4 + 160) = v39;
          if ( v8 )
          {
            *(_QWORD *)v8 = v39;
            *(_QWORD *)(v8 + 24) = v39;
            *(_QWORD *)(v8 + 8) = *(_QWORD *)(a4 + 168);
            *(_QWORD *)(v8 + 16) = *(_QWORD *)(a4 + 168);
            *(_WORD *)(v8 + 32) = 256;
            *(_WORD *)(v8 + 34) = *(_WORD *)(v30 + 12);
            v70 = 1;
          }
        }
      }
    }
    if ( v80[1] )
    {
      *(_DWORD *)v68 = 0;
      v43 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
    }
    else
    {
      v43 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
    }
    i = v43;
    v30 = v78;
    v29 = 33023;
  }
  if ( (*(_DWORD *)(a4 + 176) & 0x30000000) == 0 )
    goto LABEL_135;
  while ( i && *(_DWORD *)v30 <= 0x90u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v44 = *(_QWORD *)(v30 + 64);
      else
        v44 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v44 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 144 )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x4000) != 0 )
        *(_DWORD *)(a4 + 4) |= 0x2000u;
      v71 = 1;
      v75 = 1;
    }
    if ( v80[1] )
    {
      *(_DWORD *)v68 = 0;
      v45 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
    }
    else
    {
      v45 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
    }
    i = v45;
    v30 = v78;
    v29 = 33023;
  }
  if ( !v71 && (a3 & 1) == 0 )
  {
    NtfsAttachCorruption_IndexAttribute(a1, v27, 198469, 0, (__int64 *)(a4 + 8), a4, 144, 0, 0LL);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC100030745LL);
    v9 = v70;
    goto LABEL_247;
  }
  *(_QWORD *)(a4 + 160) = 0LL;
  *(_QWORD *)(a4 + 168) = 0LL;
  while ( 1 )
  {
    v30 = v78;
LABEL_135:
    if ( !i || (v87 = 0LL, v77[0] = 0, *(_DWORD *)v30 > 0xC0u) )
    {
      v47 = 0;
      goto LABEL_156;
    }
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v46 = *(_QWORD *)(v30 + 64);
      else
        v46 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v46 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v30 == 192 )
      break;
    if ( v80[1] )
    {
      *(_DWORD *)v68 = 0;
      v48 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
    }
    else
    {
      v48 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
    }
    i = v48;
    v29 = 33023;
  }
  NtfsMapAttributeValue(a1, a4, (PVOID *)&v87, v77, &Bcb, (LARGE_INTEGER)&v78);
  if ( v77[0] > 0x4000 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198514, v29, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x2A00030772LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30772u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198514LL);
  }
  *(_DWORD *)(a4 + 180) = *v87;
  if ( v79[0] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v47 = 1;
    v69 = 1;
    v30 = v78;
  }
  else
  {
    v79[0] = Bcb;
    Bcb = 0LL;
    v47 = 1;
    v69 = 1;
    v30 = v78;
  }
LABEL_156:
  if ( v47 != ((*(_DWORD *)(a4 + 176) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198542, v29, (_DWORD *)(a4 + 8), a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2B0003078ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3078Eu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198542LL);
  }
  while ( i && *(_DWORD *)v30 <= 0xD0u )
  {
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v30 + 8) && !*(_QWORD *)(v30 + 16) )
    {
      if ( (*(_WORD *)(v30 + 12) & 0x80FF) != 0 )
        v49 = *(_QWORD *)(v30 + 64);
      else
        v49 = *(_QWORD *)(v30 + 40);
      *(_QWORD *)(a4 + 40) += v49 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      v47 = v69;
    }
    if ( *(_DWORD *)v30 == 208 && !v47 )
    {
      v50 = *(unsigned __int16 *)(v30 + 20);
      *(_WORD *)(a4 + 180) = *(_WORD *)(v50 + v30);
      v51 = *(unsigned __int16 *)(v50 + v30);
      v52 = *(_DWORD *)(v50 + v30 + 4);
      if ( v52 < v51 || (v53 = v52 - v51, v53 > 0xFFFF) )
        *(_WORD *)(a4 + 182) = 0;
      else
        *(_WORD *)(a4 + 182) = v53;
    }
    if ( v80[1] )
    {
      *(_DWORD *)v68 = 0;
      v54 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
    }
    else
    {
      v54 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
    }
    i = v54;
    v30 = v78;
    v47 = v69;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  while ( 1 )
  {
    v55 = v78;
    if ( !i )
      break;
    v56 = 2 * *(unsigned __int8 *)(v78 + 9);
    v93 = v56;
    v94 = v56;
    v57 = v78 + *(unsigned __int16 *)(v78 + 10);
    v95 = v57;
    if ( *(_DWORD *)v78 > 0x100u )
      break;
    if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v78 + 8) && !*(_QWORD *)(v78 + 16) )
    {
      v29 = 33023;
      if ( (*(_WORD *)(v78 + 12) & 0x80FF) != 0 )
        v58 = *(_QWORD *)(v78 + 64);
      else
        v58 = *(_QWORD *)(v78 + 40);
      *(_QWORD *)(a4 + 40) += v58 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
    if ( *(_DWORD *)v55 == 256 )
    {
      if ( v56 == 18
        && *(_QWORD *)v57 == 0x46005800540024LL
        && *(_QWORD *)(v57 + 8) == 0x5400410044005FLL
        && *(_WORD *)(v57 + 16) == 65 )
      {
        v59 = (const CLFS_LSN *)(v55 + *(unsigned __int16 *)(v55 + 20));
        if ( *(_DWORD *)(v55 + 16) < 0x38u || v72 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198632, v29, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v55, (_LIST_ENTRY *)0xF6000307E8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x307E8u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198632LL);
        }
        if ( v59->offset.idxRecord == *(_DWORD *)(a4 + 8) && v59[2].ullOffset
          || (v59[1].offset.idxRecord & 1) == 0
          && (!ClfsLsnNull(v59 + 3) || !ClfsLsnNull(v59 + 4) || !ClfsLsnNull(v59 + 5))
          || (v59[1].offset.idxRecord & 3) == 3 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198648, v29, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v55, (_LIST_ENTRY *)0xF7000307F8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x307F8u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198648LL);
        }
        v72 = 1;
        v76 = 1;
        *(CLFS_LSN *)(a4 + 240) = v59[3];
        *(CLFS_LSN *)(a4 + 256) = v59[4];
        *(CLFS_LSN *)(a4 + 248) = v59[5];
        if ( (v59[1].offset.idxRecord & 1) != 0 && (*(_DWORD *)(a4 + 4) & 0x20000) == 0 )
        {
          *(CLFS_LSN *)(a4 + 312) = v59[2];
          *(_DWORD *)(a4 + 4) |= 0x40000u;
        }
        if ( (*(_DWORD *)(a4 + 4) & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v59->offset.idxRecord )
          *(_DWORD *)(a4 + 4) |= (((v59[6].offset.idxRecord & 1) == 0) << 20) | ~(v59[6].offset.idxRecord << 20) & 0x200000;
        ullOffset = v59->ullOffset;
      }
      else if ( v56 == 8 && *(_QWORD *)v57 == 0x43005300440024LL )
      {
        if ( *(_DWORD *)(v55 + 16) < 8u )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198732, v29, (_DWORD *)(a4 + 8), a4, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v55, (_LIST_ENTRY *)0x20D0003084CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3084Cu);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198732LL);
        }
        v60 = *(_QWORD *)(*(unsigned __int16 *)(v55 + 20) + v55);
        *(_QWORD *)(a4 + 232) = v60;
        if ( !(_BYTE)v60 )
          *(_BYTE *)(a4 + 232) = BYTE1(v60);
      }
    }
    if ( v80[1] )
    {
      *(_DWORD *)v68 = 0;
      v61 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
    }
    else
    {
      v61 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
    }
    i = v61;
  }
  if ( *(_BYTE *)(a4 + 232) == 0xFF )
    *(_BYTE *)(a4 + 232) = 0;
  if ( *(_BYTE *)(a4 + 38) )
  {
    while ( i )
    {
      if ( *(_BYTE *)(a4 + 38) && *(_BYTE *)(v55 + 8) && !*(_QWORD *)(v55 + 16) )
      {
        if ( (*(_WORD *)(v55 + 12) & 0x80FF) != 0 )
          v62 = *(_QWORD *)(v55 + 64);
        else
          v62 = *(_QWORD *)(v55 + 40);
        *(_QWORD *)(a4 + 40) += v62 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
      }
      if ( v80[1] )
      {
        *(_DWORD *)v68 = 0;
        v63 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v68, (__int64)&v78);
      }
      else
      {
        v63 = NtfsLookupInFileRecord(a1, a4, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v78);
      }
      i = v63;
      v55 = v78;
    }
    if ( v80[1] && *(_BYTE *)(a4 + 38) && *(_BYTE *)(v81 + 8) && !*(_QWORD *)(v81 + 16) )
    {
      if ( (*(_WORD *)(v81 + 12) & 0x80FF) != 0 )
        v64 = *(_QWORD *)(v81 + 64);
      else
        v64 = *(_QWORD *)(v81 + 40);
      *(_QWORD *)(a4 + 40) += v64 >> *(_BYTE *)(*(_QWORD *)(a4 + 96) + 488LL);
    }
  }
  if ( !*(_QWORD *)(a4 + 320) )
    TxfSetupTxfRmcbForFcb(a4, &ullOffset, 0LL);
  *(_DWORD *)(a4 + 4) |= 8u;
  v9 = v70;
  v65 = 0;
LABEL_248:
  if ( v79[0] )
  {
    CcUnpinData(v79[0]);
    v79[0] = 0LL;
  }
  if ( v80[1] )
  {
    CcUnpinData(v80[1]);
    v80[1] = 0LL;
  }
  if ( v82[1] )
  {
    CcUnpinData(v82[1]);
    v82[1] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v65 )
  {
    *(_OWORD *)(a4 + 128) = v96;
    *(_OWORD *)(a4 + 144) = v97;
    *(_OWORD *)(a4 + 160) = v98;
    *(_QWORD *)(a4 + 176) = v92;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x308BFu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 198847LL);
  }
  return v9;
}
