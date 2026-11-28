/*
 * XREFs of NtfsCreateFcb @ 0x1401B3170
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     TxfIsNameVisibleInParent @ 0x1400FC268 (TxfIsNameVisibleInParent.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14010ADA8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeSecurityFile @ 0x140175B48 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsCreatePrerestartScb @ 0x1401B1AA4 (NtfsCreatePrerestartScb.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401B1F50 (NtfsQueryDirectoryGetEaSize.c)
 *     NtfsBuildRelativeName @ 0x1401B2510 (NtfsBuildRelativeName.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsOpenSubdirectory @ 0x140267774 (NtfsOpenSubdirectory.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1400331C0 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     NtfsReferenceMftView @ 0x1401FFBE0 (NtfsReferenceMftView.c)
 *     NtfsCreateNonpagedFcb @ 0x1401FFD20 (NtfsCreateNonpagedFcb.c)
 *     NtfsDereferenceMftView @ 0x1402008D0 (NtfsDereferenceMftView.c)
 *     NtfsDeleteNonpagedFcb @ 0x14020C850 (NtfsDeleteNonpagedFcb.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 NtfsCreateFcb(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  char v6; // r13
  int *v7; // r14
  __int64 v8; // rsi
  char v9; // r15
  char v10; // r10
  _QWORD *v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // rax
  _QWORD *v17; // rax
  int v18; // ecx
  __int64 v19; // r15
  _DWORD *v20; // rsi
  __int64 v21; // rax
  void *NonpagedFcb; // rdi
  _QWORD *v23; // rdx
  __int64 v24; // r8
  char v25; // r11
  _QWORD *v26; // rax
  char v27; // bl
  __int64 v28; // r8
  __int64 v29; // rbx
  _QWORD *v30; // rcx
  char v32; // [rsp+31h] [rbp-97h]
  _DWORD *P; // [rsp+40h] [rbp-88h]
  int v34; // [rsp+48h] [rbp-80h] BYREF
  __int64 v35; // [rsp+50h] [rbp-78h]
  _QWORD *v36; // [rsp+58h] [rbp-70h]
  _QWORD *v37; // [rsp+60h] [rbp-68h]
  __int64 v38; // [rsp+68h] [rbp-60h]
  void *v39; // [rsp+70h] [rbp-58h]
  __int64 v40; // [rsp+78h] [rbp-50h]
  __int64 v41; // [rsp+80h] [rbp-48h]
  __int64 v44; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]
  __int64 v46; // [rsp+F0h] [rbp+28h]
  int *v47; // [rsp+F8h] [rbp+30h]
  va_list va1; // [rsp+100h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v44 = va_arg(va1, _QWORD);
  v46 = va_arg(va1, _QWORD);
  v47 = va_arg(va1, int *);
  v3 = v44;
  v5 = a2;
  v6 = v46;
  v34 = 0;
  v32 = 0;
  v39 = 0LL;
  v7 = &v34;
  if ( v47 )
    v7 = v47;
  *v7 = 0;
  v8 = 0LL;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v9 = 1;
  v10 = 1;
  while ( 2 )
  {
    v11 = *(_QWORD **)(v5 + 1344);
    v36 = v11;
    if ( !v11 )
      goto LABEL_35;
    while ( 1 )
    {
      v47 = (int *)v3;
      v35 = *(v11 - 2);
      if ( (v3 & 0xFFFFFFFFFFFFuLL) >= (v35 & 0xFFFFFFFFFFFFuLL) )
      {
        if ( (v3 & 0xFFFFFFFFFFFFuLL) > (v35 & 0xFFFFFFFFFFFFuLL) )
          goto LABEL_31;
        if ( HIWORD(v3) >= HIWORD(v35) )
          break;
      }
      v17 = (_QWORD *)*v11;
LABEL_33:
      v11 = v17;
      if ( !v17 )
        goto LABEL_35;
      v36 = v17;
    }
    if ( HIWORD(v3) > HIWORD(v35) )
    {
LABEL_31:
      v17 = (_QWORD *)v11[1];
      goto LABEL_33;
    }
    v8 = *(v11 - 1);
    if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
    {
      if ( !a3 || *(_QWORD *)(v8 + 320) )
      {
        *v7 |= 1u;
      }
      else
      {
        if ( v10 )
        {
LABEL_25:
          ExReleasePushLockEx(v5 + 656, 0LL);
          ExAcquirePushLockExclusiveEx(v5 + 656, 0LL);
          v9 = 1;
          v10 = 0;
          continue;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
        v16 = *(_QWORD *)(v8 + 320);
        if ( v16 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v16 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v8 + 320) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(v8 + 320));
        }
        *(_QWORD *)(v8 + 320) = a3;
        *v7 |= 1u;
      }
LABEL_35:
      if ( v8 )
      {
        if ( (v6 & 0x20) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 28));
          *v7 |= 4u;
        }
        if ( (v6 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v8);
          *v7 |= 8u;
        }
        goto LABEL_101;
      }
      v15 = a2;
LABEL_41:
      v38 = 0LL;
      ExReleasePushLockEx(v15 + 656, 0LL);
      v9 = 0;
      if ( v6 >= 0 )
      {
        LOBYTE(v47) = (v6 & 2) != 0;
        LODWORD(v35) = v6 & 8;
        if ( (v6 & 1) != 0 || (unsigned int)v3 <= 8 && (v18 = 323, _bittest(&v18, v3)) )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)528, 0x168uLL, 0x6666744Eu);
          v19 = (__int64)P;
          memset(P, 0, 0x168uLL);
          if ( (v6 & 1) != 0 )
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x220C26u);
              NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 2231334LL);
            }
            v20 = P;
            P[1] |= 4u;
          }
          else
          {
            v20 = P;
          }
          v20[1] |= 2u;
        }
        else if ( (v6 & 2) != 0 )
        {
          P = ExAllocateFromLookasideListEx(&NtfsFcbIndexLookasideList);
          v19 = (__int64)P;
          memset(P, 0, 0x640uLL);
          P[1] |= 0x400u;
        }
        else
        {
          P = ExAllocateFromLookasideListEx(&NtfsFcbDataLookasideList);
          v19 = (__int64)P;
          memset(P, 0, 0x570uLL);
          P[1] |= 0x200u;
        }
        *(_DWORD *)v19 = 23594754;
        *(_QWORD *)(v19 + 56) = v19 + 48;
        *(_QWORD *)(v19 + 48) = v19 + 48;
        *(_QWORD *)(v19 + 96) = a2;
        if ( *(_QWORD *)(v19 + 320) != a3 )
        {
          if ( a3 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
          }
          v21 = *(_QWORD *)(v19 + 320);
          if ( v21 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v21 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v19 + 320) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v19 + 320));
          }
          *(_QWORD *)(v19 + 320) = a3;
        }
        *(_QWORD *)(v19 + 8) = v3;
        *(_QWORD *)(v19 + 72) = v19 + 64;
        *(_QWORD *)(v19 + 64) = v19 + 64;
        *(_QWORD *)(v19 + 344) = 0LL;
        *(_QWORD *)(v19 + 200) = 0LL;
        *(_QWORD *)(v19 + 216) = 0LL;
        NonpagedFcb = (void *)NtfsCreateNonpagedFcb(v19, (unsigned __int8)v47);
        *(_QWORD *)(v19 + 104) = NonpagedFcb;
        v39 = NonpagedFcb;
        if ( !NonpagedFcb )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C7Fu);
          NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2231423LL);
        }
        NtfsReferenceMftView(a2, (__int64 *)va);
        if ( (_DWORD)v35 || (unsigned int)v3 < 0x10 )
          *(_DWORD *)(v19 + 4) |= 0x10000100u;
        if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
          *(_DWORD *)(v19 + 4) |= 0x80u;
        if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
          *(_DWORD *)(v19 + 4) |= 0x8000000u;
        *(_BYTE *)(v19 + 232) = -1;
        *(_QWORD *)(v19 + 328) = TxfCreateTxfFcb(
                                   *(_QWORD *)(v19 + 96),
                                   0LL,
                                   (__int64 *)va,
                                   *(_WORD *)(v19 + 4) & 0x400,
                                   0,
                                   1);
        if ( (v6 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcb(a1, v19, 0LL, 5);
          v32 = 1;
          *v7 |= 8u;
        }
        ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
        v23 = *(_QWORD **)(a2 + 1344);
        v37 = v23;
        LOBYTE(v24) = 0;
        v25 = 0;
        if ( v23 )
        {
          while ( 1 )
          {
            v40 = v3;
            v41 = *(v23 - 2);
            if ( (v3 & 0xFFFFFFFFFFFFuLL) < (v41 & 0xFFFFFFFFFFFFuLL) )
              break;
            if ( (v3 & 0xFFFFFFFFFFFFuLL) <= (v41 & 0xFFFFFFFFFFFFuLL) )
            {
              if ( HIWORD(v3) < HIWORD(v41) )
                break;
              if ( HIWORD(v3) <= HIWORD(v41) )
              {
                v25 = 1;
                goto LABEL_78;
              }
            }
            v26 = (_QWORD *)v23[1];
            if ( !v26 )
            {
              LOBYTE(v24) = 1;
              goto LABEL_78;
            }
LABEL_85:
            v23 = v26;
            v37 = v26;
          }
          v26 = (_QWORD *)*v23;
          if ( !*v23 )
            goto LABEL_78;
          goto LABEL_85;
        }
LABEL_78:
        if ( v25 )
        {
          v8 = *(v23 - 1);
          if ( (v6 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 28));
            *v7 |= 4u;
          }
          if ( (v6 & 0x40) != 0 )
          {
            NtfsReleaseFcbEx(a1, v19, 1);
            v32 = 0;
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v8);
          }
          v27 = 1;
          *v7 |= 1u;
          ExReleasePushLockEx(a2 + 656, 0LL);
          v38 = v8;
        }
        else
        {
          RtlAvlInsertNodeEx(*(_QWORD *)(v19 + 96) + 1344LL, v23, v24, *(_QWORD *)(v19 + 104) + 256LL);
          ++*(_DWORD *)(*(_QWORD *)(v19 + 96) + 1352LL);
          *(_DWORD *)(v19 + 4) |= 0x40u;
          if ( (v6 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 28));
            *v7 |= 4u;
          }
          ExReleasePushLockEx(a2 + 656, 0LL);
          v8 = v19;
          v38 = v19;
          v27 = 0;
        }
        if ( v27 )
        {
          if ( v19 )
          {
            if ( (*(_DWORD *)(v19 + 4) & 0x40) != 0 )
            {
              v29 = *(_QWORD *)(v19 + 96);
              RtlAvlRemoveNode(v29 + 1344, *(_QWORD *)(v19 + 104) + 256LL);
              --*(_DWORD *)(v29 + 1352);
              *(_DWORD *)(v19 + 4) &= ~0x40u;
            }
            v30 = *(_QWORD **)(v19 + 328);
            if ( v30 )
            {
              TxfDereferenceTxfFcb(v30, 0);
              *(_QWORD *)(v19 + 328) = 0LL;
            }
          }
          LOBYTE(v28) = 1;
          NtfsDereferenceMftView(a2, (__int64 *)va, v28);
          if ( v19 && v32 )
            NtfsReleaseFcbEx(a1, v19, 1);
          NtfsDeleteNonpagedFcb(NonpagedFcb);
          if ( P )
            ExFreePoolWithTag(P, 0);
        }
        v9 = 0;
      }
LABEL_101:
      v5 = a2;
      goto LABEL_102;
    }
    break;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
LABEL_20:
    if ( v10 )
      goto LABEL_25;
    v13 = *(_QWORD *)(v8 + 96);
    RtlAvlRemoveNode(v13 + 1344, *(_QWORD *)(v8 + 104) + 256LL);
    --*(_DWORD *)(v13 + 1352);
    *(_DWORD *)(v8 + 4) &= ~0x40u;
    LOBYTE(v14) = 1;
    v15 = a2;
    NtfsDereferenceMftView(a2, v8 + 8, v14);
    v8 = 0LL;
    goto LABEL_41;
  }
  v12 = *v7 | 2;
  *v7 = v12;
  if ( (v6 & 0x10) == 0 )
  {
    if ( (v6 & 4) != 0 )
    {
      v8 = 0LL;
      goto LABEL_102;
    }
    ++NtfsFailedDIPRemoved;
    goto LABEL_20;
  }
  if ( (v6 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 28));
    *v7 |= 4u;
    v12 = *v7;
  }
  if ( (v6 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v8);
    *v7 |= 8u;
    v12 = *v7;
  }
  *v7 = v12 | 1;
LABEL_102:
  if ( v9 )
    ExReleasePushLockEx(v5 + 656, 0LL);
  return v8;
}
