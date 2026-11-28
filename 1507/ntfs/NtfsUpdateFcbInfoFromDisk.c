/*
 * XREFs of NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C003EB2C (NtfsUpdateFcbAndScb.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00A43B0 (NtfsOpenSubdirectory.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsFillStandardInfo @ 0x1C00E7690 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00FA92C (NtfsFillStandardLinkInfo.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenRootDirectory @ 0x1C012A9C8 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C019FA5C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01AB310 (TxfBuildNameWalkUpFunction.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01AC8D4 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_x @ 0x1C00336D0 (WPP_SF_x.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C1DBC (TxfSetupTxfRmcbForFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0104430 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsForceProactiveScan @ 0x1C016E07C (NtfsForceProactiveScan.c)
 */

__int64 __fastcall NtfsUpdateFcbInfoFromDisk(__int64 a1, char a2, char a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v8; // rsi
  unsigned __int8 v9; // di
  __int16 v10; // r14
  __int16 v11; // r15
  _QWORD *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  char v19; // al
  bool i; // si
  __int64 v21; // rdi
  char v22; // cl
  char v23; // al
  bool v24; // zf
  char v25; // al
  char v26; // cl
  __int64 v27; // r13
  char v28; // r14
  char v29; // r14
  __int64 v30; // r8
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rax
  __int16 v34; // ax
  __int64 v35; // rcx
  char v36; // al
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  unsigned __int64 v39; // rdx
  const CLFS_LSN *v40; // rsi
  int v41; // edx
  int v42; // ecx
  CLFS_RECORD_INDEX idxRecord; // eax
  int v44; // edx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  char v48; // al
  char v49; // al
  char v50; // al
  char v51; // al
  __int64 v52; // rdi
  __int64 v53; // r9
  __int64 v54; // r8
  int v55; // edi
  size_t Size; // [rsp+38h] [rbp-130h]
  size_t Sizea; // [rsp+38h] [rbp-130h]
  char v59; // [rsp+51h] [rbp-117h]
  char v60; // [rsp+52h] [rbp-116h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  __int64 v62[12]; // [rsp+60h] [rbp-108h] BYREF
  unsigned int v63; // [rsp+C0h] [rbp-A8h] BYREF
  __int16 v64; // [rsp+C4h] [rbp-A4h]
  __int16 v65; // [rsp+C8h] [rbp-A0h]
  ULONGLONG ullOffset; // [rsp+D0h] [rbp-98h] BYREF
  _QWORD v67[2]; // [rsp+D8h] [rbp-90h] BYREF
  _DWORD *v68; // [rsp+E8h] [rbp-80h] BYREF
  __int128 v69; // [rsp+F0h] [rbp-78h]
  __int128 v70; // [rsp+100h] [rbp-68h]
  __int128 v71; // [rsp+110h] [rbp-58h]
  __int64 v72; // [rsp+120h] [rbp-48h]

  v8 = a1;
  v9 = 0;
  v59 = 0;
  ullOffset = RootIndexFileReference;
  v60 = 0;
  v10 = 0;
  v11 = 0;
  Bcb = 0LL;
  memset(v62, 0, 0x58uLL);
  v62[10] = a5;
  v69 = *(_OWORD *)(a4 + 112);
  v70 = *(_OWORD *)(a4 + 128);
  v71 = *(_OWORD *)(a4 + 144);
  v72 = *(_QWORD *)(a4 + 160);
  v12 = (_QWORD *)(a4 + 8);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v8 || (*(_DWORD *)(v8 + 12) & 0x100000) == 0) )
    {
      WPP_SF_x(*((_QWORD *)WPP_GLOBAL_Control + 3), v13, v14, *v12);
    }
    NtfsAttachCorruption_BadFRS(v8, 2, 197754, v15, (__int64)v12, a4);
    NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0xBF0003047ALL);
LABEL_185:
    v29 = 1;
    goto LABEL_186;
  }
  v16 = v62[0];
  if ( *(_DWORD *)v62[0] != 16 )
  {
    v52 = 0x2C00030456LL;
LABEL_144:
    NtfsAttachCorruption_BadFRS(v8, 2, v52, v15, a4 + 8, a4);
    v53 = v52;
    v54 = 0LL;
    goto LABEL_145;
  }
  v17 = *(_DWORD *)(v62[0] + 16);
  if ( v17 != 72 && v17 != 48 )
  {
    NtfsAttachCorruption_BadFRS(v8, 2, 197733, v15, a4 + 8, a4);
    v53 = 0xBE00030465LL;
    v54 = v16;
LABEL_145:
    NtfsAttachRepairInfoPriv(v8, 256, v54, (_LIST_ENTRY *)v53);
    v9 = 0;
    goto LABEL_185;
  }
  v18 = v62[0] + *(unsigned __int16 *)(v62[0] + 20);
  *(_QWORD *)(a4 + 112) = *(_QWORD *)v18;
  *(_QWORD *)(a4 + 120) = *(_QWORD *)(v18 + 8);
  *(_QWORD *)(a4 + 128) = *(_QWORD *)(v18 + 16);
  *(_QWORD *)(a4 + 136) = *(_QWORD *)(v18 + 24);
  *(_DWORD *)(a4 + 160) = *(_DWORD *)(v18 + 32);
  *(_BYTE *)(a4 + 36) = (*(_DWORD *)(v18 + 40) >> 4) & 3;
  if ( *(_DWORD *)(v16 + 16) >= 0x48u )
  {
    *(_DWORD *)(a4 + 240) = *(_DWORD *)(v18 + 48);
    *(_DWORD *)(a4 + 248) = *(_DWORD *)(v18 + 52);
    *(_QWORD *)(a4 + 256) = *(_QWORD *)(v18 + 64);
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x100000) != 0 )
      *(_QWORD *)(a4 + 256) = 0LL;
    *(_DWORD *)(a4 + 4) |= 0x800u;
  }
  *(_QWORD *)(a4 + 176) = *(_QWORD *)(a4 + 136);
  *(_DWORD *)(a4 + 164) = 0;
  if ( (*(_BYTE *)(v62[1] + 22) & 2) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x10000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x10000000u;
  if ( (*(_BYTE *)(v62[1] + 22) & 8) != 0 )
    *(_DWORD *)(a4 + 160) |= 0x20000000u;
  else
    *(_DWORD *)(a4 + 160) &= ~0x20000000u;
  if ( v62[5] )
  {
    LODWORD(Size) = 0;
    v19 = NtfsLookupExternalAttribute(v8, a4, 48, 0LL, 0, 0LL, Size, (__int64)v62);
  }
  else
  {
    v19 = NtfsLookupInFileRecord(v8, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
  }
  for ( i = v19; ; i = v23 )
  {
    v21 = v62[0];
    if ( !i || *(_DWORD *)v62[0] != 48 )
      break;
    v22 = *(_BYTE *)(*(unsigned __int16 *)(v62[0] + 20) + v62[0] + 65) & 3;
    if ( v22 != 2 || *(_DWORD *)v12 < 0x10u )
    {
      v65 = ++v10;
      v64 = ++v11;
      if ( *(_DWORD *)v12 < 0x10u && v22 != 3 && (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x2000000) == 0 )
        NtfsForceProactiveScan(a1, 2LL, 0x173000304FELL, 3489660978LL);
    }
    if ( v62[5] )
    {
      LODWORD(Sizea) = 0;
      v23 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v62);
    }
    else
    {
      v23 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
    }
  }
  if ( !v10 && *(_DWORD *)v12 >= 0x10u && (a3 & 2) == 0 )
  {
    v52 = 0xC00003051CLL;
    v8 = a1;
    goto LABEL_144;
  }
  *(_WORD *)(a4 + 174) = v11;
  *(_WORD *)(a4 + 172) = v10;
  if ( !i )
    i = *(_DWORD *)v21 != -1;
  if ( a2 && !*(_QWORD *)(a4 + 192) )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x800) != 0
      && (v30 = *(unsigned int *)(a4 + 248), (_DWORD)v30)
      && (v31 = *(_QWORD *)(a4 + 88), *(_QWORD *)(v31 + 104)) )
    {
      *(_QWORD *)(a4 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v31, v30);
      v21 = v62[0];
    }
    else
    {
      while ( i && *(_DWORD *)v21 <= 0x50u )
      {
        if ( *(_DWORD *)v21 == 80 )
        {
          v55 = a1;
          NtfsMapAttributeValue(a1, a4, v67, &a5, &Bcb, (int **)v62);
          NtfsSetFcbSecurityFromDescriptor(a1, a4, v67[0], a5, 0);
          if ( v62[2] )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
          else
          {
            v62[2] = (__int64)Bcb;
            Bcb = 0LL;
          }
        }
        else
        {
          v55 = a1;
        }
        if ( v62[5] )
        {
          LODWORD(Sizea) = 0;
          v51 = NtfsLookupExternalAttribute(v55, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v62);
        }
        else
        {
          v51 = NtfsLookupInFileRecord(v55, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
        }
        i = v51;
        v21 = v62[0];
      }
    }
  }
  if ( (*(_DWORD *)(a4 + 160) & 0x30000000) != 0 )
  {
    while ( 1 )
    {
      if ( !i )
        goto LABEL_32;
      v24 = *(_DWORD *)v21 == 144;
      if ( *(_DWORD *)v21 > 0x90u )
      {
        if ( (a3 & 1) == 0 )
        {
          v8 = a1;
          NtfsAttachCorruption_IndexAttribute(a1, 2, 198189, 0, a4 + 8, a4, 144, 0, 0LL);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC10003062DLL);
          v9 = 0;
          goto LABEL_185;
        }
        v24 = *(_DWORD *)v21 == 144;
      }
      if ( v24 )
      {
        if ( (*(_WORD *)(v21 + 12) & 0x4000) != 0 )
          *(_DWORD *)(a4 + 4) |= 0x2000u;
LABEL_32:
        *(_QWORD *)(a4 + 144) = 0LL;
        *(_QWORD *)(a4 + 152) = 0LL;
        goto LABEL_39;
      }
      if ( v62[5] )
      {
        LODWORD(Sizea) = 0;
        v50 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v62);
      }
      else
      {
        v50 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
      }
      i = v50;
      v21 = v62[0];
    }
  }
  while ( 1 )
  {
    if ( !i || *(_DWORD *)v21 > 0x80u )
      goto LABEL_33;
    if ( *(_DWORD *)v21 == 128 && !*(_BYTE *)(v21 + 9) )
      break;
    if ( v62[5] )
    {
      LODWORD(Sizea) = 0;
      v49 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v62);
    }
    else
    {
      v49 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
    }
    i = v49;
    v21 = v62[0];
  }
  if ( *(_BYTE *)(v21 + 8) )
  {
    if ( *(_QWORD *)(v21 + 16) )
      goto LABEL_33;
    *(_QWORD *)(a4 + 144) = *(_QWORD *)(v21 + 40);
    *(_QWORD *)(a4 + 152) = *(_QWORD *)(v21 + 48);
    v32 = a6;
    if ( a6 )
    {
      v33 = *(_QWORD *)(a4 + 144);
      *a6 = v33;
      v32[3] = v33;
      v32[1] = *(_QWORD *)(a4 + 152);
      v32[2] = *(_QWORD *)(v21 + 56);
      *((_BYTE *)v32 + 33) = 0;
      *((_BYTE *)v32 + 32) = *(_BYTE *)(v21 + 34);
      *((_WORD *)v32 + 17) = *(_WORD *)(v21 + 12);
      v59 = 1;
    }
    if ( (*(_WORD *)(v21 + 12) & 0x80FF) != 0 )
    {
      v46 = *(_QWORD *)(v21 + 64);
      *(_QWORD *)(a4 + 144) = v46;
      if ( v32 )
      {
        v32[3] = v46;
        if ( v46 < 0 )
        {
          v32[3] = 0LL;
        }
        else
        {
          v47 = *(_QWORD *)(a4 + 144);
          if ( v46 > v47 )
            v32[3] = v47;
        }
      }
    }
  }
  else
  {
    v37 = *(unsigned int *)(v21 + 16);
    if ( (unsigned int)v37 > *(_DWORD *)(v21 + 4) - (unsigned int)*(unsigned __int16 *)(v21 + 20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 198060, v15, a4 + 8, a4);
      NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x29000305ACLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198060);
      NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198060LL);
    }
    *(_QWORD *)(a4 + 144) = v37;
    *(_QWORD *)(a4 + 152) = v37;
    *(_DWORD *)(a4 + 144) = (*(_DWORD *)(a4 + 144) + 7) & 0xFFFFFFF8;
    v38 = a6;
    if ( a6 )
    {
      v45 = *(_QWORD *)(a4 + 144);
      *a6 = v45;
      v38[3] = v45;
      v38[1] = *(_QWORD *)(a4 + 152);
      v38[2] = *(_QWORD *)(a4 + 152);
      *((_WORD *)v38 + 16) = 256;
      *((_WORD *)v38 + 17) = *(_WORD *)(v21 + 12);
      v59 = 1;
    }
  }
  while ( 1 )
  {
LABEL_39:
    v21 = v62[0];
LABEL_33:
    if ( !i || *(_DWORD *)v21 > 0xC0u )
    {
      v26 = 0;
      v27 = a1;
      goto LABEL_41;
    }
    if ( *(_DWORD *)v21 == 192 )
      break;
    if ( v62[5] )
    {
      LODWORD(Sizea) = 0;
      v25 = NtfsLookupExternalAttribute(a1, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v62);
    }
    else
    {
      v25 = NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
    }
    i = v25;
  }
  v27 = a1;
  NtfsMapAttributeValue(a1, a4, &v68, &v63, &Bcb, (int **)v62);
  if ( v63 > 0x4000 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 198251, v15, a4 + 8, a4);
    NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x2A0003066BLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198251);
    NtfsRaiseStatusInternal(a1, -1073741566, a4 + 8, a4, 198251LL);
  }
  *(_DWORD *)(a4 + 164) = *v68;
  if ( !v62[2] )
  {
    v62[2] = (__int64)Bcb;
LABEL_106:
    Bcb = 0LL;
    goto LABEL_107;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_106;
  }
LABEL_107:
  v26 = 1;
  v60 = 1;
  v21 = v62[0];
LABEL_41:
  if ( v26 != ((*(_DWORD *)(a4 + 160) & 0x400) != 0) )
  {
    NtfsAttachCorruption_BadFRS(v27, 2, 198278, v15, a4 + 8, a4);
    NtfsAttachRepairInfoPriv(v27, 256, 0LL, (_LIST_ENTRY *)0x2B00030686LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v27, -1073741566, 198278);
    NtfsRaiseStatusInternal(v27, -1073741566, a4 + 8, a4, 198278LL);
  }
  while ( i && *(_DWORD *)v21 <= 0xD0u )
  {
    if ( *(_DWORD *)v21 == 208 && !v26 )
    {
      *(_WORD *)(a4 + 164) = *(_WORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
      v21 = v62[0];
      break;
    }
    if ( v62[5] )
    {
      LODWORD(Sizea) = 0;
      v48 = NtfsLookupExternalAttribute(v27, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v62);
    }
    else
    {
      v48 = NtfsLookupInFileRecord(v27, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
    }
    i = v48;
    v21 = v62[0];
    v26 = v60;
  }
  *(_DWORD *)(a4 + 4) &= ~0x40000u;
  v28 = 0;
  while ( i )
  {
    v34 = 2 * *(unsigned __int8 *)(v21 + 9);
    LOWORD(v67[0]) = v34;
    WORD1(v67[0]) = v34;
    v35 = v21 + *(unsigned __int16 *)(v21 + 10);
    v67[1] = v35;
    if ( *(_DWORD *)v21 == 256 )
    {
      if ( v34 == 18 )
      {
        v39 = *(_QWORD *)v35 - *(_QWORD *)L"$TXF_DATA";
        if ( *(_QWORD *)v35 == *(_QWORD *)L"$TXF_DATA" )
        {
          v39 = *(_QWORD *)(v35 + 8) - *(_QWORD *)L"_DATA";
          if ( !v39 )
            v39 = *(unsigned __int16 *)(v35 + 16) - (unsigned __int64)aTxfData[8];
        }
        if ( !v39 )
        {
          v40 = (const CLFS_LSN *)(v21 + *(unsigned __int16 *)(v21 + 20));
          if ( *(_DWORD *)(v21 + 16) < 0x38u || v28 )
          {
            NtfsAttachCorruption_BadFRS(v27, 2, 198348, v15, a4 + 8, a4);
            NtfsAttachRepairInfoPriv(v27, 256, v21, (_LIST_ENTRY *)0xF6000306CCLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v27, -1073741566, 198348);
            NtfsRaiseStatusInternal(v27, -1073741566, a4 + 8, a4, 198348LL);
          }
          if ( v40->offset.idxRecord == *(_DWORD *)(a4 + 8) && v40[2].ullOffset
            || (v40[1].offset.idxRecord & 1) == 0
            && (!ClfsLsnNull(v40 + 3) || !ClfsLsnNull(v40 + 4) || !ClfsLsnNull(v40 + 5))
            || (v40[1].offset.idxRecord & 3) == 3 )
          {
            NtfsAttachCorruption_BadFRS(v27, 2, 198364, v15, a4 + 8, a4);
            NtfsAttachRepairInfoPriv(v27, 256, v21, (_LIST_ENTRY *)0xF7000306DCLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v27, -1073741566, 198364);
            NtfsRaiseStatusInternal(v27, -1073741566, a4 + 8, a4, 198364LL);
          }
          v28 = 1;
          *(CLFS_LSN *)(a4 + 216) = v40[3];
          *(CLFS_LSN *)(a4 + 232) = v40[4];
          *(CLFS_LSN *)(a4 + 224) = v40[5];
          v41 = *(_DWORD *)(a4 + 4);
          if ( (v40[1].offset.idxRecord & 1) != 0 && (v41 & 0x20000) == 0 )
          {
            *(CLFS_LSN *)(a4 + 288) = v40[2];
            *(_DWORD *)(a4 + 4) = v41 | 0x40000;
          }
          v42 = *(_DWORD *)(a4 + 4);
          if ( (v42 & 0x40000) != 0 || *(_DWORD *)(a4 + 8) == v40->offset.idxRecord )
          {
            idxRecord = v40[6].offset.idxRecord;
            if ( (idxRecord & 1) != 0 )
              v44 = 0;
            else
              v44 = 0x100000;
            *(_DWORD *)(a4 + 4) = v42 | v44 | ((~(_BYTE)idxRecord & 2) << 20);
          }
          ullOffset = v40->ullOffset;
        }
      }
    }
    else if ( *(_DWORD *)v21 > 0x100u )
    {
      break;
    }
    if ( v62[5] )
    {
      LODWORD(Sizea) = 0;
      v36 = NtfsLookupExternalAttribute(v27, a4, 0, 0LL, 0, 0LL, Sizea, (__int64)v62);
    }
    else
    {
      v36 = NtfsLookupInFileRecord(v27, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v62);
    }
    i = v36;
    v21 = v62[0];
  }
  if ( !*(_QWORD *)(a4 + 280) )
    TxfSetupTxfRmcbForFcb(a4, (__int64 *)&ullOffset, 0);
  *(_DWORD *)(a4 + 4) |= 8u;
  v8 = a1;
  v9 = v59;
  v29 = 0;
LABEL_186:
  if ( v62[2] )
  {
    CcUnpinData((PVOID)v62[2]);
    v62[2] = 0LL;
  }
  if ( v62[5] )
  {
    CcUnpinData((PVOID)v62[5]);
    v62[5] = 0LL;
  }
  if ( v62[9] )
  {
    CcUnpinData((PVOID)v62[9]);
    v62[9] = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v29 )
  {
    *(_OWORD *)(a4 + 112) = v69;
    *(_OWORD *)(a4 + 128) = v70;
    *(_OWORD *)(a4 + 144) = v71;
    *(_QWORD *)(a4 + 160) = v72;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v8, -1073741566, 198480);
    NtfsRaiseStatusInternal(v8, -1073741566, a4 + 8, a4, 198480LL);
  }
  return v9;
}
