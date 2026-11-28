/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C00A1470
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsIsLinkDeleteable @ 0x1C000487C (NtfsIsLinkDeleteable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01B5FE0 (TxfSetupTransactionForAuditing.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *Object, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  __int64 v9; // rdi
  void *v10; // r14
  bool v11; // r12
  __int64 v12; // rcx
  NTSTATUS result; // eax
  int v14; // eax
  __int64 v15; // rax
  NTSTATUS v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r8d
  int v20; // edx
  bool v21; // [rsp+50h] [rbp-38h] BYREF
  BOOLEAN GenerateOnClose; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a5;
  GenerateOnClose = 0;
  v9 = *(_QWORD *)(a5 + 72);
  v10 = *(void **)(*(_QWORD *)(a3 + 184) + 32LL);
  if ( !v9 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    v16 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v19 = 988644;
      goto LABEL_33;
    }
    return v16;
  }
  if ( !**(_BYTE **)(a3 + 24) )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      v20 = *(_DWORD *)(v9 + 4);
      if ( (v20 & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 4LL) & 0x20) != 0 )
      {
        *(_DWORD *)(v9 + 4) = v20 & 0xFFFFFFFE;
        ++*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
        if ( (*(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) &= ~0x20u;
        if ( *(_QWORD *)(a1 + 360) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL), 1u);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL));
        }
      }
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFD);
    }
    Object[73] = 0;
    return 0;
  }
  v11 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 160LL) & 1) != 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    v16 = -1073741535;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v19 = 988676;
    goto LABEL_33;
  }
  v12 = *(_QWORD *)(a4 + 512);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
    v17 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
    if ( v17 )
      v11 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v17 + 16LL), MmFlushForDelete) == 0;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
    if ( v11 )
      goto LABEL_28;
  }
  if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 272) + 16LL), MmFlushForDelete) )
  {
LABEL_28:
    v16 = -1073741535;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v19 = 988707;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v16, v19);
    }
    return v16;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) != 0 )
  {
    v16 = -1073741535;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v19 = 988716;
    goto LABEL_33;
  }
  if ( !v10 )
    goto LABEL_10;
  if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
  {
    v16 = -1073741816;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v16;
    v19 = 988735;
    goto LABEL_33;
  }
  result = ObQueryObjectAuditingByHandle(v10, &GenerateOnClose);
  if ( result >= 0 )
  {
LABEL_10:
    if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a4 + 184), 2u);
      goto LABEL_19;
    }
    v14 = *(_DWORD *)(v9 + 4);
    LOBYTE(a5) = 0;
    if ( (v14 & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 40) + 4LL) & 0x20) != 0 )
    {
LABEL_19:
      Object[73] = 1;
      if ( v10 && GenerateOnClose )
      {
        v18 = *(_QWORD *)(a4 + 512);
        if ( v18 && *(_QWORD *)(*(_QWORD *)(v18 + 64) + 24LL) )
        {
          TxfSetupTransactionForAuditing();
          SeDeleteObjectAuditAlarmWithTransaction(
            Object,
            v10,
            (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 24LL) + 256LL));
        }
        else
        {
          SeDeleteObjectAuditAlarm(Object, v10);
        }
      }
      return 0;
    }
    if ( !NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 168), (__int64)&a5, &v21) )
    {
      if ( !(_BYTE)a5 )
      {
        v16 = -1073741535;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v16;
        v19 = 988865;
        goto LABEL_33;
      }
      v16 = -1073741567;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v19 = 988861;
        goto LABEL_33;
      }
      return v16;
    }
    if ( !*(_QWORD *)(a1 + 360) )
    {
LABEL_15:
      --*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL);
      v15 = *(_QWORD *)(v9 + 208);
      *(_DWORD *)(v9 + 4) |= 1u;
      if ( (*(_BYTE *)(v15 + 65) & 3) != 0 )
        *(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) |= 0x20u;
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 160LL) & 0x10000000) != 0 )
        FsRtlNotifyFilterChangeDirectoryLite(a4 + 704, a4 + 688, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_19;
    }
    result = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( result >= 0 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL), 1u);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 20LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 296LL) + 136LL));
      goto LABEL_15;
    }
  }
  return result;
}
