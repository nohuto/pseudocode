/*
 * XREFs of NtfsOpenFcbById @ 0x140208440
 * Callers:
 *     NtfsFindStartingNode @ 0x1401A2D80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfLinksVisibleToTransaction @ 0x14001E0B0 (TxfLinksVisibleToTransaction.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x14001E8D0 (NtfsGetNextParentLcbUnsafe.c)
 *     NtfsHandlePagingFile @ 0x14001EEC0 (NtfsHandlePagingFile.c)
 *     NtfsCheckLastAccess @ 0x1400251A0 (NtfsCheckLastAccess.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1400307F8 (TxfIsCurrentHandleInTransaction.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14003EB84 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401D4050 (NtfsCheckValidAttributeAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1401D4B80 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     NtfsUpdateScbFromMemory @ 0x140296D10 (NtfsUpdateScbFromMemory.c)
 */

__int64 __fastcall NtfsOpenFcbById(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 v8; // r13
  _IRP *v9; // r12
  __int64 v11; // r14
  __int64 v12; // rsi
  int v13; // eax
  __int16 v14; // di
  int v15; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // r9
  bool v24; // di
  unsigned int v25; // eax
  int v26; // eax
  KPROCESSOR_MODE v27; // r12
  __int64 v28; // r13
  char v29; // di
  char v30; // bl
  __int64 v31; // r14
  PIRP TopLevelIrp; // rax
  bool v33; // dl
  int v34; // ecx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  int v38; // ecx
  unsigned int v39; // eax
  bool v40; // al
  int v41; // ecx
  __int64 v42; // r11
  unsigned int v43; // r8d
  unsigned __int16 v44; // ax
  PIRP v45; // rax
  __int64 v46; // rcx
  _QWORD *v47; // r14
  _QWORD *v48; // rbx
  char v49; // di
  _QWORD *NextParentLcbUnsafe; // rax
  _QWORD *v51; // r9
  _QWORD *v52; // rax
  _QWORD *v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rax
  unsigned int v58; // edi
  _WORD *v59; // r14
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // [rsp+A8h] [rbp-148h]
  __int64 v67; // [rsp+C0h] [rbp-130h]
  char v68; // [rsp+F9h] [rbp-F7h]
  bool v69; // [rsp+10Ah] [rbp-E6h] BYREF
  char updated; // [rsp+10Bh] [rbp-E5h]
  int v71; // [rsp+10Ch] [rbp-E4h]
  int v72; // [rsp+110h] [rbp-E0h] BYREF
  __int16 v73; // [rsp+114h] [rbp-DCh] BYREF
  __int64 v74; // [rsp+118h] [rbp-D8h]
  int v75; // [rsp+120h] [rbp-D0h] BYREF
  int v76; // [rsp+124h] [rbp-CCh] BYREF
  char v77; // [rsp+128h] [rbp-C8h]
  int v78; // [rsp+12Ch] [rbp-C4h] BYREF
  __int64 v79; // [rsp+130h] [rbp-C0h] BYREF
  __int64 v80; // [rsp+138h] [rbp-B8h]
  __int128 v81; // [rsp+148h] [rbp-A8h]
  __int64 v82[3]; // [rsp+158h] [rbp-98h] BYREF
  _QWORD *v83; // [rsp+170h] [rbp-80h]
  __int128 v84; // [rsp+178h] [rbp-78h]
  _OWORD v85[2]; // [rsp+188h] [rbp-68h] BYREF
  __int64 v86; // [rsp+1A8h] [rbp-48h]

  v7 = a4;
  v8 = a3;
  *(_QWORD *)&v84 = a3;
  v9 = a2;
  *(_QWORD *)&v81 = a2;
  v11 = a7;
  v74 = a7;
  v82[1] = a1;
  v79 = a4;
  v82[0] = (__int64)a5;
  v82[2] = a7;
  v73 = 0;
  v78 = 0;
  v69 = 0;
  v12 = 0LL;
  v80 = 0LL;
  v13 = 0;
  v72 = 0;
  v75 = 0;
  v14 = 0;
  memset(v85, 0, sizeof(v85));
  v86 = 0LL;
  updated = 0;
  v68 = 0;
  v76 = 0;
  if ( (_DWORD)a4 == 3 )
  {
    if ( !*a5 && (*(_DWORD *)(a7 + 156) & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x300u;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 662722LL);
    }
    v15 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1CBBu);
    return (unsigned int)v15;
  }
  if ( a3 )
  {
    v17 = *(_QWORD *)(a3 + 24);
    if ( v17 )
    {
      FsRtlAcquireHeaderMutex(v17 + 120, v17 + 160);
      ++*(_DWORD *)(v8 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v8 + 24) + 120LL, *(_QWORD *)(v8 + 24) + 160LL);
      *(_QWORD *)(v11 + 120) = v8;
      v13 = v72;
      v7 = v79;
    }
  }
  if ( *(_QWORD *)(v11 + 96) )
  {
    v12 = *(_QWORD *)(v11 + 96);
    v80 = v12;
    v22 = v13 | 1;
    v72 = v22;
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 104);
    v19 = (v7 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v18 + 492);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL), 0LL, 0);
    v68 = 1;
    v21 = *(_QWORD *)(a1 + 104);
    if ( v19 >= *(_QWORD *)(*(_QWORD *)(v21 + 48) + 32LL) )
    {
      v15 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1CF2u);
      goto LABEL_166;
    }
    NtfsQueryMftRecord(a1, v21, (__int64)&v79, v20, &v73, 0LL, &v78);
    if ( v73 != HIWORD(v79) || (v78 & 0xB) != 3 )
    {
      v15 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1D08u);
      goto LABEL_166;
    }
    if ( (v78 & 0x10) != 0 )
    {
      v82[0] = (__int64)&NtfsFileNameIndex;
      a6 = 160;
      v14 = 0x8000;
    }
    LOBYTE(v22) = v72;
  }
  v23 = v12 + 128;
  if ( (v22 & 1) == 0 )
    v23 = 0LL;
  v15 = NtfsCheckValidAttributeAccess(
          a1,
          *(_QWORD *)(v11 + 176),
          *(_QWORD *)(a1 + 104),
          v23,
          (PCUNICODE_STRING *)v82,
          (int *)&a6,
          v14,
          &v75,
          &v69);
  if ( v15 < 0 )
    goto LABEL_166;
  if ( *(_QWORD *)(v11 + 96) )
  {
    v24 = 0;
  }
  else
  {
    LODWORD(v66) = (*(_BYTE *)(*(_QWORD *)(v11 + 176) + 2LL) & 2 | 0x4Cu) >> 1;
    v12 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 104), 0LL, v79, v66, &v72);
    v80 = v12;
    v24 = (v72 & 4) != 0;
    if ( (v72 & 2) != 0 )
    {
      v15 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1D51u);
      goto LABEL_167;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL) + 184LL), 0);
    v68 = 0;
    NtfsAcquireFcbWithPaging(a1, v12, 0LL, 12);
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    v24 = 0;
    if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
    {
      v25 = *(_DWORD *)(v12 + 8);
      if ( v25 >= 0x10 || v25 <= 0xB )
        NtfsAcquireParentForSystemFile(a1, v12);
    }
    *(_QWORD *)(v11 + 96) = v12;
  }
  v26 = *(_DWORD *)(v12 + 4);
  if ( (v26 & 1) != 0 )
  {
    v15 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xA1D85u);
    goto LABEL_167;
  }
  if ( (v26 & 0x20100) != 0 && *(_DWORD *)(v12 + 8) != 3 )
  {
    v27 = NtfsEffectiveMode((__int64)v9);
    v28 = *(_QWORD *)(v11 + 176);
    v29 = *(_BYTE *)(v28 + 19);
    v71 = 0;
    v30 = 0;
    v31 = *(_QWORD *)(v12 + 96);
    TopLevelIrp = IoGetTopLevelIrp();
    v33 = TopLevelIrp
       && *((_BYTE *)TopLevelIrp + 1)
       && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) != 0;
    if ( (v29 & 0xFA) == 0 && v29 != 1 )
      goto LABEL_84;
    v34 = *(_DWORD *)(v12 + 8);
    if ( v34 == 2 || (unsigned int)(v34 - 6) <= 2 || (unsigned int)(v34 - 12) <= 3 )
      goto LABEL_84;
    v35 = *(_QWORD *)(v12 + 320);
    if ( (!v35
       || !_InterlockedCompareExchange((volatile signed __int32 *)(v35 + 132), 4, 4)
       || (*(_DWORD *)(v12 + 4) & 0x20000) == 0)
      && (*(_DWORD *)(v12 + 4) & 0x8000) == 0 )
    {
      v36 = *(_QWORD *)(v31 + 168);
      if ( !v36 || v12 != *(_QWORD *)(v36 + 184) )
      {
        v37 = *(_QWORD *)(v31 + 200);
        if ( v37 && v12 == *(_QWORD *)(v37 + 184) )
        {
          if ( v33 )
          {
            v38 = -1048706;
            goto LABEL_68;
          }
        }
        else
        {
          v39 = *(_DWORD *)(v12 + 8);
          if ( v39 >= 0x10 )
          {
            v38 = 0;
            v71 = 0;
            goto LABEL_69;
          }
          if ( v39 == 11 )
          {
            v38 = -1966209;
            v71 = -1966209;
            if ( v27 )
              goto LABEL_69;
            v38 = -1966210;
LABEL_68:
            v71 = v38;
LABEL_69:
            v40 = (v38 & *(_DWORD *)(*(_QWORD *)(v28 + 8) + 16LL)) == 0;
            if ( v30 )
            {
              if ( (v38 & *(_DWORD *)(*(_QWORD *)(v28 + 8) + 16LL)) != 0 )
                goto LABEL_84;
              v75 |= 0x2000u;
            }
            if ( v40 )
            {
              v11 = v74;
              v8 = v84;
              v9 = (_IRP *)v81;
              goto LABEL_74;
            }
LABEL_84:
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
              || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) == 0 )
            {
              v11 = v74;
            }
            else
            {
              v42 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL);
              v43 = *(unsigned __int16 *)(v42 + 6);
              if ( v43 > 0x40 || (v43 & 1) != 0 )
              {
                v44 = 0;
                v76 = 0;
              }
              else
              {
                v44 = *(_WORD *)(v42 + 6);
                v76 = v44;
              }
              *(_QWORD *)&v81 = v44;
              *((_QWORD *)&v81 + 1) = v42 + 32;
              v84 = v81;
              v11 = v74;
              McTemplateU0ppwwpiddd_EtwWriteTransfer(
                *(_QWORD *)(*(_QWORD *)(v74 + 176) + 8LL),
                &create_c7575,
                KeGetCurrentThread());
            }
            v15 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA1DA7u);
            goto LABEL_166;
          }
        }
      }
    }
    v30 = 1;
    v38 = -1048705;
    goto LABEL_68;
  }
LABEL_74:
  if ( (v72 & 1) != 0 )
  {
    v15 = NtfsHandlePagingFile(a1, (__int64)v9, v12);
    if ( v15 < 0 )
    {
LABEL_165:
      v11 = v74;
LABEL_166:
      v24 = 0;
      goto LABEL_167;
    }
  }
  if ( (*(_DWORD *)(v12 + 4) & 8) == 0 )
  {
    updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v12, 0LL, (__int64)v85);
    v77 = updated;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4504LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, (_QWORD *)v12);
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
  }
  v41 = *(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL);
  if ( (v41 & 1) != 0 && (*(_DWORD *)(v12 + 176) & 0x30000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000103, 0xA1DF0u);
    NtfsRaiseStatusInternal(a1, 3221225731LL, 0LL, 0LL, 663024LL);
  }
  if ( (v41 & 0x40) != 0 && (*(_DWORD *)(v12 + 176) & 0x30000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BA, 0xA1DF6u);
    NtfsRaiseStatusInternal(a1, 3221225658LL, 0LL, 0LL, 663030LL);
  }
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) == 0
    && !(unsigned int)TxfLinksVisibleToTransaction(a1, v12, *(_QWORD *)(v11 + 184), &v76, 0) )
  {
    if ( *(_DWORD *)(v12 + 8) < 0x10u || (v76 & 7) != 0 )
    {
      v15 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1E1Au);
      goto LABEL_166;
    }
    if ( *(_WORD *)v11 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v11 + 176) + 26LL) & 4) == 0 )
      {
        v15 = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA1E37u);
        goto LABEL_166;
      }
      v45 = IoGetTopLevelIrp();
      if ( !v45
        || !*((_BYTE *)v45 + 1)
        || (v46 = *(_QWORD *)(*((_QWORD *)v45 + 3) + 32LL), (*(_DWORD *)(v46 + 4) & 0x200) == 0)
        || !_bittest64((const signed __int64 *)(v46 + 16), 0x20u) )
      {
        v47 = 0LL;
        v48 = 0LL;
        v83 = 0LL;
        LOBYTE(v46) = 0;
        v49 = 0;
LABEL_109:
        while ( !v49 )
        {
          NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v46, v12, v47);
          v47 = NextParentLcbUnsafe;
          if ( !NextParentLcbUnsafe )
            break;
          if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x40) != 0 )
          {
            v49 = 1;
            break;
          }
          if ( !(_BYTE)v46 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
            LOBYTE(v46) = 1;
            v51 = 0LL;
          }
          while ( 1 )
          {
            v52 = v47 + 15;
            v53 = (_QWORD *)(v48 ? v48[7] : *v52);
            v48 = v53 == v52 ? v51 : v53 - 7;
            v83 = v48;
            if ( !v48 )
              break;
            if ( (v48[1] & 0x10000) != 0 )
            {
              v49 = 1;
              goto LABEL_109;
            }
          }
        }
        if ( (_BYTE)v46 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
        if ( !v49 )
        {
          v15 = -1073741738;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA1E8Du);
          goto LABEL_165;
        }
        v11 = v74;
      }
    }
  }
  v54 = *(_QWORD *)(v12 + 328);
  if ( v54 && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v54 + 136), 1u);
    if ( !(unsigned int)TxfLinksVisibleToTransaction(a1, v12, *(_QWORD *)(v11 + 184), 0LL, 0) )
    {
      v55 = *(_QWORD *)(v12 + 328);
      v56 = *(_QWORD *)(v55 + 24);
      if ( !v56 || (v57 = *(_QWORD *)(a1 + 400)) == 0 || v56 == v57 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v55 + 136));
        v15 = -1073741738;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA1EC8u);
        goto LABEL_166;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL));
  }
  v67 = v11;
  v58 = a6;
  v59 = (_WORD *)v82[0];
  v60 = NtfsOpenAttributeInExistingFile((_DWORD *)a1, v9, (_QWORD *)v8, 0, (const UNICODE_STRING *)v82[0], a6, v75, v67);
  v15 = v60;
  if ( v60 <= -1 || (unsigned int)(v60 - 259) <= 1 || v60 == 871 )
    goto LABEL_165;
  if ( NtfsCheckLastAccess(*(_QWORD *)(v74 + 104), v12) )
  {
    *(_DWORD *)(v12 + 4) |= 0x10u;
    *(_DWORD *)(v12 + 184) |= 0x20u;
  }
  if ( v69 )
  {
    v11 = v74;
  }
  else
  {
    if ( (*(_DWORD *)(v61 + 200) & 0x20) == 0 )
    {
      if ( !updated || v58 != 128 || *v59 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
        NtfsUpdateScbFromAttribute(a1, v61, 0LL);
      else
        NtfsUpdateScbFromMemory(a1, v61, v85);
    }
    v11 = v74;
    v62 = *(_QWORD *)(v74 + 176);
    if ( (*(_DWORD *)(v62 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v62 + 48) + 80LL) |= 0x40u;
  }
  v63 = *(_QWORD *)(v11 + 104);
  if ( *(_QWORD *)(v11 + 136) )
  {
    if ( _bittest16((const signed __int16 *)(v63 + 460), 0xEu)
      && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v11 + 112)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 0xA1F44u);
      NtfsRaiseStatusInternal(a1, 3222863934LL, 0LL, 0LL, 663364LL);
    }
    goto LABEL_166;
  }
  NtfsEncryptionCreateCallback(a1, (__int64)v9, v63, *(_QWORD *)(v11 + 112), 0LL, v11, 0);
  v24 = 0;
LABEL_167:
  if ( v24 )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v12 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v12 + 96) + 656LL, 0LL);
  }
  if ( v68 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL) + 184LL), 0);
  if ( v15 != 871 && v15 != 259 )
  {
    v64 = *(_QWORD *)(v11 + 120);
    if ( v64 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v64 + 24) + 120LL, *(_QWORD *)(v64 + 24) + 160LL);
      --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 120LL,
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 160LL);
      *(_QWORD *)(v11 + 120) = 0LL;
    }
  }
  if ( v15 < 0 )
  {
    v65 = *(_QWORD *)(v11 + 104);
    if ( v65 )
    {
      if ( *(_QWORD *)(v11 + 112) )
        NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL), v12, v65, (_QWORD *)(v11 + 112));
    }
  }
  return (unsigned int)v15;
}
