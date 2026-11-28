/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1401CDFC0
 * Callers:
 *     NtfsFindStartingNode @ 0x1401A2D80 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsHandlePagingFile @ 0x14001EEC0 (NtfsHandlePagingFile.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x140024C20 (NtfsLookupLastNtfsMcbEntry.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1400307F8 (TxfIsCurrentHandleInTransaction.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14003EB84 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401D4050 (NtfsCheckValidAttributeAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1401D4B80 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsInsertPrefixHashEntry @ 0x1401FF390 (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1402296E0 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 *     NtfsUpdateScbFromMemory @ 0x140296D10 (NtfsUpdateScbFromMemory.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(_DWORD *a1, __int64 a2, __int64 a3, int a4, _WORD *a5, int a6, __int64 a7)
{
  __int64 v7; // r15
  __int64 v10; // rsi
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // r9
  unsigned __int16 v17; // cx
  unsigned int v18; // r8d
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdi
  unsigned __int8 v23; // al
  __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // r11
  unsigned __int16 v27; // r8
  char v28; // bl
  __int64 v29; // rcx
  int v30; // edi
  __int64 v31; // r9
  int v32; // eax
  _QWORD *v33; // rdx
  _WORD *v34; // r12
  int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rcx
  __int64 v38; // r12
  __int64 v39; // r12
  int v40; // r9d
  __int64 v41; // r12
  char v42; // bl
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v48; // [rsp+98h] [rbp-108h]
  int v49[2]; // [rsp+A8h] [rbp-F8h]
  char v50; // [rsp+E8h] [rbp-B8h] BYREF
  char updated; // [rsp+E9h] [rbp-B7h]
  char v52; // [rsp+EAh] [rbp-B6h]
  int v53; // [rsp+ECh] [rbp-B4h] BYREF
  char v54; // [rsp+F0h] [rbp-B0h]
  int v55; // [rsp+F4h] [rbp-ACh]
  int v56; // [rsp+F8h] [rbp-A8h]
  __int64 v57; // [rsp+100h] [rbp-A0h]
  __int64 v58; // [rsp+108h] [rbp-98h] BYREF
  __int64 v59; // [rsp+110h] [rbp-90h] BYREF
  __int64 v60[3]; // [rsp+118h] [rbp-88h] BYREF
  _OWORD v61[2]; // [rsp+130h] [rbp-70h] BYREF
  __int64 v62; // [rsp+150h] [rbp-50h]

  v7 = a3;
  v57 = a2;
  v60[2] = (__int64)a1;
  v59 = a3;
  v60[0] = (__int64)a5;
  v10 = a7;
  v60[1] = a7;
  v50 = 0;
  memset(v61, 0, sizeof(v61));
  v62 = 0LL;
  updated = 0;
  v11 = 0LL;
  v58 = 0LL;
  v12 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v12 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA1FCBu);
    return 3221226094LL;
  }
  v53 = (*(_DWORD *)(a7 + 156) & 1) << 17;
  if ( *(int *)(v12 + 176) < 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v12 + 320) + 132LL), 4, 4)
    && (a1[109] & 0x80008) == 0 )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(v10 + 96);
      v15 = *(_QWORD *)(v14 + 96);
      v16 = *(_QWORD *)(v15 + 248);
      v17 = *(_WORD *)(v16 + 6);
      if ( v17 > 0x40u || (v17 & 1) != 0 )
        v17 = 0;
      McTemplateU0ppwwpidd_EtwWriteTransfer(
        v17 >> 1,
        &create_c8159,
        KeGetCurrentThread(),
        v15,
        *(unsigned __int16 *)(v15 + 7872) >> 1,
        *(_QWORD *)(v15 + 7880),
        v17 >> 1,
        v16 + 32,
        v14,
        *(_QWORD *)(v14 + 8),
        *(_DWORD *)(v14 + 176),
        *(_DWORD *)(*(_QWORD *)(v14 + 320) + 132LL));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v18 = 663533;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
    return 3221225506LL;
  }
  v19 = *(_QWORD *)(v10 + 96);
  if ( *(_DWORD *)(v19 + 8) == 3 )
  {
    if ( !*a5 && (*(_DWORD *)(v10 + 156) & 0x8000) == 0 )
    {
      a1[3] |= 0x300u;
      NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 663555LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1FFDu);
    return 3221225485LL;
  }
  if ( v7 )
  {
    v11 = *(_QWORD *)(v7 + 24);
    v58 = v11;
    v56 = a4 - *(unsigned __int16 *)(v7 + 72);
  }
  else
  {
    v56 = 0;
  }
  result = NtfsCheckValidAttributeAccess(
             (_DWORD)a1,
             *(_QWORD *)(v10 + 176),
             *(_QWORD *)(v19 + 96),
             (int)v19 + 128,
             (__int64)v60,
             (__int64)&a6,
             *(_DWORD *)(v10 + 156),
             (__int64)&v53,
             (__int64)&v50);
  v55 = result;
  if ( (int)result < 0 )
    return result;
  v20 = *(_QWORD *)(v10 + 96);
  if ( (*(_DWORD *)(v20 + 4) & 0x20100) != 0 && *(_DWORD *)(v20 + 8) != 3 )
  {
    v21 = *(_QWORD *)(v10 + 176);
    v22 = *(_QWORD *)(v10 + 96);
    v23 = NtfsEffectiveMode(a2);
    if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v22, v21, v23, &v53) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v24 = *(_QWORD *)(v10 + 96);
        v25 = *(_QWORD *)(v24 + 96);
        v26 = *(_QWORD *)(v25 + 248);
        v27 = *(_WORD *)(v26 + 6);
        if ( v27 > 0x40u || (v27 & 1) != 0 )
          v27 = 0;
        v49[0] = v27 >> 1;
        LODWORD(v48) = *(unsigned __int16 *)(v25 + 7872) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
          &create_c8229,
          KeGetCurrentThread(),
          v25,
          v48,
          *(_QWORD *)(v25 + 7880),
          *(_QWORD *)v49,
          v26 + 32,
          v24,
          *(_QWORD *)(v24 + 8),
          *(_DWORD *)(v24 + 4),
          *(unsigned __int8 *)(*(_QWORD *)(v10 + 176) + 19LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL) + 16LL));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v18 = 663605;
      goto LABEL_39;
    }
  }
  v28 = *(_BYTE *)(*(_QWORD *)(v10 + 176) + 19LL);
  if ( v7 )
  {
    v29 = *(_QWORD *)(v7 + 24);
    if ( v29 )
    {
      FsRtlAcquireHeaderMutex(v29 + 120, v29 + 160);
      ++*(_DWORD *)(v7 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 120LL, *(_QWORD *)(v7 + 24) + 160LL);
      *(_QWORD *)(v10 + 120) = v7;
    }
  }
  v30 = NtfsHandlePagingFile((__int64)a1, a2, *(_QWORD *)(v10 + 96));
  v55 = v30;
  if ( v30 >= 0 )
  {
    v31 = *(_QWORD *)(v10 + 96);
    v32 = *(_DWORD *)(v31 + 4);
    if ( (v32 & 0x10000) != 0 )
    {
      a1[3] |= 0x200000u;
      KeClearEvent(&NtfsEncryptionPendingEvent);
      NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 663663LL);
    }
    if ( (v32 & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v31, 0LL, (__int64)v61);
      v54 = updated;
      v33 = *(_QWORD **)(v10 + 96);
      if ( (*(_DWORD *)(v33[12] + 4504LL) & 0x10) != 0 )
        NtfsFixupQuota((__int64)a1, v33);
    }
    if ( a1[7] )
    {
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
    }
    if ( (v28 & 0xFA) != 0 || v28 == 1 )
    {
      v34 = (_WORD *)v60[0];
      if ( !*(_WORD *)v60[0] || (unsigned __int8)(v28 - 2) > 1u )
      {
LABEL_57:
        v35 = NtfsOpenAttributeInExistingFile((int)a1, (__int64)v34, a6, v53, v10);
        v30 = v35;
        v55 = v35;
        if ( v35 > -1 && (unsigned int)(v35 - 259) > 1 && v35 != 871 )
        {
          v36 = *(_QWORD *)(v10 + 104);
          if ( *(_WORD *)v36 == 1795 && !*(_WORD *)(v36 + 656) )
          {
            if ( v11 && *(_WORD *)(v11 + 656) )
              NtfsUpdateNormalizedName((__int64)a1, v11, v36, 0LL, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(
                (__int64)a1,
                *(_QWORD *)(v36 + 184),
                v36,
                0,
                0LL,
                0LL,
                (_OWORD *)(v36 + 656));
          }
          if ( !v50 )
          {
            if ( (*(_DWORD *)(v36 + 200) & 0x20) == 0 )
            {
              if ( !updated || a6 != 128 || *v34 || (a1[1] & 4) != 0 )
                NtfsUpdateScbFromAttribute((__int64)a1, v36, 0LL);
              else
                NtfsUpdateScbFromMemory(a1, v36, v61);
            }
            v37 = *(_QWORD *)(v10 + 176);
            if ( (*(_DWORD *)(v37 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v37 + 48) + 80LL) |= 0x40u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4LL) & 4) != 0
            && (v38 = *(_QWORD *)(v36 + 24)) != 0
            && (*(_DWORD *)(v36 + 200) & 8) == 0 )
          {
            v58 = 0LL;
            v59 = 0LL;
            v39 = v38 >> *(_DWORD *)(*(_QWORD *)(v36 + 192) + 488LL);
            NtfsPreloadAllocationInternal((__int64)a1, v36, 0, 0LL, v39, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v36 + 400, &v59, &v58) || v59 + 1 != v39 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (__int64)a1,
                2,
                663854,
                v40,
                (_DWORD *)(*(_QWORD *)(v36 + 184) + 8LL),
                *(_QWORD *)(v10 + 96),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x66000A212ELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA212Eu);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                3221225730LL,
                (__int64 *)(*(_QWORD *)(v36 + 184) + 8LL),
                *(_QWORD *)(v10 + 96),
                663854LL);
            }
            v41 = v57;
            NtfsPrepareForCriticalIo((_DWORD)a1, v57, v36, 0, *(_QWORD *)(*(_QWORD *)(v36 + 192) + 7776LL), 3);
          }
          else
          {
            v41 = v57;
          }
          if ( *(_QWORD *)(v10 + 136) )
          {
            if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v10 + 104) + 460LL), 0xEu)
              && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v10 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 0xA2175u);
              NtfsRaiseStatusInternal((__int64)a1, 3222863934LL, 0LL, 0LL, 663925LL);
            }
          }
          else
          {
            v42 = 0;
            v52 = 0;
            v43 = *(_QWORD *)(v41 + 56);
            if ( (v43 == 2 || !v43 || v43 == 3) && v11 )
            {
              NtfsAcquireExclusiveScbEx((__int64)a1, v11, 0);
              v42 = 1;
              v52 = 1;
              v44 = *(_QWORD *)(v11 + 184);
            }
            else
            {
              v44 = 0LL;
            }
            NtfsEncryptionCreateCallback((_DWORD)a1, v41, *(_QWORD *)(v10 + 104), *(_QWORD *)(v10 + 112), v44, v10, 0);
            if ( v42 )
              NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v11 + 184), 0);
          }
          if ( *(_DWORD *)(v10 + 76)
            && (v53 & 0x20000) == 0
            && v7
            && (*(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL) & 3) != 2
            && (*(_DWORD *)(v10 + 156) & 0x1000) == 0 )
          {
            if ( (*(_DWORD *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4968LL,
                *(unsigned int *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v7 + 4), 32);
            }
            NtfsInsertPrefixHashEntry(
              (_DWORD)a1,
              *(_QWORD *)(*(_QWORD *)(v10 + 96) + 96LL) + 4968,
              v7,
              *(_DWORD *)(v10 + 76),
              *(_DWORD *)(v10 + 72));
          }
          v45 = *(_QWORD *)(v41 + 56);
          if ( v45 == 2 || !v45 || v45 == 3 )
            NtfsUpdateAllInformation((__int64)a1, (_QWORD *)v10, v7, v11);
        }
        goto LABEL_106;
      }
    }
    else
    {
      v34 = (_WORD *)v60[0];
    }
    NtfsPrepareForUpdateDuplicate((__int64)a1, *(_QWORD *)(v10 + 96), &v59, &v58, 0, 0);
    v11 = v58;
    v7 = v59;
    goto LABEL_57;
  }
LABEL_106:
  if ( v30 != 871 && v30 != 259 )
  {
    v46 = *(_QWORD *)(v10 + 120);
    if ( v46 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v46 + 24) + 120LL, *(_QWORD *)(v46 + 24) + 160LL);
      --*(_DWORD *)(*(_QWORD *)(v10 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 120LL,
        *(_QWORD *)(*(_QWORD *)(v10 + 120) + 24LL) + 160LL);
      *(_QWORD *)(v10 + 120) = 0LL;
    }
  }
  if ( v30 < 0 )
  {
    v47 = *(_QWORD *)(v10 + 104);
    if ( v47 )
    {
      if ( *(_QWORD *)(v10 + 112) )
        NtfsBackoutFailedOpensPriv(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL),
          *(_QWORD *)(v10 + 96),
          v47,
          (_QWORD *)(v10 + 112));
    }
  }
  return (unsigned int)v30;
}
