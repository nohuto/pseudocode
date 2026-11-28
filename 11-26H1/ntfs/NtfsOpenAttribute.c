/*
 * XREFs of NtfsOpenAttribute @ 0x14015D170
 * Callers:
 *     NtfsOpenExistingAttr @ 0x14015CD50 (NtfsOpenExistingAttr.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x140020CE0 (NtfsIncrementCleanupCounts.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdd_EtwWriteTransfer @ 0x14003ECB0 (McTemplateU0ppwwpipdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsGetCallersUserId @ 0x14011F860 (NtfsGetCallersUserId.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsRemoveShareAccess @ 0x1401661A0 (NtfsRemoveShareAccess.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsWriteCheck @ 0x140191EA0 (NtfsWriteCheck.c)
 *     NtfsCreateCcb @ 0x1401D5650 (NtfsCreateCcb.c)
 *     NtfsSetFileObject @ 0x1401E1D40 (NtfsSetFileObject.c)
 *     NtfsSetShareAccess @ 0x1401F0000 (NtfsSetShareAccess.c)
 *     NtfsCheckShareAccess @ 0x1401FA2A0 (NtfsCheckShareAccess.c)
 *     NtfsUpdateShareAccess @ 0x140201160 (NtfsUpdateShareAccess.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x140214470 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsQueryRequestOriginator @ 0x140215540 (NtfsQueryRequestOriginator.c)
 *     TxfDeleteTxfFo @ 0x14022767C (TxfDeleteTxfFo.c)
 *     NtfsReCheckShareAccess @ 0x14022BBCC (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        int a11,
        unsigned int a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        __int64 *a16)
{
  unsigned __int16 v18; // di
  NTSTATUS v19; // ebx
  char v20; // r13
  __int64 Scb; // rcx
  __int64 v22; // r15
  __int64 v23; // r13
  __int64 v24; // r11
  unsigned int v25; // eax
  __int64 v26; // r13
  int v27; // edx
  __int64 v28; // r9
  __int64 v29; // rsi
  __int64 v30; // rbx
  unsigned int v31; // edx
  __int64 v32; // rdx
  char v33; // r13
  __int64 v34; // r10
  unsigned int v35; // ecx
  int v36; // ecx
  int v37; // r9d
  int v38; // r8d
  int v39; // r10d
  int v40; // ecx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // rsi
  __int64 v45; // rbx
  unsigned int v46; // edx
  __int64 v47; // rdx
  char v48; // al
  char v49; // cl
  __int64 v50; // r11
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  int v53; // r9d
  unsigned int v54; // ecx
  __int64 v55; // r8
  int CallersUserId; // eax
  _QWORD *v57; // rax
  _QWORD *v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r15
  __int64 v61; // r15
  __int64 v62; // r15
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rcx
  int v66; // edx
  __int64 v67; // rax
  char v68; // r9
  int v69; // r15d
  __int64 v70; // rdx
  __int64 v71; // rax
  struct _ERESOURCE *v72; // rcx
  __int64 v73; // rdx
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-178h]
  __int64 v79; // [rsp+30h] [rbp-168h]
  unsigned int v80; // [rsp+60h] [rbp-138h]
  unsigned int v81; // [rsp+60h] [rbp-138h]
  int v82; // [rsp+88h] [rbp-110h]
  __int64 v83; // [rsp+98h] [rbp-100h] BYREF
  __int64 Ccb; // [rsp+A0h] [rbp-F8h]
  __int128 v85; // [rsp+B0h] [rbp-E8h]
  __int128 v86; // [rsp+C0h] [rbp-D8h]
  __int128 v87; // [rsp+D0h] [rbp-C8h]
  __int128 v88; // [rsp+E0h] [rbp-B8h]
  __int128 v89; // [rsp+F0h] [rbp-A8h]
  __int128 v90; // [rsp+100h] [rbp-98h]
  __int64 v91; // [rsp+110h] [rbp-88h]
  __int128 v92; // [rsp+120h] [rbp-78h]
  __int128 v93; // [rsp+130h] [rbp-68h]
  __int128 v94; // [rsp+140h] [rbp-58h]
  __int128 v95; // [rsp+150h] [rbp-48h]
  char v96; // [rsp+1B0h] [rbp+18h]
  int v97; // [rsp+1B0h] [rbp+18h]

  v18 = 0;
  v83 = 0LL;
  v19 = 0;
  v20 = 0;
  v96 = 0;
  v82 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  Scb = *a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = Scb;
  }
  if ( (*(_DWORD *)(Scb + 200) & 2) != 0 )
  {
    if ( !*(_QWORD *)(Scb + 528) || (v22 = a15, !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1)) )
    {
      v19 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA4B1Eu);
      goto LABEL_214;
    }
  }
  else
  {
    v22 = a15;
  }
  v23 = *a14;
  if ( *(_DWORD *)(*a14 + 544) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(v23 + 192) + 248LL);
      v25 = *(unsigned __int16 *)(v24 + 6);
      if ( v25 > 0x40 || (v25 & 1) != 0 )
        LOWORD(v25) = 0;
      else
        v18 = *(_WORD *)(v24 + 6);
      *(_QWORD *)&v85 = v18;
      *((_QWORD *)&v85 + 1) = v24 + 32;
      v92 = v85;
      McTemplateU0ppwwpipdd_EtwWriteTransfer(*(_QWORD *)(v23 + 184), (unsigned __int16)v25 >> 1, KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4B3Au);
    goto LABEL_22;
  }
  if ( a13 )
    goto LABEL_211;
  if ( v22 )
  {
    v26 = a5;
    v19 = TxfOpenFileProcessing(a1, v82, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v22, (__int64)&v83);
    v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v82 = v27;
    if ( v19 )
      goto LABEL_22;
  }
  else
  {
    v26 = a5;
    v27 = v82;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      v19 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA4B69u);
        v20 = 0;
        goto LABEL_214;
      }
      goto LABEL_22;
    }
    if ( *(_DWORD *)(*a14 + 208)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v19 = -1073741598;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4B77u);
        v20 = 0;
        goto LABEL_214;
      }
      goto LABEL_22;
    }
  }
  if ( a9 == 1 )
    goto LABEL_88;
  if ( a9 == 2 )
  {
    if ( (*(_BYTE *)(a2 + 26) & 2) == 0
      && (v27 & 0x10027) != 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 288) + 16LL)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v43 = *a14;
        v44 = *(_QWORD *)(*a14 + 192);
        v45 = *(_QWORD *)(v44 + 248);
        v46 = *(unsigned __int16 *)(v45 + 6);
        if ( v46 > 0x40 || (v46 & 1) != 0 )
        {
          LODWORD(Ccb) = 0;
          LOWORD(v46) = 0;
        }
        else
        {
          v18 = *(_WORD *)(v45 + 6);
          LODWORD(Ccb) = v18;
        }
        *(_QWORD *)&v88 = v18;
        *((_QWORD *)&v88 + 1) = v45 + 32;
        v95 = v88;
        v81 = *(unsigned __int16 *)(v43 + 264) >> 1;
        LODWORD(v79) = (unsigned __int16)v46 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v44 + 7872) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          v81,
          &create_c19371,
          KeGetCurrentThread(),
          v44,
          CompletionRoutine,
          *(_QWORD *)(v44 + 7880),
          v79,
          v45 + 32,
          *(_QWORD *)(v43 + 184),
          *(_QWORD *)(*(_QWORD *)(v43 + 184) + 8LL),
          v43,
          *(_DWORD *)(v43 + 256),
          v81,
          *(_QWORD *)(v43 + 272),
          *(unsigned __int16 *)(a2 + 26),
          v82,
          0);
      }
      v19 = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4BBDu);
        v20 = 0;
        goto LABEL_214;
      }
      goto LABEL_22;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    {
      v48 = 0;
      v49 = 0;
    }
    else
    {
      if ( v22 )
        v47 = *(_QWORD *)(v22 + 184);
      else
        v47 = 0LL;
      v48 = NtfsWriteCheck(a1, v47, v26, *(_QWORD *)(a1 + 112));
      v49 = 1;
      if ( !v48 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v50 = *(_QWORD *)(*(_QWORD *)(*a14 + 192) + 248LL);
            v51 = *(unsigned __int16 *)(v50 + 6);
            if ( v51 > 0x40 || (v51 & 1) != 0 )
              LOWORD(v51) = 0;
            else
              v18 = *(_WORD *)(v50 + 6);
            *(_QWORD *)&v89 = v18;
            *((_QWORD *)&v89 + 1) = v50 + 32;
            v90 = v89;
            McTemplateU0ppwwpidd_EtwWriteTransfer((unsigned __int16)v51 >> 1, &create_c19412, KeGetCurrentThread());
          }
          v19 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4BE3u);
            v20 = 0;
            goto LABEL_214;
          }
LABEL_22:
          v20 = 0;
          goto LABEL_214;
        }
        v48 = 0;
      }
    }
    if ( !v49 || (v52 = 0x80000000, v48) )
      v52 = 0;
    if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
    {
      v53 = 1;
    }
    else
    {
      v53 = 0;
      if ( a10 == 4 )
        v53 = 2;
    }
    NtfsSetShareAccess(v82, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v53, *a14, a4, v52);
    goto LABEL_133;
  }
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    v41 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v41 + 74) = 257;
    *(_BYTE *)(v41 + 76) = 1;
LABEL_88:
    if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
    {
      v42 = 1LL;
    }
    else
    {
      v42 = 0LL;
      if ( a10 == 4 )
        v42 = 2LL;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v42, *a14, a4);
    goto LABEL_133;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v27 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 288) + 16LL)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
    {
      v28 = *a14;
      v29 = *(_QWORD *)(*a14 + 192);
      v30 = *(_QWORD *)(v29 + 248);
      v31 = *(unsigned __int16 *)(v30 + 6);
      if ( v31 > 0x40 || (v31 & 1) != 0 )
        LOWORD(v31) = 0;
      else
        v18 = *(_WORD *)(v30 + 6);
      *(_QWORD *)&v86 = v18;
      *((_QWORD *)&v86 + 1) = v30 + 32;
      v93 = v86;
      v80 = *(unsigned __int16 *)(v28 + 264) >> 1;
      LODWORD(v79) = (unsigned __int16)v31 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v29 + 7872) >> 1;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        v80,
        &create_c19515,
        KeGetCurrentThread(),
        v29,
        CompletionRoutine,
        *(_QWORD *)(v29 + 7880),
        v79,
        v30 + 32,
        *(_QWORD *)(v28 + 184),
        *(_QWORD *)(*(_QWORD *)(v28 + 184) + 8LL),
        v28,
        *(_DWORD *)(v28 + 256),
        v80,
        *(_QWORD *)(v28 + 272),
        *(unsigned __int16 *)(a2 + 26),
        v82,
        0);
    }
    v19 = -1073741757;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4C4Du);
      v20 = 0;
      goto LABEL_214;
    }
    goto LABEL_22;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
  {
    v33 = 0;
LABEL_70:
    v36 = 1;
    goto LABEL_71;
  }
  if ( v22 )
    v32 = *(_QWORD *)(v22 + 184);
  else
    v32 = 0LL;
  v33 = NtfsWriteCheck(a1, v32, a5, *(_QWORD *)(a1 + 112));
  if ( !v33 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v34 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
      v35 = *(unsigned __int16 *)(v34 + 6);
      if ( v35 > 0x40 || (v35 & 1) != 0 )
        LOWORD(v35) = 0;
      else
        v18 = *(_WORD *)(v34 + 6);
      *(_QWORD *)&v87 = v18;
      *((_QWORD *)&v87 + 1) = v34 + 32;
      v94 = v87;
      McTemplateU0ppwwpidd_EtwWriteTransfer((unsigned __int16)v35 >> 1, &create_c19554, KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4C71u);
      v20 = 0;
      goto LABEL_214;
    }
    goto LABEL_22;
  }
  v96 = 1;
  if ( v33 )
    goto LABEL_70;
  v36 = -2147483647;
LABEL_71:
  if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
  {
    v37 = 1;
  }
  else
  {
    v37 = 0;
    if ( a10 == 4 )
      v37 = 2;
  }
  v19 = NtfsCheckShareAccess(v82, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v37, *a14, a4, v36);
  if ( v19 < 0 )
  {
    if ( !v96 || (v39 = -2147483647, v33) )
      v39 = 1;
    if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
    {
      v40 = 1;
    }
    else
    {
      v40 = 0;
      if ( a10 == 4 )
        v40 = 2;
    }
    v19 = NtfsReCheckShareAccess(
            v22,
            *(unsigned __int8 *)(a2 + 19),
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
            *(unsigned __int16 *)(a2 + 26),
            *(_QWORD *)(a2 + 48),
            v40,
            *a14,
            a4,
            v39);
    if ( v19 < 0 )
    {
      v20 = 0;
      goto LABEL_214;
    }
  }
LABEL_133:
  if ( ((*(_DWORD *)(a1 + 436) & 6) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
    && !*(_QWORD *)(a1 + 400) )
  {
    v54 = a12 | 0x80000000;
  }
  else
  {
    v54 = a12;
  }
  v97 = v54;
  LOBYTE(v38) = a8 == 160 || a10 == 4;
  Ccb = NtfsCreateCcb(a5, *a14, v38, *(unsigned __int16 *)(a5 + 34), v54, *(_QWORD *)(a2 + 48), a6, (__int64)&v83);
  *a16 = Ccb;
  v55 = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4504LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
  {
    CallersUserId = NtfsGetCallersUserId(a1);
    *(_DWORD *)(Ccb + 92) = CallersUserId;
    v55 = a5;
  }
  *(_DWORD *)(*a16 + 100) = *(_DWORD *)(a1 + 272);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v55 + 104) + 8LL));
    v57 = (_QWORD *)(*a16 + 56);
    v58 = *(_QWORD **)(a4 + 128);
    if ( *v58 != a4 + 120 )
      __fastfail(3u);
    *v57 = a4 + 120;
    v57[1] = v58;
    *v58 = v57;
    *(_QWORD *)(a4 + 128) = v57;
    *(_QWORD *)(*a16 + 72) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
  }
  if ( v22 )
  {
    if ( (*(_DWORD *)(v22 + 156) & 0x400000) != 0 )
      SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x10u);
    if ( (*(_DWORD *)(v22 + 156) & 0x800000) != 0 )
      SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x40000u);
  }
  v59 = *a16;
  v60 = *(_QWORD *)(*a16 + 80);
  if ( v60 )
  {
    v61 = *(_QWORD *)(v60 + 8);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL), 1u);
    if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
    {
      ++*(_DWORD *)(v61 + 12);
    }
    else
    {
      ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 16) + 64LL) + 144LL);
      ++*(_DWORD *)(*(_QWORD *)(v61 + 16) + 36LL);
      if ( a4 )
        ++*(_DWORD *)(a4 + 32);
    }
    v62 = a5;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL));
    *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 400) + 448LL));
    v59 = *a16;
  }
  else
  {
    v62 = a5;
  }
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(v59 + 8), 2u);
    v59 = *a16;
  }
  if ( v97 >= 0 || (v63 = *(_DWORD *)(v59 + 8), v64 = 1LL, (v63 & 2) != 0) )
    v64 = 0LL;
  NtfsIncrementCleanupCounts(v64, *a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v64);
  v66 = *(_DWORD *)(v62 + 4);
  v68 = 0;
  if ( (v66 & 0x40000000) == 0 )
  {
    v67 = *(_QWORD *)(a2 + 48);
    v65 = *(unsigned __int8 *)(v67 + 75);
    if ( !*(_WORD *)(v67 + 75) )
      v68 = 1;
  }
  NtfsIncrementCloseCounts(v65, *a14, (v66 & 0x40000004) != 0, v68);
  v69 = a10;
  if ( (*(_BYTE *)(*a14 + 512) & 4) != 0 )
    v69 = 6;
  NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), v69, *a14, *a16);
  if ( !a11 && (v82 & 7) != 0 )
  {
    v70 = *a14;
    if ( *(_DWORD *)(*a14 + 256) == 128
      && (*(_DWORD *)(v70 + 200) & 0x20000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
      && *(_DWORD *)(v70 + 208) == *(_DWORD *)(v70 + 204)
      && !*(_DWORD *)(v70 + 452) )
    {
      v71 = *(_QWORD *)(v70 + 288);
      if ( *(_QWORD *)(v71 + 16) )
      {
        if ( !*(_QWORD *)(v71 + 32)
          && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v71 + 16), 0LL)
          && (*(_DWORD *)(*a14 + 200) & 0x20) != 0
          && (*(_DWORD *)(*(_QWORD *)(*a14 + 184) + 4LL) & 0x100) == 0 )
        {
          v72 = *(struct _ERESOURCE **)(a5 + 112);
          if ( v72 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v72) )
          {
            *(_DWORD *)(a1 + 4) |= 0x10000u;
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 675251LL);
          }
          NtfsFlushAndPurgeScb(a1, *a14);
        }
      }
    }
  }
  v73 = *a14;
  v74 = *(_DWORD *)(*a14 + 256);
  if ( (v74 != 128 || *(_WORD *)v73 != 1797)
    && (v74 != 160
     || *(_WORD *)(v73 + 264) != 8
     || **(_QWORD **)(v73 + 272) != 0x30003300490024LL
     || *(_WORD *)v73 != 1796 && *(_WORD *)v73 != 1795)
    || (unsigned int)(v69 - 2) > 1 )
  {
LABEL_211:
    v20 = 0;
    goto LABEL_212;
  }
  v19 = FsRtlCheckOplockEx((POPLOCK)(v73 + 88), *(PIRP *)(a1 + 112), 2u, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x110000) != 0 && (v75 = *(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL)) != 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v75 + 136), 1u);
    v20 = 1;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 24LL)
      || v69 == 3 && (v76 = *(_QWORD *)(*a14 + 528)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v76 + 120)) )
    {
      v19 = -1073741598;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4DEDu);
      goto LABEL_214;
    }
  }
  else
  {
    v20 = 0;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
  {
    v90 = 0LL;
    v91 = 0LL;
    NtfsQueryRequestOriginator(*(PIRP *)(a1 + 112));
    v19 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 112), *(_DWORD *)(*a14 + 208));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    v90 = 0LL;
    v91 = 0LL;
    NtfsQueryRequestOriginator(*(PIRP *)(a1 + 112));
    FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 112), 1u);
  }
  if ( v20 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 136LL));
    v20 = 0;
  }
LABEL_212:
  if ( (*(_DWORD *)(a5 + 176) & 0x100) != 0 )
  {
    *(_DWORD *)(*a14 + 512) |= 0x100u;
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
  }
LABEL_214:
  if ( v20 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 136LL));
  if ( v83 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 320LL));
  return (unsigned int)v19;
}
