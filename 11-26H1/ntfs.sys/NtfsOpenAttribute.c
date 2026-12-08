/*
 * XREFs of NtfsOpenAttribute
 * Callers:
 *     NtfsCommonVolumeOpen
 *     NtfsCreateNewFile
 *     NtfsOpenExistingAttr
 *     NtfsOpenNewAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     NtfsCheckShareAccess
 *     NtfsCreateCcb
 *     NtfsCreateScb
 *     NtfsFlushAndPurgeScb
 *     NtfsGetCallersUserId
 *     NtfsIncrementCleanupCounts
 *     NtfsIncrementCloseCounts
 *     NtfsQueryRequestOriginator
 *     NtfsRaiseStatusInternal
 *     NtfsReCheckShareAccess
 *     NtfsRemoveShareAccess
 *     NtfsSetFileObject
 *     NtfsSetShareAccess
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateShareAccess
 *     NtfsWriteCheck
 *     SetFlagInterlocked
 *     TxfDeleteTxfFo
 *     TxfIsolatedOpenOfLockedFile
 *     TxfOpenFileProcessing
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        const UNICODE_STRING *a7,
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
  int v19; // ebx
  char v20; // r13
  __int64 Scb; // rcx
  __int64 v22; // r8
  __int64 v23; // r15
  __int64 v24; // r13
  __int64 v25; // r11
  unsigned int v26; // eax
  _QWORD *v27; // r13
  int v28; // edx
  __int64 v29; // r9
  __int64 v30; // rsi
  __int64 v31; // rbx
  unsigned int v32; // edx
  __int64 v33; // rdx
  char v34; // r13
  __int64 v35; // r10
  unsigned int v36; // ecx
  ULONG v37; // ecx
  char v38; // r9
  int v39; // r10d
  char v40; // cl
  __int64 v41; // rax
  char v42; // dl
  __int64 v43; // r9
  __int64 v44; // rsi
  __int64 v45; // rbx
  unsigned int v46; // edx
  __int64 v47; // rdx
  char v48; // al
  char v49; // cl
  __int64 v50; // r11
  unsigned int v51; // ecx
  ULONG v52; // ecx
  char v53; // r9
  unsigned int v54; // ecx
  char v55; // r8
  __int64 v56; // r8
  int CallersUserId; // eax
  _QWORD *v58; // rax
  _QWORD *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r15
  __int64 v62; // r15
  __int64 v63; // r15
  int v64; // eax
  __int64 v65; // rcx
  __int64 v66; // rcx
  int v67; // edx
  __int64 v68; // rax
  char v69; // r9
  int v70; // r15d
  __int64 v71; // rdx
  __int64 v72; // rax
  _ERESOURCE *v73; // rcx
  __int64 v74; // rdx
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-178h]
  __int64 v80; // [rsp+30h] [rbp-168h]
  unsigned int v81; // [rsp+60h] [rbp-138h]
  unsigned int v82; // [rsp+60h] [rbp-138h]
  int v83; // [rsp+88h] [rbp-110h]
  __int64 v84; // [rsp+98h] [rbp-100h] BYREF
  char *v85; // [rsp+A0h] [rbp-F8h]
  __int128 v86; // [rsp+B0h] [rbp-E8h]
  __int128 v87; // [rsp+C0h] [rbp-D8h]
  __int128 v88; // [rsp+D0h] [rbp-C8h]
  __int128 v89; // [rsp+E0h] [rbp-B8h]
  __int128 v90; // [rsp+F0h] [rbp-A8h]
  __int128 v91; // [rsp+100h] [rbp-98h] BYREF
  __int64 v92; // [rsp+110h] [rbp-88h]
  __int128 v93; // [rsp+120h] [rbp-78h]
  __int128 v94; // [rsp+130h] [rbp-68h]
  __int128 v95; // [rsp+140h] [rbp-58h]
  __int128 v96; // [rsp+150h] [rbp-48h]
  char v97; // [rsp+1B0h] [rbp+18h]
  int v98; // [rsp+1B0h] [rbp+18h]

  v18 = 0;
  v84 = 0LL;
  v19 = 0;
  v20 = 0;
  v97 = 0;
  v83 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  Scb = *a14;
  if ( !*a14 )
  {
    Scb = (__int64)NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = Scb;
  }
  if ( (*(_DWORD *)(Scb + 200) & 2) != 0 )
  {
    v22 = *(_QWORD *)(Scb + 528);
    if ( !v22 || (v23 = a15, !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a15, *(_DWORD *)(v22 + 4), a5)) )
    {
      v19 = -1073741738;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA4B1Eu);
      }
      goto LABEL_214;
    }
  }
  else
  {
    v23 = a15;
  }
  v24 = *a14;
  if ( *(_DWORD *)(*a14 + 544) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v24 + 192) + 248LL);
      v26 = *(unsigned __int16 *)(v25 + 6);
      if ( v26 > 0x40 || (v26 & 1) != 0 )
      {
        LOWORD(v26) = 0;
      }
      else
      {
        v18 = *(_WORD *)(v25 + 6);
      }
      *(_QWORD *)&v86 = v18;
      *((_QWORD *)&v86 + 1) = v25 + 32;
      v93 = v86;
      McTemplateU0ppwwpipdd_EtwWriteTransfer(*(_QWORD *)(v24 + 184), (unsigned __int16)v26 >> 1, KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4B3Au);
    }
    goto LABEL_22;
  }
  if ( a13 )
  {
    goto LABEL_211;
  }
  if ( v23 )
  {
    v27 = (_QWORD *)a5;
    v19 = TxfOpenFileProcessing(
            a1,
            a5,
            *a14,
            (_QWORD *)a4,
            v83,
            *(_BYTE *)(a2 + 2) & 4,
            *(_QWORD *)(a2 + 48),
            v23,
            &v84);
    v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v83 = v28;
    if ( v19 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    v27 = (_QWORD *)a5;
    v28 = v83;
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
  {
    goto LABEL_88;
  }
  if ( a9 == 2 )
  {
    if ( (*(_BYTE *)(a2 + 26) & 2) == 0
      && (v28 & 0x10027) != 0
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
          LODWORD(v85) = 0;
          LOWORD(v46) = 0;
        }
        else
        {
          v18 = *(_WORD *)(v45 + 6);
          LODWORD(v85) = v18;
        }
        *(_QWORD *)&v89 = v18;
        *((_QWORD *)&v89 + 1) = v45 + 32;
        v96 = v89;
        v82 = *(unsigned __int16 *)(v43 + 264) >> 1;
        LODWORD(v80) = (unsigned __int16)v46 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v44 + 7872) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          v82,
          &create_c19371,
          KeGetCurrentThread(),
          v44,
          CompletionRoutine,
          *(_QWORD *)(v44 + 7880),
          v80,
          v45 + 32,
          *(_QWORD *)(v43 + 184),
          *(_QWORD *)(*(_QWORD *)(v43 + 184) + 8LL),
          v43,
          *(_DWORD *)(v43 + 256),
          v82,
          *(_QWORD *)(v43 + 272),
          *(unsigned __int16 *)(a2 + 26),
          v83,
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
      if ( v23 )
      {
        v47 = *(_QWORD *)(v23 + 184);
      }
      else
      {
        v47 = 0LL;
      }
      v48 = NtfsWriteCheck((_QWORD *)a1, v47, v27, *(_QWORD *)(a1 + 112));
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
            {
              LOWORD(v51) = 0;
            }
            else
            {
              v18 = *(_WORD *)(v50 + 6);
            }
            *(_QWORD *)&v90 = v18;
            *((_QWORD *)&v90 + 1) = v50 + 32;
            v91 = v90;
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
    {
      v52 = 0;
    }
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v53 = 1;
    }
    else
    {
      v53 = 0;
      if ( a10 == 4 )
      {
        v53 = 2;
      }
    }
    NtfsSetShareAccess(v83, *(unsigned __int16 *)(a2 + 26), *(_FILE_OBJECT **)(a2 + 48), v53, *a14, a4, v52);
    goto LABEL_133;
  }
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    v41 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v41 + 74) = 257;
    *(_BYTE *)(v41 + 76) = 1;
LABEL_88:
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v42 = 1;
    }
    else
    {
      v42 = 0;
      if ( a10 == 4 )
      {
        v42 = 2;
      }
    }
    NtfsUpdateShareAccess(*(_FILE_OBJECT **)(a2 + 48), v42, *a14, a4);
    goto LABEL_133;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v28 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 288) + 16LL)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
    {
      v29 = *a14;
      v30 = *(_QWORD *)(*a14 + 192);
      v31 = *(_QWORD *)(v30 + 248);
      v32 = *(unsigned __int16 *)(v31 + 6);
      if ( v32 > 0x40 || (v32 & 1) != 0 )
      {
        LOWORD(v32) = 0;
      }
      else
      {
        v18 = *(_WORD *)(v31 + 6);
      }
      *(_QWORD *)&v87 = v18;
      *((_QWORD *)&v87 + 1) = v31 + 32;
      v94 = v87;
      v81 = *(unsigned __int16 *)(v29 + 264) >> 1;
      LODWORD(v80) = (unsigned __int16)v32 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v30 + 7872) >> 1;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        v81,
        &create_c19515,
        KeGetCurrentThread(),
        v30,
        CompletionRoutine,
        *(_QWORD *)(v30 + 7880),
        v80,
        v31 + 32,
        *(_QWORD *)(v29 + 184),
        *(_QWORD *)(*(_QWORD *)(v29 + 184) + 8LL),
        v29,
        *(_DWORD *)(v29 + 256),
        v81,
        *(_QWORD *)(v29 + 272),
        *(unsigned __int16 *)(a2 + 26),
        v83,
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
    v34 = 0;
LABEL_70:
    v37 = 1;
    goto LABEL_71;
  }
  if ( v23 )
  {
    v33 = *(_QWORD *)(v23 + 184);
  }
  else
  {
    v33 = 0LL;
  }
  v34 = NtfsWriteCheck((_QWORD *)a1, v33, (_QWORD *)a5, *(_QWORD *)(a1 + 112));
  if ( !v34 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
      v36 = *(unsigned __int16 *)(v35 + 6);
      if ( v36 > 0x40 || (v36 & 1) != 0 )
      {
        LOWORD(v36) = 0;
      }
      else
      {
        v18 = *(_WORD *)(v35 + 6);
      }
      *(_QWORD *)&v88 = v18;
      *((_QWORD *)&v88 + 1) = v35 + 32;
      v95 = v88;
      McTemplateU0ppwwpidd_EtwWriteTransfer((unsigned __int16)v36 >> 1, &create_c19554, KeGetCurrentThread());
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
  v97 = 1;
  if ( v34 )
  {
    goto LABEL_70;
  }
  v37 = -2147483647;
LABEL_71:
  if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
  {
    v38 = 1;
  }
  else
  {
    v38 = 0;
    if ( a10 == 4 )
    {
      v38 = 2;
    }
  }
  v19 = NtfsCheckShareAccess(v83, *(unsigned __int16 *)(a2 + 26), *(_FILE_OBJECT **)(a2 + 48), v38, *a14, a4, v37);
  if ( v19 < 0 )
  {
    if ( !v97 || (v39 = -2147483647, v34) )
    {
      v39 = 1;
    }
    if ( v23 && (*(_DWORD *)(v23 + 156) & 0x40) != 0 )
    {
      v40 = 1;
    }
    else
    {
      v40 = 0;
      if ( a10 == 4 )
      {
        v40 = 2;
      }
    }
    v19 = NtfsReCheckShareAccess(
            v23,
            *(unsigned __int8 *)(a2 + 19),
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
            *(_WORD *)(a2 + 26),
            *(_FILE_OBJECT **)(a2 + 48),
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
  v98 = v54;
  v55 = a8 == 160 || a10 == 4;
  v85 = NtfsCreateCcb(a5, *a14, v55, *(_WORD *)(a5 + 34), v54, *(PFILE_OBJECT *)(a2 + 48), a6, &v84);
  *a16 = (__int64)v85;
  v56 = a5;
  if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4504LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
  {
    CallersUserId = NtfsGetCallersUserId((_QWORD *)a1);
    *((_DWORD *)v85 + 23) = CallersUserId;
    v56 = a5;
  }
  *(_DWORD *)(*a16 + 100) = *(_DWORD *)(a1 + 272);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v56 + 104) + 8LL));
    v58 = (_QWORD *)(*a16 + 56);
    v59 = *(_QWORD **)(a4 + 128);
    if ( *v59 != a4 + 120 )
    {
      __fastfail(3u);
    }
    *v58 = a4 + 120;
    v58[1] = v59;
    *v59 = v58;
    *(_QWORD *)(a4 + 128) = v58;
    *(_QWORD *)(*a16 + 72) = a4;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
  }
  if ( v23 )
  {
    if ( (*(_DWORD *)(v23 + 156) & 0x400000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x10u);
    }
    if ( (*(_DWORD *)(v23 + 156) & 0x800000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x40000u);
    }
  }
  v60 = *a16;
  v61 = *(_QWORD *)(*a16 + 80);
  if ( v61 )
  {
    v62 = *(_QWORD *)(v61 + 8);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL), 1u);
    if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
    {
      ++*(_DWORD *)(v62 + 12);
    }
    else
    {
      ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v62 + 16) + 64LL) + 144LL);
      ++*(_DWORD *)(*(_QWORD *)(v62 + 16) + 36LL);
      if ( a4 )
      {
        ++*(_DWORD *)(a4 + 32);
      }
    }
    v63 = a5;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL));
    *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 400) + 448LL));
    v60 = *a16;
  }
  else
  {
    v63 = a5;
  }
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(v60 + 8), 2u);
    v60 = *a16;
  }
  if ( v98 >= 0 || (v64 = *(_DWORD *)(v60 + 8), v65 = 1LL, (v64 & 2) != 0) )
  {
    v65 = 0LL;
  }
  NtfsIncrementCleanupCounts(v65, *a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v65);
  v67 = *(_DWORD *)(v63 + 4);
  v69 = 0;
  if ( (v67 & 0x40000000) == 0 )
  {
    v68 = *(_QWORD *)(a2 + 48);
    v66 = *(unsigned __int8 *)(v68 + 75);
    if ( !*(_WORD *)(v68 + 75) )
    {
      v69 = 1;
    }
  }
  NtfsIncrementCloseCounts(v66, *a14, (v67 & 0x40000004) != 0, v69);
  v70 = a10;
  if ( (*(_BYTE *)(*a14 + 512) & 4) != 0 )
  {
    v70 = 6;
  }
  NtfsSetFileObject(a1, *(PFILE_OBJECT *)(a2 + 48), v70, *a14, *a16);
  if ( !a11 && (v83 & 7) != 0 )
  {
    v71 = *a14;
    if ( *(_DWORD *)(*a14 + 256) == 128
      && (*(_DWORD *)(v71 + 200) & 0x20000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
      && *(_DWORD *)(v71 + 208) == *(_DWORD *)(v71 + 204)
      && !*(_DWORD *)(v71 + 452) )
    {
      v72 = *(_QWORD *)(v71 + 288);
      if ( *(_QWORD *)(v72 + 16) )
      {
        if ( !*(_QWORD *)(v72 + 32)
          && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v72 + 16), 0LL)
          && (*(_DWORD *)(*a14 + 200) & 0x20) != 0
          && (*(_DWORD *)(*(_QWORD *)(*a14 + 184) + 4LL) & 0x100) == 0 )
        {
          v73 = *(_ERESOURCE **)(a5 + 112);
          if ( v73 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v73) )
          {
            *(_DWORD *)(a1 + 4) |= 0x10000u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675251LL);
          }
          NtfsFlushAndPurgeScb((_QWORD *)a1, *a14);
        }
      }
    }
  }
  v74 = *a14;
  v75 = *(_DWORD *)(*a14 + 256);
  if ( (v75 != 128 || *(_WORD *)v74 != 1797)
    && (v75 != 160
     || *(_WORD *)(v74 + 264) != 8
     || **(_QWORD **)(v74 + 272) != 0x30003300490024LL
     || *(_WORD *)v74 != 1796 && *(_WORD *)v74 != 1795)
    || (unsigned int)(v70 - 2) > 1 )
  {
LABEL_211:
    v20 = 0;
    goto LABEL_212;
  }
  v19 = FsRtlCheckOplockEx((POPLOCK)(v74 + 88), *(PIRP *)(a1 + 112), 2u, 0LL, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x110000) != 0 && (v76 = *(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL)) != 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v76 + 136), 1u);
    v20 = 1;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 24LL)
      || v70 == 3 && (v77 = *(_QWORD *)(*a14 + 528)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v77 + 120)) )
    {
      v19 = -1073741598;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4DEDu);
      }
      goto LABEL_214;
    }
  }
  else
  {
    v20 = 0;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
  {
    v91 = 0LL;
    v92 = 0LL;
    NtfsQueryRequestOriginator(*(PIRP *)(a1 + 112), (__int64)&v91);
    v19 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 112), *(_DWORD *)(*a14 + 208));
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    v91 = 0LL;
    v92 = 0LL;
    NtfsQueryRequestOriginator(*(PIRP *)(a1 + 112), (__int64)&v91);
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
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 136LL));
  }
  if ( v84 )
  {
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 320LL), v84);
  }
  return (unsigned int)v19;
}
