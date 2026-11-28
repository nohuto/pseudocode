/*
 * XREFs of TxfRollforwardUndo @ 0x1402A322C
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x14010153C (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     TxfHandleRecoveryError @ 0x140036194 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x1400366E0 (TxfRmInForcedRecovery.c)
 *     TxfUpdateHighestFlushedLsn @ 0x14004135C (TxfUpdateHighestFlushedLsn.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     Feature_3389489465__private_IsEnabledDeviceUsageNoInline @ 0x140052350 (Feature_3389489465__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1400FDCBC (TxfCreateKtmResourceManagerObject.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1401E6F58 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateIrpContextForRecovery @ 0x14023E490 (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfScanForHighestTxfFileId @ 0x14026A66C (TxfScanForHighestTxfFileId.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // r14
  int v6; // esi
  __int64 v7; // r13
  unsigned int v8; // r9d
  _QWORD *v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r9d
  int v13; // r8d
  char v14; // r8
  int KtmResourceManagerObject; // eax
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // r14
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ecx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // eax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  __int64 v36; // [rsp+50h] [rbp-318h] BYREF
  CLFS_LSN v37[3]; // [rsp+58h] [rbp-310h] BYREF
  __int64 v38; // [rsp+70h] [rbp-2F8h] BYREF
  _OWORD v39[2]; // [rsp+78h] [rbp-2F0h] BYREF
  __int64 v40; // [rsp+98h] [rbp-2D0h]
  int v41[164]; // [rsp+A0h] [rbp-2C8h] BYREF

  v37[1].ullOffset = a1;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  memset(v41, 0, sizeof(v41));
  v37[2].ullOffset = (ULONGLONG)v41;
  v37[0].ullOffset = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x300512u);
    return 3221225485LL;
  }
  if ( (v2 & 2) != 0 )
  {
    result = TxfCreateIrpContextForRecovery(a1, (__int64)v41, (__int64)v39);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 128) |= 4u;
    MarshallingArea = TxfScanForHighestTxfFileId((__int64)v41, a1);
    if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
    {
      v6 = 2097219;
      v5 = 0x408000001LL;
      v7 = 0x800000041LL;
LABEL_32:
      if ( MarshallingArea >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v41);
          v41[1] |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v41[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1371,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2LL, (unsigned int)MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147105;
            goto LABEL_34;
          }
          NtfsPurgeFileRecordCache((__int64)v41);
          v41[1] |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PoolType,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          v41[1] &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1403,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2LL, (unsigned int)MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147137;
            goto LABEL_34;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v41, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1430,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037841
                 || MarshallingArea == -1072037845
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v6, MarshallingArea + 1073741811)
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v7, MarshallingArea + 1073741667)
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 4LL, (unsigned int)MarshallingArea, 0LL);
        }
        if ( MarshallingArea >= 0 )
        {
          v9 = *(_QWORD **)(a1 + 168);
          while ( 1 )
          {
            v10 = v9;
            if ( v9 == (_QWORD *)(a1 + 168) )
              break;
            v11 = (__int64)(v9 - 15);
            v36 = v11;
            v9 = (_QWORD *)*v9;
            if ( (*(_DWORD *)(v11 + 16) & 9) != 1 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(v10 - 12) + 80LL), 1u);
              *((_DWORD *)v10 + 79) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(v10 - 12) + 80LL));
              MarshallingArea = TxfTransMgrAbort((__int64)v41, v11);
              if ( !(unsigned int)Feature_3389489465__private_IsEnabledDeviceUsageNoInline()
                || MarshallingArea >= 0
                || !TxfRmInForcedRecovery(a1) )
              {
                TxfDereferenceTransaction(&v36, 0);
              }
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v12 = 3147236;
LABEL_107:
                v13 = MarshallingArea;
LABEL_108:
                TxfHardErrorFcn((__int64)v41, a1, v13, v12);
LABEL_109:
                v14 = 0;
                goto LABEL_182;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)v41, a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v12 = 3147257;
LABEL_113:
            v13 = KtmResourceManagerObject;
            goto LABEL_108;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v14 = 1;
          v16 = *(_QWORD *)(a1 + 152);
          v36 = v16;
          v17 = v16;
          v18 = v16;
          v19 = v16;
          while ( v17 && (*(_DWORD *)(v18 + 16) & 0x2000) != 0 )
          {
            v16 = *(_QWORD *)(v19 + 104);
            v18 = v16;
            v17 = v16;
            v36 = v16;
            v19 = v16;
          }
          while ( v16 )
          {
            if ( !v14 )
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
            v20 = v16;
            v38 = v16;
            v21 = *(_QWORD *)(v16 + 104);
            v16 = v21;
            v36 = v21;
            v22 = v21;
            v23 = v21;
            while ( v21 && (*(_DWORD *)(v22 + 16) & 0x2000) != 0 )
            {
              v16 = *(_QWORD *)(v23 + 104);
              v22 = v16;
              v21 = v16;
              v36 = v16;
              v23 = v16;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
            v24 = 1;
            if ( (*(_DWORD *)(v20 + 16) & 0x4001) != 0 && *(_QWORD *)(v20 + 240) )
            {
              if ( (*(_DWORD *)(v20 + 16) & 0x4001) == 0x4001 )
              {
                v24 = 0;
              }
              else
              {
                if ( !TxfRmInForcedRecovery(a1) )
                {
                  if ( (*(_QWORD *)&v41[4] & 0x100000LL) == 0
                    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v25, &txfrecovery_c1637, "TxfRollforwardUndo", a1, a1 + 672);
                  }
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x30066Du);
                  MarshallingArea = -1072103418;
                  goto LABEL_109;
                }
                DbgPrintEx(
                  0x82u,
                  0,
                  "%s:%d -- TxF corruption detected, %s == 0x%x",
                  "TxfRecovery.c",
                  1649,
                  "Status",
                  MarshallingArea);
                if ( MarshallingArea == -1073741801
                  || (v26 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v26 <= 0x22)
                  && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( MarshallingArea == -1072037841
                       || MarshallingArea == -1072037845
                       || MarshallingArea == -1073741496
                       || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                       && (v28 = 2097219, _bittest(&v28, MarshallingArea + 1073741811))
                       || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                       && _bittest64(&v7, MarshallingArea + 1073741667)
                       || MarshallingArea == -1073741202
                       || MarshallingArea == -2147483626
                       || MarshallingArea == -1073741435 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                KtmResourceManagerObject = TxfHandleRecoveryError((__int64)v41, a1, 8LL, 3222863878LL, v20);
                MarshallingArea = KtmResourceManagerObject;
                if ( KtmResourceManagerObject < 0 )
                {
                  v12 = 3147386;
                  goto LABEL_113;
                }
              }
            }
            if ( *(_QWORD *)(v20 + 88) != v20 + 88 )
            {
              if ( !TxfRmInForcedRecovery(a1) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v41, 0xC0190030, 0x3006A0u);
                ExRaiseStatus(-1072103376);
              }
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1699,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v29 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v29 <= 0x22)
                && (v30 = 0x408000001LL, _bittest64(&v30, v29)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037841
                     || MarshallingArea == -1072037845
                     || MarshallingArea == -1073741496
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v31 = 2097219, _bittest(&v31, MarshallingArea + 1073741811))
                     || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                     && _bittest64(&v7, MarshallingArea + 1073741667)
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              v32 = TxfHandleRecoveryError((__int64)v41, a1, 16LL, 3222863920LL, v20);
              MarshallingArea = v32;
              if ( v32 < 0 )
              {
                TxfHardErrorFcn((__int64)v41, a1, v32, 0x3006ACu);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v41, 0xC0190030, 0x3006ADu);
                ExRaiseStatus(-1072103376);
              }
            }
            if ( v24 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL), 1u);
              *(_DWORD *)(v20 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort((__int64)v41, v20);
              TxfDereferenceTransaction(&v38, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v12 = 3147476;
                goto LABEL_107;
              }
            }
            v14 = 0;
          }
LABEL_182:
          if ( v14 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v37[0].ullOffset = _InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(a1 + 464),
                                 NtfsLarge0.QuadPart,
                                 NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            TxfFlushToLsn(a1, v37[0].ullOffset);
            TxfUpdateHighestFlushedLsn(a1, v37);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)v41, a1, 6, 0LL, v37, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1798,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (v33 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v33 <= 0x22)
                && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037841
                     || MarshallingArea == -1072037845
                     || MarshallingArea == -1073741496
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v35 = 2097219, _bittest(&v35, MarshallingArea + 1073741811))
                     || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                     && _bittest64(&v7, MarshallingArea + 1073741667)
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 32LL, (unsigned int)MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
              goto LABEL_208;
            }
            v8 = 3147532;
          }
          else
          {
            v8 = 3147495;
          }
        }
        else
        {
          v8 = 3147164;
        }
      }
      else
      {
        v8 = 3147079;
      }
LABEL_34:
      TxfHardErrorFcn((__int64)v41, a1, MarshallingArea, v8);
LABEL_208:
      v41[3] &= ~0x10000u;
      NtfsCleanupIrpContext((__int64)v41, 0);
      return (unsigned int)MarshallingArea;
    }
    DbgPrintEx(
      0x82u,
      0,
      "%s:%d -- TxF corruption detected, %s == 0x%x",
      "TxfRecovery.c",
      1345,
      "Status",
      MarshallingArea);
    v5 = 0x408000001LL;
    if ( MarshallingArea == -1073741801
      || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
    {
      ++*((_DWORD *)TxfData + 3);
      v6 = 2097219;
      v7 = 0x800000041LL;
      goto LABEL_30;
    }
    if ( MarshallingArea == -1072037841 || MarshallingArea == -1072037845 )
    {
      v6 = 2097219;
    }
    else
    {
      v6 = 2097219;
      if ( MarshallingArea != -1073741496
        && ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v6, MarshallingArea + 1073741811)) )
      {
        v7 = 0x800000041LL;
        if ( ((unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v7, MarshallingArea + 1073741667))
          && MarshallingArea != -1073741202
          && MarshallingArea != -2147483626
          && MarshallingArea != -1073741435 )
        {
          goto LABEL_30;
        }
        goto LABEL_28;
      }
    }
    v7 = 0x800000041LL;
LABEL_28:
    ++*((_DWORD *)TxfData + 4);
LABEL_30:
    MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 1LL, (unsigned int)MarshallingArea, 0LL);
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x30051Bu);
  return 1075380276LL;
}
