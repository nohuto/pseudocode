/*
 * XREFs of NtfsSetAllocationInfo @ 0x1C009D098
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000FB80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C009A514 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r15
  __int64 result; // rax
  __int64 v12; // rsi
  __int64 *v13; // r12
  __int64 v14; // rax
  bool v15; // al
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // al
  __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // rsi
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  char v30; // [rsp+50h] [rbp-A8h]
  char v31; // [rsp+51h] [rbp-A7h]
  __int64 v32; // [rsp+60h] [rbp-98h]
  __int64 v33[12]; // [rsp+70h] [rbp-88h] BYREF
  NTSTATUS v35; // [rsp+120h] [rbp+28h]
  char v37; // [rsp+128h] [rbp+30h]

  v9 = *(_QWORD *)(a4 + 168);
  v31 = 0;
  v37 = 0;
  v30 = 0;
  if ( (*(_DWORD *)(a4 + 496) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  v12 = **(_QWORD **)(a3 + 24);
  v13 = (__int64 *)(a4 + 24);
  v32 = *(_QWORD *)(a4 + 24);
  if ( v12 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL) )
  {
    if ( v12 < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, a2, (__int64 *)a4, v12);
      if ( (_DWORD)result )
        return result;
    }
    if ( *(_QWORD *)(a1 + 360) && v12 < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 240) == 128 )
    {
      if ( v12 )
      {
        if ( (unsigned int)TxfSetAttrSize(a1, v12, 1) )
          goto LABEL_71;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      if ( v12 == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
        goto LABEL_71;
      }
    }
    if ( v12 != *v13 && *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v14 = *(_QWORD *)(a2 + 40);
      v15 = v14 && *(_QWORD *)(v14 + 8);
      v31 = v15;
      if ( !v15 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0LL, 0LL, L"&(", 0LL);
        v31 = 1;
      }
    }
    if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
    {
      memset(v33, 0, 0x58uLL);
      v30 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (PCUNICODE_STRING)(a4 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v33)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 994879, v16, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F2E3FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 994879);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 994879LL);
      }
      if ( v12 > *v13 )
      {
        NtfsConvertToNonresident(a1, v9, (__int64)v33);
LABEL_47:
        v20 = *(_QWORD *)(a4 + 176);
        v21 = *(unsigned int *)(v20 + 464);
        v22 = (v21 + v12) >> *(_BYTE *)(v20 + 472) << *(_BYTE *)(v20 + 472);
        v23 = *v13;
        if ( *v13 >= v22 )
        {
          if ( *v13 > v22 )
          {
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              v35 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
              if ( v35 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v35, 995054);
                NtfsRaiseStatusInternal(a1, v35, 0, 0, 995054LL);
              }
            }
            v25 = *(_QWORD *)(a4 + 32);
            if ( v22 < v25 )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, a4, v22, v25 - v22, 0LL);
              *(_QWORD *)(a4 + 32) = v22;
              if ( v22 < *(_QWORD *)(a4 + 40) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -4, 995088);
                *(_QWORD *)(a4 + 40) = v22;
              }
              if ( v22 < *(_QWORD *)(a4 + 448) )
                *(_QWORD *)(a4 + 448) = v22;
            }
            NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          }
        }
        else
        {
          if ( *(__int16 *)(a4 + 444) < 0 )
          {
            NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)a2, a4, v23, v22 - v23);
          }
          else
          {
            if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
            {
              v24 = *(_DWORD *)(a4 + 436);
              if ( v24 )
                v22 = -v24 & (unsigned __int64)(v24 - 1 + v22);
            }
            NtfsAddAllocation(a1, (v22 + v21 - v23) >> *(_BYTE *)(v20 + 472), 0, 0LL);
          }
          _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          NtfsPreloadAllocation(a1, a4);
          v26 = a3;
          NtfsPrepareForCriticalIo(a1, a3, a4, 0, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL), 3);
LABEL_72:
          if ( v32 != *v13 )
          {
            *(_DWORD *)(a2 + 80) |= 0x2000u;
            v37 = 1;
          }
          if ( a5 )
            *(_DWORD *)(a5 + 4) |= 0x700000u;
          else
            *(_DWORD *)(a2 + 80) |= 0x1000u;
          NtfsUpdateScbFromFileObject(a2, a4, 1);
          if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v9);
          *(_DWORD *)(v9 + 4) &= ~0x10u;
          if ( v37 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
          NtfsCheckpointCurrentTransaction(a1);
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            NtfsTagFileForStorageNotification(a1, v26, a4, 1LL);
          if ( v31 )
          {
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
          }
          if ( v30 )
            NtfsCleanupAttributeContext(v27, v33);
          NtfsUpdateFileDupInfo(a1, v9, (_QWORD *)a5);
          if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
            NtfsDeleteInternalAttributeStream(v28, a4, 0LL);
          return 0LL;
        }
LABEL_71:
        v26 = a3;
        goto LABEL_72;
      }
      v12 = ((_DWORD)v12 + 7) & 0xFFFFFFF8;
      if ( (_DWORD)v12 == *(_DWORD *)v13 )
        goto LABEL_71;
      LODWORD(Length) = 0;
      NtfsChangeAttributeValue(a1, v9, v12, 0, Length, 1, 0, v31 == 0, 0, (__int64)v33);
      NtfsCleanupAttributeContext(v17, v33);
      v30 = 0;
      v18 = *(_QWORD *)(a4 + 32);
      if ( v12 < v18 )
        NtfsPostUsnChangeWithOverrideOption(a1, a4, v12, v18 - v12, 0LL);
      *(_DWORD *)v13 = v12;
      *(_QWORD *)(a4 + 32) = v12;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 994953);
      *(_QWORD *)(a4 + 40) = v12;
      *(_QWORD *)(a4 + 456) = v12;
      v19 = 0;
    }
    else
    {
      v19 = 1;
    }
    if ( !v19 )
      goto LABEL_71;
    goto LABEL_47;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 994752);
  return 3221225485LL;
}
