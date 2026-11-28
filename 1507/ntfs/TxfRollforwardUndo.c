/*
 * XREFs of TxfRollforwardUndo @ 0x1C011A48C
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0043E20 (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0023EC0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C0038FD0 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0041EC0 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0044D40 (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01133B4 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0116C94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0117A70 (TxfCreateIrpContextForRecovery.c)
 *     TxfFlushToLsn @ 0x1C011B344 (TxfFlushToLsn.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C011B420 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C011B6D0 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  int v5; // esi
  __int64 v6; // r13
  __int64 v7; // r14
  _QWORD *v8; // rsi
  int KtmResourceManagerObject; // eax
  char v10; // cl
  __int64 v11; // rsi
  __int64 v12; // rbx
  unsigned int v13; // r9d
  int v14; // r8d
  __int64 v15; // r14
  char v16; // r13
  unsigned int v17; // r9d
  int v18; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // r9d
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  __int64 v35; // [rsp+50h] [rbp-2B8h] BYREF
  CLFS_LSN v36[3]; // [rsp+58h] [rbp-2B0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-298h] BYREF
  _QWORD *v38; // [rsp+78h] [rbp-290h]
  _BYTE v39[48]; // [rsp+80h] [rbp-288h] BYREF
  _BYTE v40[4]; // [rsp+B0h] [rbp-258h] BYREF
  int v41; // [rsp+B4h] [rbp-254h]
  int v42; // [rsp+B8h] [rbp-250h]
  int v43; // [rsp+BCh] [rbp-24Ch]

  v36[1].ullOffset = a1;
  memset(v39, 0, 40);
  v36[2].ullOffset = (ULONGLONG)v40;
  v36[0].ullOffset = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3147010);
    return 3221225485LL;
  }
  else
  {
    if ( (v2 & 2) != 0 )
    {
      result = TxfCreateIrpContextForRecovery(a1, (__int64)v40, (__int64)v39);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId((__int64)v40, a1);
      if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
      {
        v5 = 2097219;
        v6 = 0x408000001LL;
        v7 = 0x800000041LL;
        goto LABEL_6;
      }
      DbgPrintEx(
        0x82u,
        0,
        "%s:%d -- TxF corruption detected, %s == 0x%x",
        "TxfRecovery.c",
        1329,
        "Status",
        MarshallingArea);
      v6 = 0x408000001LL;
      if ( MarshallingArea == -1073741801
        || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
        v5 = 2097219;
        v7 = 0x800000041LL;
        goto LABEL_120;
      }
      if ( MarshallingArea == -1072037845
        || MarshallingArea == -1073741202
        || MarshallingArea == -1073741435
        || MarshallingArea == -1073741496 )
      {
        v7 = 0x800000041LL;
      }
      else
      {
        v7 = 0x800000041LL;
        if ( (unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v7, MarshallingArea + 1073741667) )
        {
          v5 = 2097219;
          if ( ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v5, MarshallingArea + 1073741811))
            && MarshallingArea != -2147483626
            && MarshallingArea != -1072037841 )
          {
            goto LABEL_120;
          }
          goto LABEL_118;
        }
      }
      v5 = 2097219;
LABEL_118:
      ++*((_DWORD *)TxfData + 4);
LABEL_120:
      MarshallingArea = TxfHandleRecoveryError((__int64)v40, a1, 1, MarshallingArea, 0LL);
LABEL_6:
      if ( MarshallingArea < 0 )
      {
        v31 = 3147063;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v40);
          v41 |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v41 &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1355,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v5, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v40, a1, 2, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v31 = 3147089;
            goto LABEL_123;
          }
          NtfsPurgeFileRecordCache((__int64)v40);
          v41 |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PagedPool,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          v41 &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1387,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v5, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v40, a1, 2, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v31 = 3147121;
            goto LABEL_123;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v40, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1414,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037845
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -1073741435
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v7, MarshallingArea + 1073741667)
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v5, MarshallingArea + 1073741811)
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v40, a1, 4, MarshallingArea, 0LL);
        }
        if ( MarshallingArea < 0 )
        {
          v31 = 3147148;
        }
        else
        {
          v8 = *(_QWORD **)(a1 + 168);
          v38 = v8;
          while ( v8 != (_QWORD *)(a1 + 168) )
          {
            v12 = (__int64)(v8 - 15);
            v35 = v12;
            v8 = (_QWORD *)*v8;
            v38 = v8;
            if ( (*(_DWORD *)(v12 + 16) & 9) != 1 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL), 1u);
              *(_DWORD *)(v12 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v40, v12);
              TxfDereferenceTransaction(&v35, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v13 = 3147206;
                v14 = MarshallingArea;
LABEL_21:
                TxfHardErrorFcn((__int64)v40, a1, v14, v13);
                v10 = 0;
                goto LABEL_95;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((unsigned int)v40, a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v13 = 3147227;
            v14 = KtmResourceManagerObject;
            goto LABEL_21;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v10 = 1;
          v11 = *(_QWORD *)(a1 + 152);
          v35 = v11;
          while ( v11 )
          {
            if ( (*(_DWORD *)(v11 + 16) & 0x2000) == 0 )
            {
              while ( 1 )
              {
                if ( !v11 )
                  goto LABEL_15;
                if ( !v10 )
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
                v15 = v11;
                v37 = v11;
                v11 = *(_QWORD *)(v11 + 104);
                v35 = v11;
                while ( v11 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
                {
                  v11 = *(_QWORD *)(v11 + 104);
                  v35 = v11;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
                v16 = 1;
                if ( (*(_DWORD *)(v15 + 16) & 0x4001) != 0 )
                {
                  if ( *(_QWORD *)(v15 + 240) )
                  {
                    if ( (*(_DWORD *)(v15 + 16) & 0x4001) == 0x4001 )
                    {
                      v16 = 0;
                    }
                    else
                    {
                      if ( !TxfRmInForcedRecovery(a1) )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (!v40 || (v43 & 0x100000) == 0) )
                        {
                          WPP_SF_sq_guid_(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xAu,
                            (__int64)&WPP_14c498aeaf8f4de693a667c6b36cb9e2_Traceguids,
                            "TxfRollforwardUndo",
                            a1,
                            a1 + 672);
                        }
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, -1072103418, 3147343);
                        MarshallingArea = -1072103418;
                        goto LABEL_47;
                      }
                      DbgPrintEx(
                        0x82u,
                        0,
                        "%s:%d -- TxF corruption detected, %s == 0x%x",
                        "TxfRecovery.c",
                        1619,
                        "Status",
                        MarshallingArea);
                      if ( MarshallingArea == -1073741801
                        || (v19 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v19 <= 0x22)
                        && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
                      {
                        ++*((_DWORD *)TxfData + 3);
                      }
                      else if ( MarshallingArea == -1072037845
                             || MarshallingArea == -1073741202
                             || MarshallingArea == -1073741435
                             || MarshallingArea == -1073741496
                             || (v21 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v21 <= 0x23)
                             && (v22 = 0x800000041LL, _bittest64(&v22, v21))
                             || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                             && (v23 = 2097219, _bittest(&v23, MarshallingArea + 1073741811))
                             || MarshallingArea == -2147483626
                             || MarshallingArea == -1072037841 )
                      {
                        ++*((_DWORD *)TxfData + 4);
                      }
                      v24 = TxfHandleRecoveryError((__int64)v40, a1, 8, 0xC0190006, (__int16 *)v15);
                      MarshallingArea = v24;
                      if ( v24 < 0 )
                      {
                        v17 = 3147356;
                        v18 = v24;
                        goto LABEL_46;
                      }
                    }
                  }
                  else
                  {
                    v16 = 1;
                  }
                }
                if ( *(_QWORD *)(v15 + 88) != v15 + 88 )
                {
                  if ( !TxfRmInForcedRecovery(a1) )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v40, -1072103376, 3147394);
                    ExRaiseStatus(-1072103376);
                  }
                  DbgPrintEx(
                    0x82u,
                    0,
                    "%s:%d -- TxF corruption detected, %s == 0x%x",
                    "TxfRecovery.c",
                    1669,
                    "Status",
                    MarshallingArea);
                  if ( MarshallingArea == -1073741801
                    || (v25 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v25 <= 0x22)
                    && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
                  {
                    ++*((_DWORD *)TxfData + 3);
                  }
                  else if ( MarshallingArea == -1072037845
                         || MarshallingArea == -1073741202
                         || MarshallingArea == -1073741435
                         || MarshallingArea == -1073741496
                         || (v27 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v27 <= 0x23)
                         && (v28 = 0x800000041LL, _bittest64(&v28, v27))
                         || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                         && (v29 = 2097219, _bittest(&v29, MarshallingArea + 1073741811))
                         || MarshallingArea == -2147483626
                         || MarshallingArea == -1072037841 )
                  {
                    ++*((_DWORD *)TxfData + 4);
                  }
                  v30 = TxfHandleRecoveryError((__int64)v40, a1, 16, 0xC0190030, (__int16 *)v15);
                  MarshallingArea = v30;
                  if ( v30 < 0 )
                  {
                    TxfHardErrorFcn((__int64)v40, a1, v30, 0x30068Eu);
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v40, -1072103376, 3147407);
                    ExRaiseStatus(-1072103376);
                  }
                }
                if ( v16 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL), 1u);
                  *(_DWORD *)(v15 + 436) |= 1u;
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
                  MarshallingArea = TxfTransMgrAbort(v40, v15);
                  TxfDereferenceTransaction(&v37, 0);
                  if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
                  {
                    v17 = 3147446;
                    v18 = MarshallingArea;
LABEL_46:
                    TxfHardErrorFcn((__int64)v40, a1, v18, v17);
LABEL_47:
                    v10 = 0;
                    goto LABEL_15;
                  }
                }
                v10 = 0;
              }
            }
            v11 = *(_QWORD *)(v11 + 104);
            v35 = v11;
          }
LABEL_15:
          v6 = 0x408000001LL;
LABEL_95:
          if ( v10 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v36[0].ullOffset = _InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(a1 + 464),
                                 NtfsLarge0.QuadPart,
                                 NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            ((void (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(a1, (CLFS_LSN)v36[0].ullOffset);
            TxfUpdateHighestFlushedLsn(a1, v36);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((__int64)v40, a1, 6, 0LL, v36, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1768,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v32 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v32 <= 0x23)
                     && (v33 = 0x800000041LL, _bittest64(&v33, v32))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v34 = 2097219, _bittest(&v34, MarshallingArea + 1073741811))
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v40, a1, 32, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
LABEL_202:
              v42 &= ~0x10000u;
              NtfsCleanupIrpContext((__int64)v40, 0LL);
              return (unsigned int)MarshallingArea;
            }
            v31 = 3147502;
          }
          else
          {
            v31 = 3147465;
          }
        }
      }
LABEL_123:
      TxfHardErrorFcn((__int64)v40, a1, MarshallingArea, v31);
      goto LABEL_202;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276, 3147019);
    return 1075380276LL;
  }
}
