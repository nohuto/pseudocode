/*
 * XREFs of NtfsCreateFcb
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsBuildRelativeName
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsCreatePrerestartScb
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeSecurityFile
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsRemoveSupersededTarget
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsWalkUpTree
 *     TxfBuildIsolatedNormalizedName
 *     TxfCreateAndAcquireFcb
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfIsNameVisibleInParent
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveFcbHoldingFcbTable
 *     NtfsCreateNonpagedFcb
 *     NtfsDeleteNonpagedFcb
 *     NtfsDereferenceMftView
 *     NtfsRaiseStatusInternal
 *     NtfsReferenceMftView
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateTxfFcb
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfFcb
 */

__int64 NtfsCreateFcb(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int *v3; // rbx
  __int64 v5; // rdi
  char v6; // r13
  int *v7; // r14
  __int64 v8; // rsi
  char v9; // r15
  char v10; // r10
  _QWORD *v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rax
  _QWORD *v16; // rax
  int v17; // ecx
  __int64 v18; // r15
  _DWORD *v19; // rsi
  __int64 v20; // rax
  char *NonpagedFcb; // rdi
  _QWORD *v22; // rdx
  __int64 v23; // r8
  char v24; // r11
  _QWORD *v25; // rax
  char v26; // bl
  __int64 v27; // rbx
  _QWORD *v28; // rcx
  char v30; // [rsp+31h] [rbp-97h]
  _DWORD *P; // [rsp+40h] [rbp-88h]
  int v32; // [rsp+48h] [rbp-80h] BYREF
  __int64 v33; // [rsp+50h] [rbp-78h]
  _QWORD *v34; // [rsp+58h] [rbp-70h]
  _QWORD *v35; // [rsp+60h] [rbp-68h]
  __int64 v36; // [rsp+68h] [rbp-60h]
  char *v37; // [rsp+70h] [rbp-58h]
  int *v38; // [rsp+78h] [rbp-50h]
  __int64 v39; // [rsp+80h] [rbp-48h]
  int *v42; // [rsp+E8h] [rbp+20h] BYREF
  __int64 v43; // [rsp+F0h] [rbp+28h]
  int *v44; // [rsp+F8h] [rbp+30h]
  va_list va1; // [rsp+100h] [rbp+38h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v42 = va_arg(va1, int *);
  v43 = va_arg(va1, _QWORD);
  v44 = va_arg(va1, int *);
  v3 = v42;
  v5 = a2;
  v6 = v43;
  v32 = 0;
  v30 = 0;
  v37 = 0LL;
  v7 = &v32;
  if ( v44 )
  {
    v7 = v44;
  }
  *v7 = 0;
  v8 = 0LL;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
  v9 = 1;
  v10 = 1;
  while ( 2 )
  {
    v11 = *(_QWORD **)(v5 + 1344);
    v34 = v11;
    if ( !v11 )
    {
      goto LABEL_35;
    }
    while ( 1 )
    {
      v44 = v3;
      v33 = *(v11 - 2);
      if ( ((unsigned __int64)v3 & 0xFFFFFFFFFFFFLL) >= (v33 & 0xFFFFFFFFFFFFuLL) )
      {
        if ( ((unsigned __int64)v3 & 0xFFFFFFFFFFFFLL) > (v33 & 0xFFFFFFFFFFFFuLL) )
        {
          goto LABEL_31;
        }
        if ( HIWORD(v3) >= HIWORD(v33) )
        {
          break;
        }
      }
      v16 = (_QWORD *)*v11;
LABEL_33:
      v11 = v16;
      if ( !v16 )
      {
        goto LABEL_35;
      }
      v34 = v16;
    }
    if ( HIWORD(v3) > HIWORD(v33) )
    {
LABEL_31:
      v16 = (_QWORD *)v11[1];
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
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 656), 0);
          v9 = 1;
          v10 = 0;
          continue;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
        v15 = *(_QWORD *)(v8 + 320);
        if ( v15 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v15 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v8 + 320) + 64LL), 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb(*(char **)(v8 + 320));
          }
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
      v14 = a2;
LABEL_41:
      v36 = 0LL;
      ExReleasePushLockEx(v14 + 656, 0LL);
      v9 = 0;
      if ( v6 >= 0 )
      {
        LOBYTE(v44) = (v6 & 2) != 0;
        LODWORD(v33) = v6 & 8;
        if ( (v6 & 1) != 0 || (unsigned int)v3 <= 8 && (v17 = 323, _bittest(&v17, (unsigned int)v3)) )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)528, 0x168uLL, 'fftN');
          v18 = (__int64)P;
          memset(P, 0, 0x168uLL);
          if ( (v6 & 1) != 0 )
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x220C26u);
              }
              NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231334LL);
            }
            v19 = P;
            P[1] |= 4u;
          }
          else
          {
            v19 = P;
          }
          v19[1] |= 2u;
        }
        else if ( (v6 & 2) != 0 )
        {
          P = ExAllocateFromLookasideListEx(&NtfsFcbIndexLookasideList);
          v18 = (__int64)P;
          memset(P, 0, 0x640uLL);
          P[1] |= 0x400u;
        }
        else
        {
          P = ExAllocateFromLookasideListEx(&NtfsFcbDataLookasideList);
          v18 = (__int64)P;
          memset(P, 0, 0x570uLL);
          P[1] |= 0x200u;
        }
        *(_DWORD *)v18 = 23594754;
        *(_QWORD *)(v18 + 56) = v18 + 48;
        *(_QWORD *)(v18 + 48) = v18 + 48;
        *(_QWORD *)(v18 + 96) = a2;
        if ( *(_QWORD *)(v18 + 320) != a3 )
        {
          if ( a3 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
          }
          v20 = *(_QWORD *)(v18 + 320);
          if ( v20 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v20 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v18 + 320) + 64LL), 0xFFFFFFFF) == 1 )
            {
              TxfDeleteTxfRmcb(*(char **)(v18 + 320));
            }
          }
          *(_QWORD *)(v18 + 320) = a3;
        }
        *(_QWORD *)(v18 + 8) = v3;
        *(_QWORD *)(v18 + 72) = v18 + 64;
        *(_QWORD *)(v18 + 64) = v18 + 64;
        *(_QWORD *)(v18 + 344) = 0LL;
        *(_QWORD *)(v18 + 200) = 0LL;
        *(_QWORD *)(v18 + 216) = 0LL;
        NonpagedFcb = (char *)NtfsCreateNonpagedFcb(v18, (char)v44);
        *(_QWORD *)(v18 + 104) = NonpagedFcb;
        v37 = NonpagedFcb;
        if ( !NonpagedFcb )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C7Fu);
          }
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231423LL);
        }
        NtfsReferenceMftView(a2, (int **)va);
        if ( (_DWORD)v33 || (unsigned int)v3 < 0x10 )
        {
          *(_DWORD *)(v18 + 4) |= 0x10000100u;
        }
        if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
        {
          *(_DWORD *)(v18 + 4) |= 0x80u;
        }
        if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
        {
          *(_DWORD *)(v18 + 4) |= 0x8000000u;
        }
        *(_BYTE *)(v18 + 232) = -1;
        *(_QWORD *)(v18 + 328) = TxfCreateTxfFcb(
                                   *(_QWORD *)(v18 + 96),
                                   0LL,
                                   (int **)va,
                                   *(_WORD *)(v18 + 4) & 0x400,
                                   0,
                                   1);
        if ( (v6 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcb(a1, v18, 0LL, 5);
          v30 = 1;
          *v7 |= 8u;
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
        v22 = *(_QWORD **)(a2 + 1344);
        v35 = v22;
        LOBYTE(v23) = 0;
        v24 = 0;
        if ( v22 )
        {
          while ( 1 )
          {
            v38 = v3;
            v39 = *(v22 - 2);
            if ( ((unsigned __int64)v3 & 0xFFFFFFFFFFFFLL) < (v39 & 0xFFFFFFFFFFFFuLL) )
            {
              break;
            }
            if ( ((unsigned __int64)v3 & 0xFFFFFFFFFFFFLL) <= (v39 & 0xFFFFFFFFFFFFuLL) )
            {
              if ( HIWORD(v3) < HIWORD(v39) )
              {
                break;
              }
              if ( HIWORD(v3) <= HIWORD(v39) )
              {
                v24 = 1;
                goto LABEL_78;
              }
            }
            v25 = (_QWORD *)v22[1];
            if ( !v25 )
            {
              LOBYTE(v23) = 1;
              goto LABEL_78;
            }
LABEL_85:
            v22 = v25;
            v35 = v25;
          }
          v25 = (_QWORD *)*v22;
          if ( !*v22 )
          {
            goto LABEL_78;
          }
          goto LABEL_85;
        }
LABEL_78:
        if ( v24 )
        {
          v8 = *(v22 - 1);
          if ( (v6 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v8 + 28));
            *v7 |= 4u;
          }
          if ( (v6 & 0x40) != 0 )
          {
            NtfsReleaseFcbEx(a1, v18, 1);
            v30 = 0;
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v8);
          }
          v26 = 1;
          *v7 |= 1u;
          ExReleasePushLockEx(a2 + 656, 0LL);
          v36 = v8;
        }
        else
        {
          RtlAvlInsertNodeEx(*(_QWORD *)(v18 + 96) + 1344LL, (__int64)v22, v23, *(_QWORD *)(v18 + 104) + 256LL);
          ++*(_DWORD *)(*(_QWORD *)(v18 + 96) + 1352LL);
          *(_DWORD *)(v18 + 4) |= 0x40u;
          if ( (v6 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 28));
            *v7 |= 4u;
          }
          ExReleasePushLockEx(a2 + 656, 0LL);
          v8 = v18;
          v36 = v18;
          v26 = 0;
        }
        if ( v26 )
        {
          if ( v18 )
          {
            if ( (*(_DWORD *)(v18 + 4) & 0x40) != 0 )
            {
              v27 = *(_QWORD *)(v18 + 96);
              RtlAvlRemoveNode(v27 + 1344, *(_QWORD *)(v18 + 104) + 256LL);
              --*(_DWORD *)(v27 + 1352);
              *(_DWORD *)(v18 + 4) &= ~0x40u;
            }
            v28 = *(_QWORD **)(v18 + 328);
            if ( v28 )
            {
              TxfDereferenceTxfFcb(v28, 0);
              *(_QWORD *)(v18 + 328) = 0LL;
            }
          }
          NtfsDereferenceMftView(a2, (int **)va, 1);
          if ( v18 && v30 )
          {
            NtfsReleaseFcbEx(a1, v18, 1);
          }
          NtfsDeleteNonpagedFcb(NonpagedFcb);
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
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
    {
      goto LABEL_25;
    }
    v13 = *(_QWORD *)(v8 + 96);
    RtlAvlRemoveNode(v13 + 1344, *(_QWORD *)(v8 + 104) + 256LL);
    --*(_DWORD *)(v13 + 1352);
    *(_DWORD *)(v8 + 4) &= ~0x40u;
    v14 = a2;
    NtfsDereferenceMftView(a2, (_DWORD *)(v8 + 8), 1);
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
  {
    ExReleasePushLockEx(v5 + 656, 0LL);
  }
  return v8;
}
