/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00A6A50
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C00049D0 (NtfsConditionallyFixupQuota.c)
 *     NtfsHandlePagingFile @ 0x1C00056E8 (NtfsHandlePagingFile.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0005B14 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00A2068 (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00A22E0 (NtfsUpdateScbFromMemory.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00A67E0 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00A72C0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C00F0410 (NtfsUpdateAllInformation.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 result; // rax
  int v14; // r15d
  __int64 v15; // rcx
  int v16; // edi
  int v17; // eax
  _WORD *v18; // r15
  int v19; // eax
  __int64 v20; // r10
  __int64 v21; // r12
  __int64 v22; // rcx
  char v23; // r15
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r15
  int v29; // r9d
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // eax
  int v35; // [rsp+70h] [rbp-C0h]
  char updated; // [rsp+98h] [rbp-98h]
  char v37; // [rsp+99h] [rbp-97h] BYREF
  char v38; // [rsp+9Ah] [rbp-96h]
  int v39; // [rsp+9Ch] [rbp-94h]
  int v40; // [rsp+A0h] [rbp-90h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-88h]
  __int64 v42; // [rsp+B8h] [rbp-78h] BYREF
  LONGLONG v43; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-68h]
  LONGLONG v45; // [rsp+D0h] [rbp-60h] BYREF
  _BYTE v46[16]; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+148h] [rbp+18h] BYREF

  v47 = a3;
  v7 = a3;
  updated = 0;
  v42 = 0LL;
  v10 = a7;
  v11 = *(_QWORD *)(a7 + 112);
  if ( (*(_DWORD *)(v11 + 4) & 0x80u) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 662109);
    return 3221226094LL;
  }
  else
  {
    if ( (*(_DWORD *)(a7 + 160) & 1) != 0 )
      v40 = 0x20000;
    else
      v40 = 0;
    if ( *(int *)(v11 + 160) < 0 )
    {
      v11 = *(_QWORD *)(v11 + 280);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4)
        && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 662129);
        return 3221225506LL;
      }
      v7 = v47;
    }
    v12 = *(_QWORD *)(v10 + 112);
    if ( *(_DWORD *)(v12 + 8) == 3 )
    {
      if ( !*a5 && (*(_DWORD *)(v10 + 160) & 0x8000) == 0 )
      {
        *(_DWORD *)(a1 + 8) |= 0x300u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 662151);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662151LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 662145);
      return 3221225485LL;
    }
    else
    {
      if ( v7 )
        v42 = *(_QWORD *)(v7 + 24);
      result = NtfsCheckValidAttributeAccess(
                 v11,
                 *(_QWORD *)(v10 + 176),
                 *(_QWORD *)(v12 + 88),
                 (int)v12 + 112,
                 (__int64)&a5,
                 (__int64)&a6,
                 *(_DWORD *)(v10 + 160),
                 (__int64)&v40,
                 (__int64)&v37);
      v39 = result;
      if ( (int)result >= 0 )
      {
        v14 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 176) + 19LL);
        LODWORD(v41) = v14;
        if ( v7 )
        {
          v15 = *(_QWORD *)(v7 + 24);
          if ( v15 )
          {
            FsRtlAcquireHeaderMutex(v15 + 104);
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 24) + 144LL));
            ++*(_DWORD *)(v47 + 192);
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 24) + 144LL));
            FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL);
            v7 = v47;
            *(_QWORD *)(v10 + 136) = v47;
          }
        }
        v16 = NtfsHandlePagingFile(a1, a2, *(_QWORD *)(v10 + 112));
        v39 = v16;
        if ( v16 < 0 )
          goto LABEL_86;
        v17 = *(_DWORD *)(*(_QWORD *)(v10 + 112) + 4LL);
        if ( (v17 & 0x10000) != 0 )
        {
          *(_DWORD *)(a1 + 8) |= 0x200000u;
          KeClearEvent(&NtfsEncryptionPendingEvent);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 662236);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662236LL);
        }
        if ( (v17 & 8) == 0 )
        {
          updated = NtfsUpdateFcbInfoFromDisk(a1, 0LL, (__int64)v46);
          NtfsConditionallyFixupQuota(a1, *(_QWORD *)(v10 + 112));
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          NtfsCheckpointCurrentTransaction(a1);
          if ( *(_WORD *)(a1 + 26) )
            NtfsReleaseSharedResources(a1);
        }
        if ( (v14 & 0xFFFFFFFA) != 0 || v14 == 1 )
        {
          v18 = a5;
          if ( !*a5 || (unsigned int)(v41 - 2) > 1 )
          {
LABEL_19:
            v19 = NtfsOpenAttributeInExistingFile((PVOID)a1, (__int64)v18, a6, v40, v10);
            v16 = v19;
            v39 = v19;
            if ( v19 > -1 && (unsigned int)(v19 - 259) > 1 && v19 != 871 )
            {
              v20 = *(_QWORD *)(v10 + 120);
              v41 = v20;
              v21 = v42;
              if ( *(_WORD *)v20 == 1795 && !*(_WORD *)(v20 + 632) )
              {
                if ( v42 && *(_WORD *)(v42 + 632) )
                  NtfsUpdateNormalizedName(a1, 0, v35);
                else
                  NtfsBuildNormalizedNameWithTxfIsolation(
                    a1,
                    *(_QWORD *)(v20 + 168),
                    v20,
                    0,
                    0LL,
                    0LL,
                    (_OWORD *)(v20 + 632));
                v20 = v41;
              }
              if ( !v37 )
              {
                if ( (*(_DWORD *)(v20 + 184) & 0x20) == 0 )
                {
                  if ( !updated || a6 != 128 || *v18 || (*(_DWORD *)(a1 + 4) & 4) != 0 )
                    NtfsUpdateScbFromAttribute(a1, v20, 0LL);
                  else
                    NtfsUpdateScbFromMemory(v20, (__int64)v46);
                  v20 = v41;
                }
                v22 = *(_QWORD *)(v10 + 176);
                if ( (*(_DWORD *)(v22 + 16) & 8) == 0 )
                  *(_DWORD *)(*(_QWORD *)(v22 + 48) + 80LL) |= 0x40u;
              }
              if ( (*(_DWORD *)(*(_QWORD *)(v10 + 112) + 4LL) & 4) != 0 )
              {
                v27 = *(_QWORD *)(v20 + 24);
                if ( v27 )
                {
                  if ( (*(_DWORD *)(v20 + 184) & 8) == 0 )
                  {
                    v44 = v27 >> *(_DWORD *)(*(_QWORD *)(v20 + 176) + 472LL);
                    NtfsPreloadAllocation(a1, v20);
                    v28 = v41;
                    if ( !NtfsLookupLastNtfsMcbEntry(v41 + 384, &v43, &v45) || v43 + 1 != v44 )
                    {
                      NtfsAttachCorruption_BadFRS(
                        a1,
                        2,
                        662428,
                        v29,
                        *(_QWORD *)(v28 + 168) + 8LL,
                        *(_QWORD *)(v10 + 112));
                      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x66000A1B9CLL);
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 662428);
                      NtfsRaiseStatusInternal(
                        a1,
                        -1073741566,
                        *(_QWORD *)(v28 + 168) + 8,
                        *(_QWORD *)(v10 + 112),
                        662428LL);
                    }
                    NtfsPrepareForCriticalIo(a1, a2, v28, 0, *(_QWORD *)(*(_QWORD *)(v28 + 176) + 7792LL), 3);
                  }
                }
              }
              if ( *(_QWORD *)(v10 + 152) )
              {
                if ( (*(_WORD *)(*(_QWORD *)(v10 + 120) + 444LL) & 0x4000) != 0
                  && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 128)) )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1072103362, 662499);
                  NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 662499LL);
                }
              }
              else
              {
                v23 = 0;
                v38 = 0;
                v24 = *(_QWORD *)(a2 + 56);
                if ( (v24 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v24 == 1 || !v21 )
                {
                  v25 = 0LL;
                }
                else
                {
                  NtfsAcquireExclusiveScbEx(a1, v21);
                  v23 = 1;
                  v38 = 1;
                  v25 = *(_QWORD *)(v21 + 168);
                }
                NtfsEncryptionCreateCallback(a1, a2, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), v25, v10, 0);
                if ( v23 )
                  NtfsReleaseFcb(a1, *(_QWORD *)(v21 + 168));
              }
              if ( *(_DWORD *)(v10 + 92)
                && (v40 & 0x20000) == 0
                && v7
                && (*(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL) & 3) != 2 )
              {
                if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 88LL) + 4976LL),
                    *(_DWORD *)(v7 + 200),
                    v7);
                  *(_DWORD *)(v7 + 200) = 0;
                  *(_DWORD *)(v7 + 4) &= ~0x20u;
                }
                NtfsInsertPrefixHashEntry(
                  *(_QWORD *)(*(_QWORD *)(v10 + 112) + 88LL) + 4976LL,
                  v7,
                  *(_DWORD *)(v10 + 92),
                  *(_DWORD *)(v10 + 88));
              }
              v26 = *(_QWORD *)(a2 + 56);
              if ( (v26 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v26 != 1 )
                NtfsUpdateAllInformation(
                  a1,
                  a2,
                  *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL),
                  *(_QWORD *)(v10 + 112),
                  *(_QWORD *)(v10 + 120),
                  *(_QWORD *)(v10 + 128),
                  v7,
                  v21);
            }
LABEL_86:
            if ( v16 != 871 && v16 != 259 )
            {
              v30 = *(_QWORD *)(v10 + 136);
              if ( v30 )
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v30 + 24) + 104LL);
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL));
                --*(_DWORD *)(*(_QWORD *)(v10 + 136) + 192LL);
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL));
                FsRtlReleaseHeaderMutex(*(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 104LL);
                *(_QWORD *)(v10 + 136) = 0LL;
                v16 = v39;
              }
            }
            if ( v16 < 0 )
            {
              v31 = *(_QWORD *)(v10 + 112);
              if ( v31 )
              {
                v32 = *(_DWORD *)(v10 + 200);
                if ( v32 )
                {
                  *(_DWORD *)(v31 + 160) ^= v32;
                  v33 = *(_QWORD *)(v10 + 112);
                  v34 = *(_DWORD *)(v33 + 4);
                  if ( (v34 & 8) != 0 )
                    *(_DWORD *)(v33 + 4) = v34 | 0x10;
                }
              }
              *(_DWORD *)(v10 + 200) = 0;
              if ( *(_QWORD *)(v10 + 120) )
              {
                if ( *(_QWORD *)(v10 + 128) )
                  NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), *(_QWORD *)(v10 + 112));
              }
            }
            return (unsigned int)v16;
          }
        }
        else
        {
          v18 = a5;
        }
        NtfsPrepareForUpdateDuplicate(a1, *(_QWORD *)(v10 + 112), (unsigned int)&v47, (unsigned int)&v42, 0, 0);
        v7 = v47;
        goto LABEL_19;
      }
    }
  }
  return result;
}
