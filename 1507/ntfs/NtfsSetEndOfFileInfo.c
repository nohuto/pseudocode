/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x1C00A0B54
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000FB80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C009A514 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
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

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v10; // r12
  __int64 v11; // r14
  char v12; // r15
  __int64 v13; // rdi
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // r9
  unsigned __int64 v26; // r8
  int v27; // ecx
  NTSTATUS v28; // eax
  int v29; // r15d
  __int64 v30; // rdx
  __int64 v31; // r15
  __int64 v32; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v34; // [rsp+50h] [rbp-D8h]
  char v35; // [rsp+51h] [rbp-D7h]
  char v36; // [rsp+52h] [rbp-D6h]
  __int64 v38[12]; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD v39[3]; // [rsp+D0h] [rbp-58h] BYREF

  v10 = a5;
  v11 = *(_QWORD *)(a4 + 168);
  v12 = 1;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  if ( (*(_DWORD *)(a4 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v13 = **(_QWORD **)(a3 + 24);
  if ( (*(_DWORD *)(a4 + 496) & 0x200040) != 0 )
    return 0LL;
  NtfsSnapshotScb(a1, a4);
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 184) + 33LL) )
  {
    if ( (*(_DWORD *)(a4 + 184) & 8) == 0 )
    {
      v15 = *(_QWORD *)(a4 + 32);
      v16 = *(_QWORD *)(a4 + 40);
      if ( v16 < v15 && v13 > v16 )
        v13 = *(_QWORD *)(a4 + 40);
      v39[0] = *(_QWORD *)(a4 + 24);
      v39[1] = v15;
      v39[2] = v13;
      LOBYTE(v14) = 1;
      NtfsWriteFileSizes(a1, a4, (unsigned int)v39, v14, 1, 1);
    }
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject(a2, a4, 1);
      if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation(a1, v11);
        *(_DWORD *)(v11 + 4) &= ~0x10u;
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 436) )
      {
        if ( !*(_DWORD *)(a4 + 192) )
          NtfsUpdateFileDupInfo(a1, v11, (_QWORD *)a5);
      }
    }
    _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
    return 0LL;
  }
  if ( a5 )
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
  if ( v13 <= *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v18 = *(_QWORD *)(a4 + 32);
      if ( v13 != v18 && *(_DWORD *)(a4 + 240) == 128 )
      {
        if ( v13 )
        {
          result = TxfSetAttrSize(a1, v13, v13 < v18);
          if ( (_DWORD)result )
            return result;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        if ( v13 == *(_QWORD *)(a4 + 32) )
        {
          v35 = 1;
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = *(_QWORD *)(a4 + 32);
    if ( v19 == v13 && !v35 )
      goto LABEL_92;
    v36 = 1;
    if ( v13 < v19 )
    {
      result = NtfsPrepareToShrinkFileSize(a1, a2, (__int64 *)a4, v13);
      if ( (_DWORD)result )
        return result;
    }
    v20 = *(_QWORD *)(a4 + 32);
    if ( v13 <= v20 )
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v13, v20 - v13, 0LL);
    else
      NtfsPostUsnChangeWithOverrideOption(a1, a4, v20, v13 - v20, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
    {
      v21 = *(_QWORD *)(a2 + 40);
      if ( !v21 || !*(_QWORD *)(v21 + 8) )
      {
        v34 = 0;
        if ( (*(_DWORD *)(v11 + 4) & 4) != 0 || (*(_DWORD *)(a3 + 16) & 2) != 0 )
          goto LABEL_45;
        NtfsCreateInternalAttributeStream(a1, a4, 0LL, 0LL, L"$&", 0LL);
      }
      v34 = 1;
    }
LABEL_45:
    if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
    {
      memset(v38, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 168),
                               (PCUNICODE_STRING)(a4 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v38)
        && (*(_DWORD *)(a4 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 995749, v22, *(_QWORD *)(a4 + 168) + 8LL, *(_QWORD *)(a4 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F31A5LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 995749);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 995749LL);
      }
      if ( (__int64)(((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v38[1] + 24) - *(_QWORD *)(a4 + 32)) < *(unsigned int *)(*(_QWORD *)(a4 + 176) + 344LL) )
      {
        if ( (unsigned int)v13 <= *(_DWORD *)(a4 + 32) )
          v24 = v13;
        else
          v24 = *(_DWORD *)(a4 + 40);
        v12 = 0;
        LODWORD(Length) = v13 - v24;
        NtfsChangeAttributeValue(a1, v11, v24, 0, Length, 1, 0, v34 == 0, 0, (__int64)v38);
        *(_QWORD *)(a4 + 32) = v13;
        if ( (*(_DWORD *)(a4 + 184) & 8) != 0 )
        {
          *(_DWORD *)(a4 + 24) = (v13 + 7) & 0xFFFFFFF8;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 995811);
          *(_QWORD *)(a4 + 40) = v13;
          *(_QWORD *)(a4 + 456) = *(_QWORD *)(a4 + 24);
        }
      }
      else
      {
        NtfsConvertToNonresident(a1, v11, (__int64)v38);
      }
      NtfsCleanupAttributeContext(v23, v38);
    }
    if ( v12 )
    {
      v25 = *(_QWORD *)(a4 + 24);
      if ( v13 <= v25 )
      {
        if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
        {
          v28 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL);
          v29 = v28;
          if ( v28 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v28, 995921);
            NtfsRaiseStatusInternal(a1, v29, 0, 0, 995921LL);
          }
        }
        if ( *(__int16 *)(a4 + 444) < 0 && v13 < *(_QWORD *)(a4 + 32) )
        {
          v25 = v13 + *(unsigned int *)(a4 + 436) - 1LL;
          v30 = *(_QWORD *)(a4 + 24);
          if ( v25 < v30 )
            NtfsDeleteAllocation(a1, (v30 >> *(_BYTE *)(*(_QWORD *)(a4 + 176) + 472LL)) - 1, 1, 1);
        }
        _InterlockedOr((volatile signed __int32 *)(a4 + 184), 1u);
      }
      else if ( *(__int16 *)(a4 + 444) < 0 )
      {
        NtfsAddSparseAllocation(a1, (_FILE_OBJECT *)a2, a4, v25, v13 - v25);
      }
      else
      {
        v26 = v13;
        if ( (*(_DWORD *)(a4 + 184) & 0x80000) == 0 )
        {
          v27 = *(_DWORD *)(a4 + 436);
          if ( v27 )
            v26 = -v27 & (unsigned __int64)(v13 + v27 - 1);
        }
        NtfsAddAllocation(
          a1,
          (__int64)(v26 + *(unsigned int *)(*(_QWORD *)(a4 + 176) + 464LL) - v25) >> *(_BYTE *)(*(_QWORD *)(a4 + 176)
                                                                                              + 472LL),
          0,
          0LL);
      }
      v31 = *(_QWORD *)(a4 + 40);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        v31 = v13;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 995965);
        *(_QWORD *)(a4 + 40) = v13;
        NtfsPreloadAllocation(a1, a4);
        NtfsPrepareForCriticalIo(a1, a3, a4, 0, *(_QWORD *)(*(_QWORD *)(a4 + 176) + 7792LL), 3);
        v10 = a5;
      }
      if ( v13 < v31 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 995993);
        *(_QWORD *)(a4 + 40) = v13;
      }
      if ( *(_BYTE *)(a4 + 444) && v13 < *(_QWORD *)(a4 + 448) )
        *(_QWORD *)(a4 + 448) = v13;
      *(_QWORD *)(a4 + 32) = v13;
      LOBYTE(v25) = (*(_BYTE *)(v11 + 4) & 4) != 0;
      NtfsWriteFileSizes(a1, a4, 0, v25, 1, 1);
    }
    *(_DWORD *)(a2 + 80) |= 0x2000u;
LABEL_92:
    if ( v10 )
      *(_DWORD *)(v10 + 4) |= 0x700000u;
    else
      *(_DWORD *)(a2 + 80) |= 0x1000u;
    NtfsUpdateScbFromFileObject(a2, a4, a6);
    if ( (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation(a1, v11);
      *(_DWORD *)(v11 + 4) &= ~0x10u;
    }
    if ( v36 || v35 )
      _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
    NtfsCheckpointCurrentTransaction(a1);
    if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      NtfsTagFileForStorageNotification(a1, a3, a4, 1LL);
    if ( v34 )
      NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)a2, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
    if ( a6 )
      NtfsUpdateFileDupInfo(a1, v11, (_QWORD *)v10);
    if ( !*(_DWORD *)(a4 + 192) && *(_QWORD *)(a4 + 264) )
      NtfsDeleteInternalAttributeStream(v32, a4, 0LL);
    return 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 995563);
  return 3221225485LL;
}
