/*
 * XREFs of NtfsOverwriteAttr @ 0x140295930
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_403419451__private_IsEnabledDeviceUsageNoInline @ 0x140044608 (Feature_403419451__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0ppwwpiddi_EtwWriteTransfer @ 0x140044A88 (McTemplateU0ppwwpiddi_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsOpenAttributeCheck @ 0x14015C5C0 (NtfsOpenAttributeCheck.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x14015E470 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x14015EA80 (NtfsCheckExistingFile.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDecrementFcbCloseCount @ 0x140178540 (NtfsDecrementFcbCloseCount.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     TxfGetCurrentFileInfo @ 0x1401F9030 (TxfGetCurrentFileInfo.c)
 *     NtfsAddEa @ 0x14021645C (NtfsAddEa.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *a1,
        char **Irp,
        _QWORD *a3,
        char a4,
        unsigned int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  int v12; // r12d
  int v13; // ebx
  __int64 v14; // rdi
  char v15; // dl
  __int64 result; // rax
  __int16 v17; // dx
  __int16 v18; // r8
  __int16 v19; // ax
  __int64 v20; // r8
  signed int v21; // r15d
  int v22; // r10d
  int v23; // ebx
  KPROCESSOR_MODE v24; // al
  int v25; // edx
  int v26; // edx
  int v27; // r11d
  int v28; // ecx
  unsigned __int16 v29; // ax
  signed int v30; // ebx
  unsigned int v31; // r8d
  __int64 v32; // rax
  unsigned __int16 v33; // ax
  int v34; // ecx
  int v35; // r8d
  __int64 v36; // rdx
  int v37; // eax
  _WORD *v38; // r9
  __int64 v39; // rcx
  signed int v40; // r15d
  __int64 v41; // rcx
  int v42; // r8d
  __int64 v43; // rdx
  volatile signed __int32 *NextChildScb; // r13
  __int64 v45; // rcx
  __int64 v46; // rcx
  signed int v47; // r15d
  __int64 v48; // rdx
  int v49; // r9d
  __int64 v50; // rcx
  unsigned int v51; // r8d
  int v52; // r15d
  __int64 v53; // r11
  __int64 v54; // r9
  __int64 v55; // r10
  ULONG v56; // eax
  __int64 v57; // r8
  signed int v58; // eax
  unsigned int v59; // ebx
  __int64 v60; // rcx
  int v61; // ebx
  int v62; // ebx
  _DWORD *v63; // rax
  int v64; // edx
  int v65; // ebx
  _DWORD *v66; // rax
  int v67; // edx
  char v68; // r12
  __int64 v69; // rcx
  char v70; // al
  __int16 v71; // bx
  _DWORD *v72; // rax
  int v73; // edx
  unsigned int v74; // eax
  _DWORD *v75; // rax
  int v76; // edx
  _DWORD *v77; // rax
  int v78; // edx
  _DWORD *v79; // rax
  int v80; // edx
  unsigned int v81; // edx
  __int64 v82; // rcx
  int v83; // edi
  __int64 v84; // rdx
  char v85; // [rsp+80h] [rbp-118h]
  signed int v86; // [rsp+8Ch] [rbp-10Ch]
  __int64 v87; // [rsp+90h] [rbp-108h] BYREF
  ULONG v88; // [rsp+98h] [rbp-100h]
  BOOL v89; // [rsp+9Ch] [rbp-FCh]
  int v90; // [rsp+A0h] [rbp-F8h] BYREF
  volatile signed __int32 *v91; // [rsp+A8h] [rbp-F0h]
  int *v92; // [rsp+B0h] [rbp-E8h]
  __int128 v93; // [rsp+C0h] [rbp-D8h]
  signed int v94; // [rsp+D0h] [rbp-C8h]
  int v95; // [rsp+D4h] [rbp-C4h]
  __int64 v96; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v97; // [rsp+E0h] [rbp-B8h]
  __int128 v98; // [rsp+F0h] [rbp-A8h] BYREF
  __int128 v99; // [rsp+100h] [rbp-98h]
  __int128 v100; // [rsp+110h] [rbp-88h]
  __int128 v101; // [rsp+120h] [rbp-78h]
  __int128 v102; // [rsp+130h] [rbp-68h]
  __int64 v103; // [rsp+140h] [rbp-58h]
  __int128 v104; // [rsp+150h] [rbp-48h]

  v12 = 0;
  v13 = 0;
  v87 = 0LL;
  *(_QWORD *)&v93 = 0LL;
  v88 = 0;
  v97 = *(_QWORD *)(a9 + 96);
  v14 = v97;
  v15 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v97 + 96) + 24LL) & 0x40000) != 0
    && (v15 & 0xFA) == 0
    && v15 != 1
    && (*(_DWORD *)(v97 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA374Cu);
    return 3221226650LL;
  }
  if ( (TxfGetCurrentFileInfo((__int64)a1, v97, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) == 0 )
    goto LABEL_20;
  v17 = 0;
  v18 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != 0x30003300490024LL )
  {
    v19 = *(_WORD *)(a9 + 66);
    v17 = v18 + v19;
    if ( v19 )
    {
      v17 += 4;
    }
    else if ( v18 )
    {
      v17 += 2;
    }
  }
  result = NtfsGetReparsePointValue((__int64)a1, a9, (__int64)Irp, v97, v17, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_20:
    v20 = *(_QWORD *)(a9 + 176);
    v92 = (int *)(*(_QWORD *)(v20 + 8) + 16LL);
    v89 = (*v92 & 0x2000000) != 0;
    result = NtfsBreakBatchOplock(a1, (_IRP *)Irp, v20, v97, (__int64)a3, (__int64)a6, a7, (__int64 *)(a9 + 104));
    v21 = result;
    v86 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( (_DWORD)result && (_DWORD)result != 264 )
      {
        v21 = 0;
        v86 = 0;
      }
      v22 = a8;
      if ( (a8 & 2) != 0 )
      {
        v23 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v24 = NtfsEffectiveMode((__int64)Irp);
        v25 = 5902631;
        if ( v24 )
          v25 = 1708327;
        v26 = v23 & v25;
        v27 = *(_DWORD *)(v97 + 176);
        v28 = v26 | 0x4000;
        if ( (v27 & 0x4000) == 0 )
          v28 = v26;
        v12 = v28 | 0x20000;
        if ( (v27 & 0x20000) == 0 )
          v12 = v28;
        if ( ((v27 & 2) != 0 && (v12 & 2) == 0 || (v27 & 4) != 0 && (v12 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( (!a1 || (a1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v29 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 96) + 248LL) + 6LL);
            if ( v29 > 0x40u || (v29 & 1) != 0 )
              v29 = 0;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v29 >> 1, &create_c14343, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
          {
            v30 = -1073741790;
            v31 = 669717;
LABEL_45:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v31);
            return (unsigned int)v30;
          }
          return (unsigned int)-1073741790;
        }
        v32 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v32 + 16) & 0x200) != 0 && Irp[3] )
        {
          if ( (!a1 || (a1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v33 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 96) + 248LL) + 6LL);
            if ( v33 > 0x40u || (v33 & 1) != 0 )
              v33 = 0;
            McTemplateU0ppwwpid_EtwWriteTransfer(v33 >> 1, &create_c14369, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
          {
            v30 = -1073741790;
            v31 = 669742;
            goto LABEL_45;
          }
          return (unsigned int)-1073741790;
        }
        v13 = 272;
        if ( (*(_BYTE *)(v32 + 2) & 2) != 0 )
          v13 = 0;
        v22 = a8;
      }
      else if ( Irp[3] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA383Du);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v13 |= 0x10000u;
        else
          v13 |= 2u;
      }
      v34 = *v92;
      if ( (v13 & *v92) != v13 )
      {
        v35 = v13 & ~v34;
        HIDWORD(v87) = v35;
        *v92 = v35 | v34;
        v36 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v36 + 12) & 4) != 0 )
          *(_DWORD *)(v36 + 20) |= v35;
      }
      v37 = NtfsCheckExistingFile((__int64)a1, a9, (__int64)a3, a7 == 160, v22, 0);
      v30 = v37;
      if ( v37 < 0 || v37 == 871 )
        goto LABEL_218;
      v30 = NtfsOpenAttributeCheck(a1, (_IRP *)Irp, a9, (__int64)a3, 0, (int *)&v87);
      if ( v30 == -1073741757 )
      {
        v38 = *(_WORD **)(a9 + 104);
        if ( *v38 == 1797 )
        {
          v39 = *(_QWORD *)(a9 + 176);
          if ( (*(_DWORD *)(v39 + 16) & 0x100) == 0 )
          {
            v40 = FsRtlOplockBreakH2(
                    v38 + 44,
                    Irp,
                    128LL,
                    a1,
                    NtfsOplockComplete,
                    NtfsOplockPrePostIrp,
                    *(_QWORD *)(*(_QWORD *)(v39 + 8) + 8LL) + 20LL,
                    v39 + 26);
            if ( v40 == 259 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA38A2u);
              v30 = 871;
              goto LABEL_218;
            }
            if ( v40 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v40 < 0xFFFFFFED
                && v40 != -1073741802
                && (unsigned int)(v40 + 2147483643) > 1
                && v40 != -1073741807
                && v40 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v40, 0xA38A6u);
              }
              v30 = v40;
            }
            v21 = v86;
            goto LABEL_99;
          }
        }
      }
      if ( v30 < 0 )
        goto LABEL_97;
      if ( v21 )
        goto LABEL_99;
      if ( !v30 || v30 == 264 )
      {
LABEL_97:
        v86 = v30;
        v21 = v30;
      }
      else
      {
        v21 = 0;
        v86 = 0;
      }
      v94 = v21;
LABEL_99:
      if ( v30 < 0 || v30 == 259 || v30 == 871 )
        goto LABEL_218;
      v98 = 0LL;
      v99 = 0LL;
      v100 = 0LL;
      v101 = 0LL;
      v102 = 0LL;
      v103 = 0LL;
      v85 = 0;
      v41 = 0LL;
      v91 = 0LL;
      if ( (_DWORD)v87 == 1 )
        LODWORD(v87) = 3;
      v42 = HIDWORD(v87);
      if ( HIDWORD(v87) )
      {
        if ( !v89 )
        {
          v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          *(_DWORD *)(v43 + 20) &= ~HIDWORD(v87);
        }
        *v92 &= ~v42;
        v41 = 0LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 24));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 212LL));
      NextChildScb = 0LL;
      v91 = 0LL;
      while ( 1 )
      {
        if ( (a8 & 2) != 0 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v14, (__int64)NextChildScb, 0);
          v91 = NextChildScb;
          if ( !NextChildScb )
          {
            v41 = 0LL;
LABEL_121:
            if ( !v21 )
            {
              if ( !v30 || v30 == 264 )
              {
                v47 = v30;
                v86 = v30;
              }
              else
              {
                v47 = 0;
                v86 = 0;
              }
              v94 = v47;
            }
            if ( Irp[3] )
            {
              if ( *(_QWORD *)(a9 + 184) )
              {
                v30 = -1073741745;
                if ( NtfsStatusDebugFlags )
                {
                  v51 = 670076;
                  goto LABEL_208;
                }
                goto LABEL_209;
              }
              *(_QWORD *)&v93 = Irp[3];
              v88 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
            }
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( (*(_DWORD *)(v14 + 4) & 4) == 0 )
              {
                v48 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v48 + 200) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute((__int64)a1, v48, 0LL);
              }
            }
            v30 = TxfOpenFileProcessing(
                    (__int64)a1,
                    v14,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    0LL);
            if ( v30 )
              goto LABEL_209;
            if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v14 + 4) & 4) == 0 )
            {
              v98 = 0LL;
              v99 = 0LL;
              v100 = 0LL;
              v101 = 0LL;
              v102 = 0LL;
              v103 = 0LL;
              v85 = 1;
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      *(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL),
                      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL) + 8LL),
                      *(_DWORD *)(*(_QWORD *)(a9 + 104) + 256LL),
                      (PCUNICODE_STRING)(*(_QWORD *)(a9 + 104) + 264LL),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)&v98) )
              {
                v50 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v50 + 512) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)a1,
                    2,
                    670135,
                    v49,
                    (_DWORD *)(*(_QWORD *)(v50 + 184) + 8LL),
                    *(_QWORD *)(v50 + 184),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A39B7LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA39B7u);
                  NtfsRaiseStatusInternal(
                    (__int64)a1,
                    3221225730LL,
                    (__int64 *)(*(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL) + 8LL),
                    *(_QWORD *)(*(_QWORD *)(a9 + 104) + 184LL),
                    670135LL);
                }
              }
              TxfOverwriteAttribute((__int64)a1, *(_QWORD *)(a9 + 104), (__int64 *)&v98, 0);
            }
            v52 = *(_DWORD *)(v14 + 176);
            v53 = *(_QWORD *)(a9 + 104);
            if ( *(_DWORD *)(v53 + 256) == 128
              && ((*(_DWORD *)(v53 + 200) & 0x6000000) != 0 || *(_QWORD *)(v53 + 632) == -1LL) )
            {
              if ( (!a1 || (a1[4] & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
              {
                v54 = *(_QWORD *)(v14 + 96);
                v55 = *(_QWORD *)(v54 + 248);
                v56 = *(unsigned __int16 *)(v55 + 6);
                if ( v56 > 0x40 || (v56 & 1) != 0 )
                  v56 = 0;
                v88 = v56;
                *(_QWORD *)&v93 = (unsigned __int16)v56;
                *((_QWORD *)&v93 + 1) = v55 + 32;
                v104 = v93;
                McTemplateU0ppwwpiddi_EtwWriteTransfer(
                  (unsigned __int16)v56 >> 1,
                  *(unsigned __int16 *)(v54 + 7872) >> 1,
                  KeGetCurrentThread());
              }
              v30 = -1073741790;
              if ( NtfsStatusDebugFlags )
              {
                v51 = 670172;
                goto LABEL_208;
              }
              goto LABEL_209;
            }
            if ( (v52 & 0x4000) != 0 && (*(_DWORD *)(v53 + 200) & 0x20) == 0 )
              NtfsUpdateScbFromAttribute((__int64)a1, *(_QWORD *)(a9 + 104), 0LL);
            v57 = *(_QWORD *)(a9 + 104);
            if ( _bittest16((const signed __int16 *)(v57 + 460), 0xEu) )
            {
              if ( *(_DWORD *)(v57 + 256) == 128 )
              {
                if ( qword_1400999A0 )
                {
                  v96 = 0LL;
                  v90 = 0;
                  if ( (int)qword_1400999A0(a1, v14, v57 + 264, &v90, &v96) >= 0 && (unsigned int)(v90 - 1) <= 1 )
                  {
                    if ( !qword_1400999B0 )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0xA3A15u);
                      NtfsRaiseStatusInternal((__int64)a1, 3221225488LL, 0LL, 0LL, 670229LL);
                    }
                    v58 = qword_1400999B0(a1, v14);
                    v59 = v58;
                    if ( v58 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v58 < 0xFFFFFFED
                        && v58 != -1073741802
                        && (unsigned int)(v58 + 2147483643) > 1
                        && v58 != -1073741807
                        && v58 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((__int64)a1, v58, 0xA3A0Du);
                      }
                      NtfsRaiseStatusInternal((__int64)a1, v59, 0LL, 0LL, 670221LL);
                    }
                  }
                }
              }
            }
            if ( (a8 & 2) != 0 )
            {
              if ( (TxfGetCurrentFileInfo((__int64)a1, v14, 1, 1, *(_QWORD *)(a9 + 184)) & 0x400) != 0 )
              {
                if ( *(_BYTE *)(*(_QWORD *)(v14 + 96) + 778LL) < 2u )
                {
                  v30 = -1073741156;
                  if ( NtfsStatusDebugFlags )
                  {
                    v51 = 670265;
                    goto LABEL_208;
                  }
                  goto LABEL_209;
                }
                NtfsRemoveReparsePoint((__int64)a1, v14);
              }
              NtfsAddEa(
                (__int64)a1,
                *(_QWORD *)(v14 + 96),
                v14,
                (_FILE_FULL_EA_INFORMATION *)v93,
                v88,
                (__int64)(Irp + 6));
              v61 = *(_DWORD *)(v14 + 176);
              if ( (v61 & 0x10000000) != 0 )
              {
                v12 |= 0x10000000u;
                v95 = v12;
              }
              if ( (v61 & 0x20000000) != 0 )
              {
                v12 |= 0x20000000u;
                v95 = v12;
              }
              v62 = v12 ^ v61;
              if ( a4 )
              {
                if ( v62 )
                {
                  v63 = NtfsAddStructToRollbackList((__int64)a1, 1827, v14, 1);
                  v64 = v62 & ~(v62 & v63[11]);
                  v63[11] |= v64;
                  v60 = (unsigned int)v64 & *(_DWORD *)(v14 + 176);
                  v63[10] |= v60;
                  v63[1] |= 0x10u;
                  goto LABEL_180;
                }
              }
              else
              {
                v65 = v12 & v62;
                if ( v65 )
                {
                  v66 = NtfsAddStructToRollbackList((__int64)a1, 1827, v14, 1);
                  v67 = v65 & ~(v65 & v66[11]);
                  v66[11] |= v67;
                  v60 = (unsigned int)v67 & *(_DWORD *)(v14 + 176);
                  v66[10] |= v60;
                  v66[1] |= 0x10u;
                  v12 |= *(_DWORD *)(v14 + 176);
LABEL_180:
                  *(_DWORD *)(v14 + 176) = v12;
                }
              }
              v68 = v85;
              if ( v85 )
              {
                NtfsCleanupAttributeContext(v60, &v98);
                v68 = 0;
              }
              if ( (*(_DWORD *)(v14 + 176) & 1) != 0 )
              {
                v69 = *(_QWORD *)(a9 + 176);
                v70 = *(_BYTE *)(v69 + 2);
                if ( (v70 & 0x40) == 0 && (v52 & 1) == 0 )
                  *(_BYTE *)(v69 + 2) = v70 | 0x40;
              }
              if ( ((*(_DWORD *)(v14 + 176) ^ v52) & 0x2000) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)a1, *(_QWORD *)(a9 + 104), 0x4000u, 0, 0LL, 0LL, 0LL);
              v71 = a5;
              NtfsRemoveDataAttributes(
                (__int64)a1,
                a9,
                v14,
                (__int64)a3,
                *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                a5,
                *(_DWORD *)(a9 + 156));
            }
            else
            {
              v71 = a5;
              v68 = v85;
            }
            NtfsReplaceAttribute(
              (__int64)a1,
              *(_QWORD *)(a9 + 176),
              (_DWORD *)v14,
              *(_QWORD *)(a9 + 104),
              (__int64)a3,
              Irp[11]);
            NtfsPostUsnChangeWithOverrideOption(
              (__int64)a1,
              *(_QWORD *)(a9 + 104),
              4u,
              0,
              0LL,
              *(_QWORD *)(*(_QWORD *)(a9 + 104) + 32LL),
              0LL);
            if ( (a8 & 2) != 0 )
            {
              if ( *(_BYTE *)(*(_QWORD *)(a9 + 104) + 460LL) )
              {
                v72 = NtfsAddStructToRollbackList((__int64)a1, 1827, v14, 1);
                v73 = ~(unsigned __int16)v72[11] & 0x800;
                v72[11] |= v73;
                v72[10] |= v73 & *(_DWORD *)(v14 + 176);
                v72[1] |= 0x10u;
                v74 = *(_DWORD *)(v14 + 176) | 0x800;
              }
              else
              {
                v75 = NtfsAddStructToRollbackList((__int64)a1, 1827, v14, 1);
                v76 = ~(unsigned __int16)v75[11] & 0x800;
                v75[11] |= v76;
                v75[10] |= v76 & *(_DWORD *)(v14 + 176);
                v75[1] |= 0x10u;
                v74 = *(_DWORD *)(v14 + 176) & 0xFFFFF7FF;
              }
              *(_DWORD *)(v14 + 176) = v74;
              *(_DWORD *)(v14 + 184) |= 4u;
              *(_DWORD *)(v14 + 4) |= 0x10u;
              *((_QWORD *)a1 + 2) |= 4uLL;
              if ( *(__int16 *)(*(_QWORD *)(a9 + 104) + 460LL) < 0 || NtfsIsSparseStreamRemaining((__int64)a1, v14) )
              {
                v79 = NtfsAddStructToRollbackList((__int64)a1, 1827, v14, 1);
                v80 = ~(unsigned __int16)v79[11] & 0x200;
                v79[11] |= v80;
                v79[10] |= v80 & *(_DWORD *)(v14 + 176);
                v79[1] |= 0x10u;
                *(_DWORD *)(v14 + 176) |= 0x200u;
                *(_DWORD *)(v14 + 184) |= 4u;
              }
              else
              {
                if ( (*(_DWORD *)(v14 + 176) & 0x200) != 0 )
                  MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIBUTE_SPARSE_FILE )");
                v77 = NtfsAddStructToRollbackList((__int64)a1, 1827, v14, 1);
                v78 = ~(unsigned __int16)v77[11] & 0x200;
                v77[11] |= v78;
                v77[10] |= v78 & *(_DWORD *)(v14 + 176);
                v77[1] |= 0x10u;
                *(_DWORD *)(v14 + 176) &= ~0x200u;
                *(_DWORD *)(v14 + 184) |= 4u;
              }
              *(_DWORD *)(v14 + 4) |= 0x10u;
              *((_QWORD *)a1 + 2) |= 4uLL;
              if ( ((*(_DWORD *)(v14 + 176) ^ v52) & 0xA00) != 0 )
                NtfsPostUsnChangeWithOverrideOption((__int64)a1, *(_QWORD *)(a9 + 104), 0x8000u, 0, 0LL, 0LL, 0LL);
            }
            v81 = a8 | 8;
            if ( (*(_BYTE *)(a9 + 156) & 0x40) == 0 )
              v81 = a8;
            v30 = NtfsOpenAttribute(
                    (__int64)a1,
                    *(_QWORD *)(a9 + 176),
                    *(_QWORD *)(v14 + 96),
                    (__int64)a3,
                    v14,
                    v71,
                    (__int64)a6,
                    a7,
                    v87,
                    2,
                    0,
                    v81,
                    0LL,
                    (__int64 *)(a9 + 104),
                    a9,
                    (__int64 *)(a9 + 112));
LABEL_210:
            if ( v68 )
              NtfsCleanupAttributeContext(v41, &v98);
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a9 + 104) + 212LL));
            if ( NextChildScb )
              _InterlockedDecrement(NextChildScb + 53);
            NtfsDecrementFcbCloseCount(v14);
            if ( v30 >= 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a9 + 104) + 512LL) |= 0x800u;
              NtfsPurgeCacheSection((__int64)a1, *(_QWORD *)(a9 + 104), 0LL, 0, 0);
              v30 = v86;
              v82 = 3LL;
              if ( a4 )
                v82 = 0LL;
              Irp[7] = (char *)v82;
            }
LABEL_218:
            v83 = HIDWORD(v87);
            if ( HIDWORD(v87) )
            {
              if ( (unsigned int)Feature_403419451__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( !v89 && v30 != 871 )
                {
LABEL_224:
                  v84 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
                  *(_DWORD *)(v84 + 20) &= ~v83;
                }
              }
              else if ( !v89 )
              {
                goto LABEL_224;
              }
              *v92 &= ~v83;
            }
            return (unsigned int)v30;
          }
        }
        else
        {
          if ( NextChildScb )
          {
            NextChildScb = 0LL;
            v91 = 0LL;
            goto LABEL_121;
          }
          NextChildScb = *(volatile signed __int32 **)(a9 + 104);
          v91 = NextChildScb;
        }
        _InterlockedIncrement(NextChildScb + 53);
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 36) + 16LL), &NtfsLarge0)
          || (v45 = *((_QWORD *)NextChildScb + 66)) != 0
          && (a1[109] & 0x80008) == 0
          && (v46 = *(_QWORD *)(v45 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v46 + 16LL), &NtfsLarge0) )
        {
          v30 = -1073741245;
          if ( NtfsStatusDebugFlags )
          {
            v51 = 670028;
LABEL_208:
            NtfsStatusTraceAndDebugInternal(0LL, v30, v51);
          }
LABEL_209:
          v68 = v85;
          goto LABEL_210;
        }
        _InterlockedDecrement(NextChildScb + 53);
        v41 = 0LL;
      }
    }
  }
  return result;
}
