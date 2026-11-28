/*
 * XREFs of NtfsCreateFcb @ 0x1C00A5EB0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x1C0040F10 (TxfIsNameVisibleInParent.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00A43B0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsBuildRelativeName @ 0x1C00F6E90 (NtfsBuildRelativeName.c)
 *     NtfsInitializeSecurityFile @ 0x1C0106EF0 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1C010D588 (NtfsCreatePrerestartScb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01AC8D4 (TxfCreateAndAcquireFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01CC418 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1C00A6480 (NtfsReferenceMftView.c)
 *     NtfsDereferenceMftView @ 0x1C00FB950 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x1C01A7F48 (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 */

_DWORD *__fastcall NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, __int64 a4, char a5, char *a6)
{
  char *v8; // rbx
  _DWORD *PoolWithTag; // rdi
  _QWORD *v10; // rax
  char v11; // r15
  bool v12; // si
  int v13; // ecx
  _DWORD *v14; // rbx
  PVOID *v15; // r15
  _DWORD *v16; // rax
  _RTL_AVL_TABLE *v17; // rcx
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  char v22; // [rsp+31h] [rbp-C7h]
  _DWORD *v23; // [rsp+38h] [rbp-C0h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+48h] [rbp-B0h] BYREF
  _DWORD *v25; // [rsp+50h] [rbp-A8h]
  PVOID NodeOrParent; // [rsp+58h] [rbp-A0h] BYREF
  char v27; // [rsp+60h] [rbp-98h] BYREF
  _QWORD *v28; // [rsp+68h] [rbp-90h]
  _QWORD v29[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD Buffer[2]; // [rsp+80h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v32[11]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+118h] [rbp+20h] BYREF

  v34 = a4;
  v22 = 0;
  v25 = 0LL;
  v8 = &v27;
  if ( a6 )
    v8 = a6;
  *(_DWORD *)v8 = 0;
  v31 = a4;
  PoolWithTag = 0LL;
  v10 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(a2 + 1352), &v31, &NodeOrParent, &SearchResult);
  if ( !v10 )
  {
LABEL_4:
    if ( !PoolWithTag )
    {
      v11 = a5;
      goto LABEL_6;
    }
    return PoolWithTag;
  }
  PoolWithTag = (_DWORD *)v10[1];
  v19 = PoolWithTag[1];
  if ( (v19 & 1) == 0 )
  {
    *(_DWORD *)v8 |= 1u;
    if ( a3 && !*((_QWORD *)PoolWithTag + 35) )
    {
      _InterlockedIncrement(a3 + 16);
      _InterlockedIncrement(a3 + 9);
      v21 = *((_QWORD *)PoolWithTag + 35);
      if ( v21 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 36));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)PoolWithTag + 35) + 64LL)) )
          TxfDeleteTxfRmcb(*((PVOID *)PoolWithTag + 35));
      }
      *((_QWORD *)PoolWithTag + 35) = a3;
    }
    goto LABEL_4;
  }
  v11 = a5;
  if ( (v19 & 0x2000000) == 0 )
  {
LABEL_65:
    v32[0] = *((_QWORD *)PoolWithTag + 1);
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*((_QWORD *)PoolWithTag + 11) + 1352LL), v32);
    LOBYTE(v20) = 1;
    NtfsDereferenceMftView(a2, PoolWithTag + 2, v20);
    PoolWithTag[1] &= ~0x40u;
    v22 = 1;
LABEL_6:
    v12 = (v11 & 2) != 0;
    LOBYTE(a6) = (v11 & 8) != 0;
    if ( (v11 & 1) != 0 || (unsigned int)v34 <= 8 && (v13 = 323, _bittest(&v13, v34)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x138uLL, 0x6666744Eu);
      v23 = PoolWithTag;
      memset(PoolWithTag, 0, 0x138uLL);
      if ( (v11 & 1) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2230946);
          NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2230946LL);
        }
        PoolWithTag[1] |= 4u;
      }
      v14 = PoolWithTag + 1;
      PoolWithTag[1] |= 2u;
    }
    else if ( (v11 & 2) != 0 )
    {
      ++dword_1C00760D4;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbIndexLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C00760D8;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00760F0)(
                                  (unsigned int)dword_1C00760E4,
                                  (unsigned int)dword_1C00760EC,
                                  (unsigned int)dword_1C00760E8);
      }
      v23 = PoolWithTag;
      memset(PoolWithTag, 0, 0x600uLL);
      v14 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x400u;
    }
    else
    {
      ++dword_1C0076154;
      PoolWithTag = ExpInterlockedPopEntrySList(&NtfsFcbDataLookasideList);
      if ( !PoolWithTag )
      {
        ++dword_1C0076158;
        PoolWithTag = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0076170)(
                                  (unsigned int)dword_1C0076164,
                                  (unsigned int)dword_1C007616C,
                                  (unsigned int)dword_1C0076168);
      }
      v23 = PoolWithTag;
      memset(PoolWithTag, 0, 0x540uLL);
      v14 = PoolWithTag + 1;
      PoolWithTag[1] |= 0x200u;
    }
    *PoolWithTag = 20449026;
    *((_QWORD *)PoolWithTag + 6) = PoolWithTag + 10;
    *((_QWORD *)PoolWithTag + 5) = PoolWithTag + 10;
    v28 = PoolWithTag + 22;
    *((_QWORD *)PoolWithTag + 11) = a2;
    v15 = (PVOID *)(PoolWithTag + 70);
    if ( *((volatile signed __int32 **)PoolWithTag + 35) != a3 )
    {
      if ( a3 )
      {
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        PoolWithTag = v23;
      }
      if ( *v15 )
      {
        _InterlockedDecrement((volatile signed __int32 *)*v15 + 9);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v15 + 16, 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*v15);
        PoolWithTag = v23;
      }
      *v15 = (PVOID)a3;
    }
    *((_QWORD *)PoolWithTag + 1) = v34;
    *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 14;
    *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 14;
    *((_QWORD *)PoolWithTag + 23) = 0LL;
    if ( v12 )
    {
      ++dword_1C00763D4;
      v16 = ExpInterlockedPopEntrySList(&NtfsFcbNonpagedIndexLookasideList);
      if ( v16
        || (++dword_1C00763D8,
            (v16 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00763F0)(
                               (unsigned int)dword_1C00763E4,
                               (unsigned int)dword_1C00763EC,
                               (unsigned int)dword_1C00763E8)) != 0LL) )
      {
        *v16 = 15730501;
      }
      else
      {
        v16 = 0LL;
      }
    }
    else
    {
      v16 = ExAllocateFromNPagedLookasideList(&NtfsFcbNonpagedDataLookasideList);
      if ( v16 )
        *v16 = 22546243;
    }
    *((_QWORD *)PoolWithTag + 12) = v16;
    v25 = v16;
    if ( !v16 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2231032);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231032LL);
    }
    NtfsReferenceMftView(a2, &v34);
    v17 = (_RTL_AVL_TABLE *)(a2 + 1352);
    if ( v22 )
    {
      v29[0] = v34;
      v29[1] = PoolWithTag;
      RtlInsertElementGenericTableAvl(v17, v29, 0x10u, 0LL);
    }
    else
    {
      Buffer[0] = v34;
      Buffer[1] = PoolWithTag;
      RtlInsertElementGenericTableFullAvl(v17, Buffer, 0x10u, 0LL, NodeOrParent, SearchResult);
    }
    *v14 |= 0x40u;
    if ( (unsigned int)v34 < 0x10 || (_BYTE)a6 )
      *v14 |= 0x10000100u;
    if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
      *v14 |= 0x80u;
    if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
      *v14 |= 0x8000000u;
    *((_QWORD *)PoolWithTag + 37) = TxfCreateTxfFcb(*v28, 0, (int)&v34, *v14 & 0x400, 0, 1u);
    return PoolWithTag;
  }
  *(_DWORD *)v8 |= 2u;
  if ( (v11 & 0x10) != 0 )
  {
    *(_DWORD *)v8 |= 1u;
    return PoolWithTag;
  }
  if ( (v11 & 4) == 0 )
  {
    ++NtfsFailedDIPRemoved;
    goto LABEL_65;
  }
  return 0LL;
}
