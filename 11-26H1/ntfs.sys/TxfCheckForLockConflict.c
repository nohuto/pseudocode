/*
 * XREFs of TxfCheckForLockConflict
 * Callers:
 *     NtfsCheckExistingFile
 *     NtfsCheckFileForDelete
 *     NtfsRemoveSupersededTarget
 * Callees:
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     NtfsDecrementFcbCloseCount
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfVscb
 *     TxfRaiseAndAbortAtTopLevelPriv
 */

__int64 __fastcall TxfCheckForLockConflict(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  char v8; // r13
  unsigned int v9; // r15d
  char v10; // r14
  int v11; // r8d
  bool v12; // dl
  __int64 v13; // rsi
  volatile signed __int32 *v14; // rdi
  int v15; // r8d
  volatile signed __int32 *v16; // rax
  int v17; // ecx
  __int64 i; // rax
  volatile signed __int32 *v19; // rcx
  volatile signed __int32 *v20; // rdx
  __int64 v21; // rax
  ULONG HaveUserWritableReferences; // eax
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rcx
  BOOLEAN CanFileBeTruncated; // al
  __int64 v28; // r15
  __int64 v29; // r11
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r14
  char v33; // cl
  __int64 v34; // r13
  int v35; // r9d
  _DWORD *v36; // rdx
  unsigned int v37; // edx
  __int64 v38; // r15
  __int64 j; // rcx
  __int64 v40; // rax
  _QWORD *v42; // rax
  _WORK_QUEUE_ITEM *v43; // rdi
  __int64 v44; // rax
  __int64 v45; // [rsp+20h] [rbp-138h]
  __int64 v46; // [rsp+30h] [rbp-128h]
  __int64 v47; // [rsp+50h] [rbp-108h]
  __int64 v48; // [rsp+58h] [rbp-100h]
  bool v49; // [rsp+60h] [rbp-F8h]
  int v50; // [rsp+64h] [rbp-F4h]
  __int64 v51; // [rsp+78h] [rbp-E0h]
  volatile signed __int32 *v52; // [rsp+80h] [rbp-D8h]
  __int64 v53; // [rsp+80h] [rbp-D8h]
  __int64 v54; // [rsp+90h] [rbp-C8h]

  v8 = 0;
  v9 = 0;
  v10 = 1;
  v11 = *(_DWORD *)(a1 + 436);
  v12 = (a4 & 0x10D0116) != 0 || (v11 & 6) != 0;
  v49 = v12;
  v13 = 0LL;
  v14 = 0LL;
  if ( (v11 & 8) != 0 )
  {
    return 0LL;
  }
  if ( *(_WORD *)a3 != 1794 )
  {
    v14 = a3;
    a3 = (volatile signed __int32 *)*((_QWORD *)a3 + 23);
  }
  v15 = *((_DWORD *)a3 + 71);
  v50 = v15;
  if ( (*(_DWORD *)(*((_QWORD *)a3 + 12) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*((_QWORD *)a3 + 40) + 132LL), 4, 4) != 2 )
  {
    v44 = a2;
    if ( !v12 )
    {
      v44 = 0LL;
    }
    a2 = v44;
  }
  if ( v14 )
  {
    v16 = v14 + 53;
  }
  else
  {
    v16 = a3 + 6;
  }
  _InterlockedIncrement(v16);
  while ( 1 )
  {
LABEL_8:
    if ( !v10 )
    {
      goto LABEL_9;
    }
    v10 = 0;
    if ( v9 )
    {
      goto LABEL_141;
    }
    v13 = *((_QWORD *)a3 + 41);
    if ( !v13 )
    {
      goto LABEL_12;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v8 = 1;
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      break;
    }
    v17 = 0;
    for ( i = *(_QWORD *)(v13 + 32); i; i = *(_QWORD *)(i + 72) )
    {
      v17 += *(_DWORD *)(i + 32);
    }
    v12 = v49;
    if ( a2 || !v49 || a6 )
    {
      if ( v17 )
      {
        goto LABEL_141;
      }
      v15 = v50;
    }
    else
    {
      v9 = 0;
      if ( v17 )
      {
        v23 = *(_QWORD *)(v13 + 32);
        v53 = v23;
        while ( v23 )
        {
          v24 = *(_QWORD *)(v23 + 56);
          v51 = v24;
          while ( v24 && !v9 )
          {
            v25 = v24;
            v54 = v24;
            _InterlockedIncrement((volatile signed __int32 *)(v24 + 4));
            v26 = *(_QWORD *)(v24 + 24);
            if ( v26 )
            {
              if ( *(_DWORD *)(v24 + 12)
                || (CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v26 + 16), 0LL),
                    v24 = v51,
                    !CanFileBeTruncated) )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
                {
                  v28 = *((_QWORD *)v14 + 24);
                  v29 = *(_QWORD *)(v28 + 248);
                  v30 = *(unsigned __int16 *)(v29 + 6);
                  if ( v30 > 0x40 || (v30 & 1) != 0 )
                  {
                    LOWORD(v30) = 0;
                  }
                  LODWORD(v48) = *(_DWORD *)(v24 + 12);
                  LODWORD(v47) = a4;
                  LODWORD(v46) = (unsigned __int16)v30 >> 1;
                  LODWORD(v45) = *(unsigned __int16 *)(v28 + 7872) >> 1;
                  McTemplateU0ppwwpidd_EtwWriteTransfer(
                    *((_QWORD *)v14 + 23),
                    &txfcallbacks_c2295,
                    KeGetCurrentThread(),
                    v28,
                    v45,
                    *(_QWORD *)(v28 + 7880),
                    v46,
                    v29 + 32,
                    *((_QWORD *)v14 + 23),
                    *(_QWORD *)(*((_QWORD *)v14 + 23) + 8LL),
                    v47,
                    v48);
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x280906u);
                }
                v9 = -1073741757;
                v24 = v51;
              }
              v25 = v54;
            }
            v24 = *(_QWORD *)(v24 + 32);
            v51 = v24;
            if ( *(_DWORD *)(v25 + 4) <= 1u )
            {
              v31 = *(_QWORD *)(v25 + 16);
              if ( v31 )
              {
                v32 = *(_QWORD *)(v31 + 64);
              }
              else
              {
                v32 = 0LL;
              }
              v33 = 1;
              do
              {
                v34 = 0LL;
                if ( v32 && !v33 )
                {
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v32 + 136), 1u);
                  v33 = 1;
                  v25 = v54;
                }
                _InterlockedDecrement((volatile signed __int32 *)(v25 + 4));
                if ( !*(_DWORD *)(v25 + 4) )
                {
                  v34 = *(_QWORD *)(v25 + 40);
                  TxfDeleteTxfVscb((char *)v25);
                  v33 = 0;
                }
                v25 = v34;
                v54 = v34;
              }
              while ( v34 );
              if ( v33 && v32 )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
              }
              v10 = 1;
              v8 = 0;
              break;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v25 + 4));
          }
          if ( v10 )
          {
            goto LABEL_110;
          }
          if ( v9 )
          {
            break;
          }
          v23 = *(_QWORD *)(v53 + 72);
          v53 = v23;
        }
        if ( v9 )
        {
LABEL_110:
          v12 = v49;
          v15 = v50;
          continue;
        }
        v12 = v49;
      }
      for ( j = *(_QWORD *)(v13 + 32); j; j = *(_QWORD *)(j + 72) )
      {
        v40 = *(_QWORD *)(j + 56);
        if ( v40 )
        {
          _InterlockedOr((volatile signed __int32 *)(v40 + 8), 1u);
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(j + 56) + 8LL), 0x20000u);
        }
      }
      *(_DWORD *)(v13 + 4) &= ~8u;
      v15 = v50;
    }
LABEL_12:
    if ( a2 && (!a6 || v12 && !a7) )
    {
      if ( v15 )
      {
        v9 = -1072103423;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280994u);
        }
      }
      else if ( *((_WORD *)a3 + 94) == *((_WORD *)a3 + 95) || !v12 )
      {
        v19 = 0LL;
        while ( 1 )
        {
          if ( v19 )
          {
            v20 = (volatile signed __int32 *)*((_QWORD *)v19 + 21);
          }
          else
          {
            v20 = (volatile signed __int32 *)*((_QWORD *)a3 + 8);
          }
          while ( v20 != a3 + 16 )
          {
            v19 = v20 - 42;
            v52 = v20 - 42;
            v21 = *((_QWORD *)v20 + 45);
            if ( !v21 || (*(_DWORD *)(v21 + 24) & 6) == 0 )
            {
              goto LABEL_33;
            }
            v20 = *(volatile signed __int32 **)v20;
          }
          v19 = 0LL;
          v52 = 0LL;
LABEL_33:
          if ( !v19 )
          {
            v12 = v49;
            v15 = v50;
            goto LABEL_8;
          }
          if ( (v19[1] & 0x20) != 0 )
          {
            _InterlockedIncrement(v19 + 53);
            HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v19 + 36) + 16LL));
            v19 = v52;
            _InterlockedDecrement(v52 + 53);
            if ( HaveUserWritableReferences )
            {
              break;
            }
          }
        }
        v9 = -1072103423;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2809D3u);
        }
      }
      else
      {
        v9 = -1072103423;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2809B2u);
        }
      }
LABEL_9:
      v10 = 0;
      goto LABEL_141;
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 24LL) + 80LL), 1u);
  v10 = 1;
  if ( !a2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x80000) == 0
      && ((v35 = *(_DWORD *)(v13 + 4), (v35 & 0x4000000) != 0 && (a5 & 2) == 0) || (v35 & 0x200000) != 0
                                                                                && (a5 & 4) == 0) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        McTemplateU0ppwwpidd_EtwWriteTransfer(*((_QWORD *)v14 + 23), &txfcallbacks_c2102, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x280845u);
      }
    }
    else
    {
LABEL_90:
      if ( !v49 || a7 )
      {
        goto LABEL_141;
      }
      v36 = *(_DWORD **)(v13 + 24);
      if ( (v36[4] & 0x80000) != 0 )
      {
        if ( v36[109] < 4u )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
          {
            McTemplateU0ppwwpid_EtwWriteTransfer(*((_QWORD *)v14 + 23), &txfcallbacks_c2160, KeGetCurrentThread());
          }
          TxfRaiseAndAbortAtTopLevelPriv(
            a1,
            *(_QWORD *)(v13 + 24),
            1,
            0,
            1,
            -1073741757,
            "TxfCheckForLockConflict",
            "TxfCallbacks.c",
            131);
        }
        v37 = v36[108];
        if ( !NtfsStatusDebugFlags
          || !v37
          || v37 == 294
          || v37 - 298 <= 1
          || v37 >= 0xFFFFFFED
          || v37 == -1073741608
          || v37 == -1073741802
          || v37 == -1073741807
          || v37 + 2147483643 <= 1
          || v37 == 259 )
        {
          v38 = a1;
        }
        else
        {
          v38 = a1;
          NtfsStatusTraceAndDebugInternal(a1, v37, 0x28088Au);
        }
        NtfsRaiseStatusInternal(v38, *(_DWORD *)(*(_QWORD *)(v13 + 24) + 432LL), 0, 0, 2623626LL);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        McTemplateU0ppwwpid_EtwWriteTransfer(*((_QWORD *)v14 + 23), &txfcallbacks_c2190, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x28089Bu);
        v9 = -1073741757;
        goto LABEL_141;
      }
    }
    v9 = -1073741757;
    goto LABEL_141;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v13 + 24) + 232LL) )
  {
    goto LABEL_90;
  }
LABEL_141:
  if ( v14 )
  {
    _InterlockedDecrement(v14 + 53);
  }
  else if ( _InterlockedDecrement(a3 + 6) == 1 )
  {
    v42 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a3 + 44, 0LL);
    if ( v42 )
    {
      v43 = (_WORK_QUEUE_ITEM *)(v42 + 1);
      v42[3] = NtfsClosePosixMappedFileHandleWorker;
      v42[4] = v42;
      v42[1] = 0LL;
      DbgPrintEx(3u, 3u, "Closing PosixDeleteHandle, FCB=0x%p\n", (const void *)a3);
      ExQueueWorkItem(v43, DelayedWorkQueue);
    }
  }
  if ( v10 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 24LL) + 80LL));
  }
  if ( v8 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  }
  return v9;
}
