/*
 * XREFs of NtfsRenameToPrivateDir @ 0x140183C9C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x14000B7B0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameCleanup @ 0x14018507C (NtfsRenameCleanup.c)
 *     NtfsUpdateFcbTimestamps @ 0x1401851DC (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsSetTunneledData @ 0x14018B4C0 (NtfsSetTunneledData.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsLookupPrimaryLink @ 0x140217D50 (NtfsLookupPrimaryLink.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 v8; // r13
  __int64 v11; // r12
  char v12; // r15
  int v13; // eax
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rbx
  char v17; // r14
  __int64 v18; // r9
  PWCH Buffer; // rbx
  PWCH v20; // r10
  unsigned int v21; // r8d
  unsigned int i; // edx
  __int64 v23; // rcx
  ULONG v24; // eax
  int j; // r8d
  char v26; // r11
  char v27; // r8
  unsigned int v28; // ebx
  unsigned int v29; // r10d
  __int64 v30; // r9
  _BYTE *v31; // rbx
  __int64 v32; // rbx
  char v33; // r15
  unsigned int v34; // ebx
  unsigned int v35; // eax
  __int16 v36; // r14
  _WORD *PoolWithTag; // rbx
  __int64 v38; // r14
  char IndexEntry; // al
  int v40; // ecx
  _QWORD *v41; // rax
  __int64 v42; // r9
  __int64 v43; // rcx
  char v44; // r8
  _BYTE *v45; // rbx
  char v46; // r9
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rax
  _QWORD *k; // rcx
  __int64 v51; // rcx
  PVOID v52; // r14
  unsigned int v53; // r15d
  __int64 v54; // rbx
  int v55; // r15d
  unsigned int v56; // ebx
  _WORD *v57; // rax
  void *v58; // rcx
  char v59; // cl
  int v60; // eax
  char v61; // dl
  unsigned __int8 *v62; // rbx
  __int64 v63; // rcx
  char v65; // [rsp+70h] [rbp-2D8h]
  char v66; // [rsp+72h] [rbp-2D6h] BYREF
  char v67; // [rsp+73h] [rbp-2D5h]
  __int64 v68; // [rsp+78h] [rbp-2D0h]
  int v69; // [rsp+80h] [rbp-2C8h]
  PVOID P; // [rsp+88h] [rbp-2C0h]
  int v71; // [rsp+90h] [rbp-2B8h]
  UNICODE_STRING Source; // [rsp+98h] [rbp-2B0h] BYREF
  __int16 v73; // [rsp+A8h] [rbp-2A0h]
  __int16 v74; // [rsp+ACh] [rbp-29Ch]
  int v75; // [rsp+B0h] [rbp-298h]
  unsigned int v76; // [rsp+B4h] [rbp-294h]
  int v77; // [rsp+B8h] [rbp-290h]
  __int64 v78; // [rsp+C0h] [rbp-288h]
  __int64 v79; // [rsp+C8h] [rbp-280h]
  ULONG Seed; // [rsp+D0h] [rbp-278h] BYREF
  int v81; // [rsp+D4h] [rbp-274h]
  unsigned int v82; // [rsp+D8h] [rbp-270h]
  unsigned int v83; // [rsp+DCh] [rbp-26Ch]
  int v84; // [rsp+E0h] [rbp-268h] BYREF
  unsigned int v85; // [rsp+E4h] [rbp-264h]
  _WORD *v86; // [rsp+E8h] [rbp-260h]
  void *Src[2]; // [rsp+F0h] [rbp-258h] BYREF
  PVOID v88; // [rsp+100h] [rbp-248h]
  _UNICODE_STRING Destination; // [rsp+108h] [rbp-240h] BYREF
  PVOID v90[2]; // [rsp+118h] [rbp-230h] BYREF
  ULONG v91; // [rsp+128h] [rbp-220h]
  int v92; // [rsp+130h] [rbp-218h]
  PVOID v93; // [rsp+138h] [rbp-210h]
  __int64 v94; // [rsp+140h] [rbp-208h]
  __int64 v95[2]; // [rsp+148h] [rbp-200h] BYREF
  __int64 v96; // [rsp+158h] [rbp-1F0h]
  __int64 v97; // [rsp+160h] [rbp-1E8h]
  PVOID Bcb[2]; // [rsp+168h] [rbp-1E0h] BYREF
  __int64 v99; // [rsp+178h] [rbp-1D0h]
  PWCH v100; // [rsp+180h] [rbp-1C8h]
  __int64 v101; // [rsp+188h] [rbp-1C0h]
  __int64 v102; // [rsp+190h] [rbp-1B8h]
  __int64 v103; // [rsp+198h] [rbp-1B0h] BYREF
  _BYTE *v104; // [rsp+1A0h] [rbp-1A8h]
  __int64 v105; // [rsp+1A8h] [rbp-1A0h]
  __int64 v106; // [rsp+1B0h] [rbp-198h]
  __int128 v107; // [rsp+1B8h] [rbp-190h]
  __int64 v108[2]; // [rsp+1C8h] [rbp-180h] BYREF
  _QWORD v109[12]; // [rsp+1E0h] [rbp-168h] BYREF
  __int64 v110[14]; // [rsp+240h] [rbp-108h] BYREF
  _QWORD v111[10]; // [rsp+2B0h] [rbp-98h] BYREF

  v102 = a4;
  v8 = a3;
  v101 = a3;
  v94 = a1;
  Src[1] = a5;
  v11 = a7;
  v105 = a7;
  v104 = a8;
  v85 = 0;
  v68 = *(_QWORD *)(a3 + 96);
  v106 = v68;
  v78 = *(_QWORD *)(v68 + 200);
  v69 = 0;
  Source = 0LL;
  Destination = 0LL;
  v66 = 0;
  P = 0LL;
  LOWORD(Src[0]) = 0;
  v88 = 0LL;
  *(_OWORD *)v108 = 0LL;
  v107 = 0LL;
  *(_OWORD *)v90 = 0LL;
  v86 = 0LL;
  v84 = 0;
  memset(v110, 0, sizeof(v110));
  v79 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v96 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v99 = 0LL;
  v110[1] = (__int64)&v110[4];
  v110[3] = (__int64)&v110[7];
  LODWORD(v110[0]) = 1572864;
  LODWORD(v110[2]) = 3407872;
  memset(v111, 0, sizeof(v111));
  v12 = 2;
  v65 = 2;
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v95[0] = a1;
  v97 = a7;
  v95[1] = v8;
  if ( a5 )
  {
    v13 = a5[1];
    v69 = v13;
  }
  else
  {
    LOBYTE(v13) = v69;
  }
  *((_QWORD *)&v107 + 1) = 0LL;
  v90[1] = 0LL;
  v14 = (v13 & 8) == 0;
  v15 = 88;
  if ( v14 )
    v15 = 89;
  v77 = v15;
  BYTE1(Bcb[1]) = v15;
  v16 = v68;
  LOWORD(v71) = *((_WORD *)&NtfsSystemFilesEx
                + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v68 + 200) + 184LL) + 34LL))
              + 50;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v71, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  v17 = (char)Bcb[1];
  do
  {
    Seed = 0;
    v103 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v71;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v16 + 200) + 184LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v18 = *(unsigned int *)(v101 + 8)
        + ((*(unsigned __int16 *)(v101 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v101 + 14) << 16)) << 32);
    v103 = v18;
    v75 = 0;
    Buffer = Source.Buffer;
    v20 = Source.Buffer + 16;
    v100 = Source.Buffer + 16;
    v21 = 0;
    i = 0;
    v76 = 0;
    while ( i < 0x10 )
    {
      if ( v21 )
        v23 = v18 >> 32;
      else
        LODWORD(v23) = v18;
      v75 = v23;
      for ( i = v21; ; ++i )
      {
        v76 = i;
        if ( i >= v21 + 8 )
          break;
        v100 = --v20;
        *v20 = HexTable[v23 & 0xF];
        LODWORD(v23) = (unsigned int)v23 >> 4;
        v75 = v23;
        Buffer = Source.Buffer;
      }
      v21 = i;
    }
    Seed = a6;
    v24 = RtlRandomEx(&Seed);
    v91 = v24;
    v81 = 0;
    for ( j = 7; ; --j )
    {
      v81 = j;
      if ( j < 0 )
        break;
      Buffer[j + 16] = HexTable[v24 & 0xF];
      v24 >>= 4;
      v91 = v24;
    }
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu )
      goto LABEL_126;
    v82 = 0;
    v26 = 1;
    v67 = 1;
    v27 = 1;
    if ( !Source.Length || (Source.Length & 1) != 0 )
      goto LABEL_131;
    v28 = Source.Length >> 1;
    v29 = 0;
    v82 = 0;
    while ( v29 < v28 )
    {
      v73 = 0;
      v30 = (unsigned __int16)Source.Buffer[v29];
      v73 = v30;
      if ( (unsigned __int16)v30 <= 0xFFu
        && (v30 & 0x80u) == 0LL
        && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v30) & 4) == 0
        || (_DWORD)v30 == 58
        || (_WORD)v30 == 92 )
      {
        v27 = 0;
        break;
      }
      if ( (_DWORD)v30 != 46 )
        v26 = 0;
      v67 = v26;
      v82 = ++v29;
    }
    v12 = v65;
    if ( v26 )
    {
      if ( v28 - 1 <= 1 )
LABEL_131:
        v27 = 0;
    }
    if ( !v27 )
    {
LABEL_126:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x71A49u);
      v53 = -1073741773;
LABEL_129:
      v52 = P;
      goto LABEL_79;
    }
    v31 = v104;
    if ( !*v104 )
    {
      NtfsAcquireExclusiveScbEx(a1, v11, 0);
      *v31 = 1;
    }
    if ( !*(_WORD *)(v11 + 656) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 184), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 656));
    if ( v102
      && *(_WORD *)v102 == 1795
      && *(_QWORD *)(v102 + 640) != v102 + 640
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 465515LL);
    }
    v32 = v78;
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v78, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v78 + 184), v78, 2) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 465530LL);
      }
      if ( (*(_DWORD *)(v32 + 200) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v32);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) != 0 && (v69 & 1) != 0 )
    {
      v65 = v12 | 4;
      BYTE2(Bcb[1]) = v12 | 4;
    }
    if ( (v69 & 1) != 0 && ((v69 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v32 + 184) + 16LL) & 0x400) == 0) )
    {
      v33 = 1;
      v92 = 1;
    }
    else
    {
      v33 = 0;
      v92 = 0;
    }
    v34 = Source.Length + 66;
    v83 = v34;
    if ( v34 <= LOWORD(Src[0]) )
    {
      PoolWithTag = P;
LABEL_50:
      v38 = v78;
      *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v78 + 184) + 8LL);
      PoolWithTag[32] = (unsigned __int8)(Source.Length >> 1);
      memmove(PoolWithTag + 33, Source.Buffer, Source.Length);
      IndexEntry = NtfsFindIndexEntry(a1, v38, (__int64)PoolWithTag, v33, 0LL, Bcb, &v103, 0LL);
      v12 = BYTE2(Bcb[1]);
      v65 = BYTE2(Bcb[1]);
      LOBYTE(v40) = BYTE1(Bcb[1]);
      v77 = v40;
      v17 = (char)Bcb[1];
      v11 = v97;
      v8 = v95[1];
      goto LABEL_51;
    }
    if ( v34 <= 0xFFFF )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v74 = 0;
      }
      v35 = 0xFFFF;
      if ( 2 * v34 < 0xFFFF )
        v35 = 2 * v34;
      v36 = v35;
      Src[0] = (void *)v35;
      v83 = v35;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v35, 0x4146744Eu);
      P = PoolWithTag;
      v74 = v36;
      goto LABEL_50;
    }
    IndexEntry = 0;
    v12 = v65;
LABEL_51:
    v17 = v17 & 0xDF | (32 * (IndexEntry & 1));
    LOBYTE(Bcb[1]) = v17;
    if ( *(_DWORD *)(a1 + 28) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      v16 = v68;
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v68 + 48));
    }
    else
    {
      v16 = v68;
    }
  }
  while ( (v17 & 0x20) != 0 );
  if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) == 2 )
  {
    memset(v109, 0, 0x58uLL);
    Src[0] = 0LL;
    NtfsLookupPrimaryLink(a1, v8, v109, Src);
    v62 = (unsigned __int8 *)Src[0];
    v88 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int8 *)Src[0] + 64) + 66, 0x3066744Eu);
    memmove(v88, v62, 2LL * v62[64] + 66);
    NtfsCleanupAttributeContext(v63, v109);
  }
  if ( (v77 & 1) != 0 )
  {
    v93 = 0LL;
    v71 = 0;
    v55 = *(unsigned __int16 *)(v11 + 656) + *(unsigned __int16 *)(a6 + 72);
    v56 = v55 + 2;
    v71 = v55 + 2;
    if ( (unsigned int)(v55 + 2) <= 0xFFFE )
    {
      v90[1] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v56, 0x3066744Eu);
      v93 = v90[1];
      memmove(v90[1], *(const void **)(v11 + 664), *(unsigned __int16 *)(v11 + 656));
      v57 = (char *)v90[1] + *(unsigned __int16 *)(v11 + 656);
      v86 = v57;
      v93 = v57;
      if ( *(_WORD *)(v105 + 656) == 2 )
      {
        LOWORD(v56) = v55;
        v71 = v55;
        v58 = v57;
      }
      else
      {
        *v57 = 92;
        v58 = v57 + 1;
        v86 = v57 + 1;
        v93 = v57 + 1;
      }
      memmove(v58, *(const void **)(a6 + 80), *(unsigned __int16 *)(a6 + 72));
      LOWORD(v90[0]) = v56;
      WORD1(v90[0]) = v56;
      LOWORD(v86) = (_WORD)v86 - LOWORD(v90[1]);
      goto LABEL_57;
    }
    v53 = -1073741562;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x71AF9u);
    goto LABEL_129;
  }
LABEL_57:
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  LOBYTE(v111[9]) = 0;
  if ( *(int *)(v68 + 4) < 0 || (v41 = v111, (*(_DWORD *)(v79 + 80) & 0x20000) != 0) )
    v41 = 0LL;
  NtfsRemoveLink(a1, v8, (__int64)v110, (__int64)v41);
  v42 = v68;
  v43 = v79;
  if ( (v69 & 8) != 0 )
  {
LABEL_62:
    if ( (*(_DWORD *)(v8 + 176) & 0x10000000) == 0 && *(int *)(v42 + 4) >= 0 && (*(_DWORD *)(v43 + 80) & 0x20000) == 0 )
    {
      v84 = 80;
      if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                              v42 + 4720,
                              *(_QWORD *)(*(_QWORD *)(v78 + 184) + 8LL),
                              &Source,
                              v110,
                              &v110[2],
                              0,
                              &v84,
                              v111) )
      {
        v17 |= 0x40u;
        LOBYTE(Bcb[1]) = v17;
        if ( (v17 & 1) == 0 )
        {
          if ( LOBYTE(v111[9]) )
          {
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v68 + 160), 0);
            v17 |= 1u;
            LOBYTE(Bcb[1]) = v17;
          }
        }
      }
    }
  }
  else if ( (*(_DWORD *)(v8 + 176) & 0x10000000) == 0 )
  {
    if ( *(int *)(v68 + 4) >= 0 && (*(_DWORD *)(v79 + 80) & 0x20000) == 0 )
    {
      v59 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL);
      v111[0] = *(_QWORD *)(v8 + 128);
      BYTE1(v111[9]) = (v59 & 2) != 0;
      if ( (v69 & 0x4000000) != 0 || (v60 = 1, (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 16LL) & 0x400) == 0) )
        v60 = 0;
      FsRtlAddToTunnelCacheEx(
        v68 + 4720,
        *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
        v110,
        &v110[2],
        v60 | (2 * BYTE1(v111[9])),
        80,
        v111);
      v42 = v68;
      v43 = v79;
    }
    goto LABEL_62;
  }
  v44 = BYTE1(v111[9]);
  if ( (v17 & 0x40) == 0 )
    v44 = 0;
  v45 = P;
  NtfsAddLink(
    a1,
    (v65 & 4) != 0,
    v44,
    v78,
    v8,
    (__int64)P,
    0LL,
    &v66,
    0LL,
    0LL,
    (unsigned __int64)v110 & -(__int64)((v17 & 0x40) != 0),
    0LL);
  if ( (v17 & 0x40) != 0 )
  {
    NtfsSetTunneledData(a1, v8, v111);
    *(_DWORD *)(v8 + 184) |= 0x40u;
    *(_DWORD *)(v8 + 4) |= 0x10u;
    if ( v66 == 2 )
      memmove(Source.Buffer, (const void *)v110[1], Source.Length);
  }
  v46 = v66;
  v45[65] = v66;
  v47 = (__int64)v45;
  if ( (v46 & 3) == 2 )
    v47 = 0LL;
  NtfsMoveLinkToNewDir(
    a1,
    (__m128i *)&Destination,
    &Source,
    v46,
    v78,
    v8,
    0,
    a6,
    (int)Bcb[1],
    (__int64)v108,
    10,
    (__int64)v88,
    v47);
  v48 = 0LL;
  v49 = *(_QWORD *)(a6 + 192);
  LOBYTE(k) = *(_BYTE *)(v49 + 65) & 3;
  if ( (_BYTE)k == 1 || (_BYTE)k == 2 )
  {
    v61 = ((*(_BYTE *)(v49 + 65) & 3) == 1) + 1;
    v69 = ((*(_BYTE *)(v49 + 65) & 3) == 1) + 1;
    for ( k = *(_QWORD **)(v101 + 48); k != (_QWORD *)(v101 + 48); k = (_QWORD *)*k )
    {
      if ( (*((_DWORD *)k - 13) & 2) == 0 && *(_BYTE *)(k[17] + 65LL) == v61 )
      {
        v48 = (__int64)(k - 7);
        break;
      }
    }
  }
  NtfsRemovePrefix((__int64)k, a6);
  if ( (*(_DWORD *)(a6 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 4968LL, *(unsigned int *)(a6 + 184), a6);
    *(_DWORD *)(a6 + 184) = 0;
    ClearFlagInterlocked((unsigned int *)(a6 + 4), 32);
  }
  *(_DWORD *)(a6 + 156) = 0;
  if ( v48 )
  {
    NtfsRemovePrefix(v51, v48);
    if ( (*(_DWORD *)(v48 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v48 + 48) + 96LL) + 4968LL, *(unsigned int *)(v48 + 184), v48);
      *(_DWORD *)(v48 + 184) = 0;
      ClearFlagInterlocked((unsigned int *)(v48 + 4), 32);
    }
    *(_DWORD *)(v48 + 156) = 0;
  }
  if ( (*(_DWORD *)(a6 + 4) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x40u);
  v52 = P;
  if ( (*(_DWORD *)(v8 + 176) & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, v78, v102, (_DWORD)P, 0);
  NtfsUpdateFcbTimestamps(*(_QWORD *)(v11 + 184), 2684354576LL);
  if ( (v77 & 1) == 0 )
  {
    v53 = v85;
LABEL_79:
    v54 = v68;
    goto LABEL_140;
  }
  v54 = v68;
  NtfsReportDirNotify(
    a1,
    v11,
    v68,
    (unsigned __int16 *)v90,
    (unsigned __int16)v86,
    0LL,
    ((*(_DWORD *)(v8 + 176) & 0x10000000) != 0) + 1,
    2,
    *(_QWORD *)(v11 + 184),
    v8);
  v53 = v85;
LABEL_140:
  NtfsRenameCleanup(v95);
  if ( v88 )
    ExFreePoolWithTag(v88, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v90[1] )
    ExFreePoolWithTag(v90[1], 0);
  if ( v52 )
    ExFreePoolWithTag(v52, 0);
  if ( (__int64 *)v110[3] != &v110[7] )
    ExFreePoolWithTag((PVOID)v110[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v54 + 160) + 184LL), 0);
  return v53;
}
