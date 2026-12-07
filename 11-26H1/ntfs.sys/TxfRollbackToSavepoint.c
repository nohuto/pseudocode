/*
 * XREFs of TxfRollbackToSavepoint
 * Callers:
 *     TxfFsctlSavepoint
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     ProcessSavepointListForCurrentLogRec
 *     TxfActOnAllStreamsForTransaction
 *     TxfCloseHandlesForTransaction
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfFcb
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSetupForDeferredAbortPriv
 *     TxfTransDoNextUndo
 *     TxfTransFreeze
 */

__int64 __fastcall TxfRollbackToSavepoint(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  char v5; // r12
  char v6; // r15
  __int64 v7; // rsi
  _QWORD *v8; // r14
  ULONG_PTR v9; // rax
  unsigned int v10; // r8d
  _QWORD *v11; // rax
  char v12; // dl
  ULONGLONG *v13; // r15
  _QWORD *i; // rdx
  int v15; // ecx
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // eax
  _DWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rax
  void *v24; // r14
  const CLFS_LSN *v25; // r15
  const CLFS_LSN ***v26; // r13
  bool v27; // zf
  ULONGLONG Internal; // rcx
  const CLFS_LSN **v29; // rax
  _QWORD *v30; // rcx
  char v32; // [rsp+50h] [rbp-338h]
  char v33; // [rsp+51h] [rbp-337h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-330h] BYREF
  __int64 v35[2]; // [rsp+60h] [rbp-328h] BYREF
  CLFS_LSN plsn2; // [rsp+70h] [rbp-318h] BYREF
  __int64 v37; // [rsp+78h] [rbp-310h]
  GUID *v38; // [rsp+80h] [rbp-308h] BYREF
  CLFS_LSN v39; // [rsp+88h] [rbp-300h] BYREF
  _QWORD *v40; // [rsp+90h] [rbp-2F8h]
  _OWORD v41[2]; // [rsp+98h] [rbp-2F0h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-2D0h]
  int v43[164]; // [rsp+C0h] [rbp-2C8h] BYREF

  v37 = a1;
  v4 = 0;
  v33 = 0;
  v5 = 0;
  v6 = 0;
  v32 = 0;
  plsn1.Internal = 0LL;
  plsn2.Internal = 0LL;
  v7 = *(_QWORD *)(a1 + 208);
  v35[0] = v7;
  v8 = 0LL;
  v40 = 0LL;
  v39.Internal = 0LL;
  memset(v43, 0, sizeof(v43));
  v35[1] = (__int64)v43;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  while ( _InterlockedIncrement((volatile signed __int32 *)(v7 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v38 = (GUID *)v43;
  memset(v43, 0, sizeof(v43));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v38) )
  {
    HIWORD(v38->Data1) = 656;
  }
  v9 = NtfsInitializeTopLevelIrp((__int64)v41, 3, *(_QWORD *)(v7 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v43, v9);
  v43[3] |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)v43, *(_QWORD *)(v7 + 16));
  v43[109] |= 0x80048u;
  TxfTransFreeze(a1, 0);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    v4 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_62;
    }
    v10 = 3216657;
    goto LABEL_9;
  }
  if ( a2 <= *(_DWORD *)(a1 + 352) && a2 )
  {
    if ( *(_DWORD *)(a1 + 448) )
    {
      v4 = -1072103352;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3216679;
LABEL_9:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v10);
      }
    }
    else
    {
      v11 = *(_QWORD **)(a1 + 320);
      v12 = 0;
      while ( v11 != (_QWORD *)(a1 + 320) )
      {
        v8 = v11 - 4;
        v40 = v11 - 4;
        if ( *((_DWORD *)v11 - 7) <= a2 )
        {
          v12 = 1;
          plsn2.Internal = v8[1];
          if ( *((_DWORD *)v8 + 1) < a2 )
          {
            v5 = 1;
            *((_DWORD *)v8 + 6) |= 3u;
          }
          break;
        }
        v11 = (_QWORD *)*v11;
      }
      if ( v12 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400u);
        v13 = (ULONGLONG *)(a1 + 48);
        if ( ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), &plsn2) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          v39.Internal = *(_QWORD *)(v7 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 8912));
          v19 = TxfActOnAllStreamsForTransaction((__int64)v43, a1, 16, 4, 2, &v39);
          v4 = v19;
          v33 = 1;
          if ( v19 )
          {
            if ( v19 == -30 )
            {
              v20 = TxfSearchAddTxfFcbCleanupList(*(__int64 *)&v43[36], 0LL, 5, 0, 1);
              v20[4] |= 0x200u;
              *(_DWORD *)(*(_QWORD *)&v43[36] + 436LL) |= 0x20u;
              v21 = *(_QWORD *)(a1 + 208);
              *((_QWORD *)v20 + 4) = v21;
              _InterlockedIncrement((volatile signed __int32 *)(v21 + 64));
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v20 + 4) + 48LL));
              v4 = -1073741608;
            }
            if ( NtfsStatusDebugFlags
              && v4 != 294
              && v4
              && (unsigned int)(v4 - 298) > 1
              && (unsigned int)v4 < 0xFFFFFFED
              && v4 != -1073741608
              && v4 != -1073741802
              && v4 != -1073741807
              && (unsigned int)(v4 + 2147483643) > 1
              && v4 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v43, v4, 0x3115B3u);
            }
            ExRaiseStatus(v4);
          }
          plsn1.Internal = *v13;
          do
          {
            if ( !ClfsLsnGreater(&plsn1, &plsn2) )
            {
              break;
            }
            v32 = 1;
            v4 = TxfTransDoNextUndo((__int64)v43, a1, &plsn1);
          }
          while ( v4 >= 0 );
        }
        else
        {
          plsn1.Internal = *v13;
          ProcessSavepointListForCurrentLogRec(a1);
        }
        if ( v4 < 0 )
        {
          TxfSetupForDeferredAbortPriv(a1, v4, "TxfRollbackToSavepoint", "txftrans.c", 224);
        }
        if ( v5 )
        {
          v8[1] = *(_QWORD *)(a1 + 40);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
        *(_DWORD *)(a1 + 352) = a2 - 1;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
        for ( i = *(_QWORD **)(a1 + 192); i != (_QWORD *)(a1 + 192); i = (_QWORD *)*i )
        {
          v15 = *((_DWORD *)i - 17);
          if ( (v15 & 0x60000) != 0 )
          {
            v16 = v15 & 0xFFFDFFFF;
            *((_DWORD *)i - 17) = v16;
            if ( (v16 & 0x40000) != 0 )
            {
              v17 = *(i - 3);
              if ( v17 )
              {
                v18 = *(_QWORD *)(v17 + 8);
                if ( v18 )
                {
                  if ( (*(_DWORD *)(v18 + 176) & 0x400) == 0 )
                  {
                    *((_DWORD *)i - 17) = v16 & 0xFFFBFFFF;
                  }
                }
              }
            }
          }
        }
        v6 = v32;
      }
      else
      {
        v4 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v10 = 3216725;
          goto LABEL_9;
        }
      }
    }
  }
  else
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 3216669;
      goto LABEL_9;
    }
  }
LABEL_62:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v43);
    v43[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v43[1] &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 528));
  }
  if ( v5 )
  {
    *((_DWORD *)v8 + 6) &= ~1u;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v7 + 24) + 72LL), 0, 0);
  if ( v6 )
  {
    v22 = *(_QWORD *)(a1 + 184);
LABEL_68:
    v23 = a1 + 176;
    while ( v22 != v23 )
    {
      v24 = (void *)v22;
      v25 = (const CLFS_LSN *)v22;
      v26 = (const CLFS_LSN ***)(v22 + 8);
      v22 = *(_QWORD *)(v22 + 8);
      v27 = ClfsLsnNull(v25 + 2) == 0;
      v23 = a1 + 176;
      if ( v27 )
      {
        if ( !ClfsLsnGreater(v25 + 2, &plsn1) )
        {
          break;
        }
        Internal = v25->Internal;
        v29 = *v26;
        if ( *(const CLFS_LSN **)(v25->Internal + 8) != v25 || *v29 != v25 )
        {
          __fastfail(3u);
        }
        *v29 = (const CLFS_LSN *)Internal;
        *(_QWORD *)(Internal + 8) = v29;
        v30 = (_QWORD *)v25[4].Internal;
        if ( v30 )
        {
          TxfDereferenceTxfFcb(v30, 0);
        }
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v24);
        goto LABEL_68;
      }
    }
    TxfCloseHandlesForTransaction((__int64)v43, a1, 0);
  }
  if ( v33 )
  {
    v4 = TxfActOnAllStreamsForTransaction((__int64)v43, a1, 0, 0, 4, 0LL);
  }
  v35[0] = a1;
  TxfDereferenceTransaction(v35, 1);
  NtfsCleanupIrpContext((__int64)v43, 0);
  v43[3] &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal((__int64)v43, 0LL, 0, 1, 1);
  return (unsigned int)v4;
}
