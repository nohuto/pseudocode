/*
 * XREFs of NtfsGetReparsePointValue
 * Callers:
 *     NtfsCommonCreate
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOverwriteAttr
 * Callees:
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 *     memmove
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireSharedFcb
 *     NtfsAddScbToFspClose
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsEffectiveMode
 *     NtfsLookupInFileRecord
 *     NtfsLookupOpenReparseEcp
 *     NtfsMapAttributeValue
 *     NtfsMoveFcbToDelayCloseTail
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBadReparse
 *     NtfsTelemetryGuard
 *     NtfsUpdateFcbInfoFromDisk
 *     TxfUseCurrentFileInfo
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, char a6)
{
  __int64 v7; // rsi
  char v9; // di
  __int64 v10; // rcx
  _DWORD *v11; // r15
  __int64 v12; // r9
  __int64 v13; // rcx
  NTSTATUS v14; // r14d
  unsigned int v15; // r8d
  int *v16; // r14
  _QWORD *v17; // r9
  __int64 v18; // rdx
  bool v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rdi
  int v22; // edi
  int v23; // eax
  __int64 v24; // rsi
  unsigned int v25; // ebx
  __int64 v26; // rdx
  signed int v27; // eax
  int v28; // ebx
  PVOID v29; // rax
  unsigned int *v30; // rbx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  _QWORD *v33; // rbx
  __int16 *Scb; // rax
  __int64 v35; // rax
  PVOID PoolWithTag; // rax
  char v38; // [rsp+50h] [rbp-D8h]
  char v39; // [rsp+51h] [rbp-D7h]
  char v40; // [rsp+52h] [rbp-D6h]
  ULONG BufferLength; // [rsp+58h] [rbp-D0h] BYREF
  int v42; // [rsp+5Ch] [rbp-CCh]
  _QWORD *v43; // [rsp+60h] [rbp-C8h]
  PVOID Bcb; // [rsp+68h] [rbp-C0h] BYREF
  int *v45; // [rsp+70h] [rbp-B8h]
  __int64 v46; // [rsp+78h] [rbp-B0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v48[19]; // [rsp+90h] [rbp-98h] BYREF

  v7 = a2;
  v38 = 0;
  if ( !a6 || (v9 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
  {
    v9 = 0;
  }
  memset(v48, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  BufferLength = 0;
  v46 = 0LL;
  Bcb = 0LL;
  v43 = 0LL;
  if ( !TxfUseCurrentFileInfo(a1, a4, 1, *(_QWORD *)(v7 + 184)) )
  {
    v10 = *(_QWORD *)(a4 + 328);
    if ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 )
    {
      v11 = *(_DWORD **)(*(_QWORD *)(v10 + 48) + 8LL);
      v46 = (__int64)v11;
      NtfsAcquireSharedFcb((GUID *)a1, (__int64)v11, 0LL, 1);
      v38 = 1;
      if ( (v11[44] & 0x400) != 0 )
      {
        goto LABEL_9;
      }
      NtfsReleaseFcbEx(a1, (__int64)v11, 0);
      v38 = 0;
    }
  }
  v11 = (_DWORD *)a4;
  v46 = a4;
LABEL_9:
  if ( !NtfsLookupInFileRecord(a1, (__int64)v11, v11 + 2, 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v48) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x6B000A5BE9LL, v12, v11 + 2, (__int64)v11, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6B000A5BE9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5BE9u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v11 + 8, (int)v11, 678889LL);
  }
  NtfsMapAttributeValue(a1, (__int64)v11, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, (LARGE_INTEGER)v48);
  if ( BufferLength > 0x4000 )
  {
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryBadReparse(a4, 0x80000005, BufferLength, 0LL);
    }
    v14 = v9 == 0 ? 0xC0000278 : 0;
    v42 = v14;
    if ( !NtfsStatusDebugFlags
      || !v14
      || v14 == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      || (unsigned int)(v14 - 298) <= 1
      || v14 == STATUS_MORE_PROCESSING_REQUIRED
      || (unsigned int)(v14 + 2147483643) <= 1
      || v14 == STATUS_END_OF_FILE
      || v14 == STATUS_PENDING
      || v14 == STATUS_CANT_WAIT )
    {
      goto LABEL_93;
    }
    v15 = 678941;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
LABEL_93:
    v33 = v43;
    goto LABEL_94;
  }
  v45 = (int *)ReparseBuffer;
  v14 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v42 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryBadReparse(a4, v14, BufferLength, v45);
    }
    if ( !v9 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v14 >= 0xFFFFFFED
        || v14 == STATUS_MORE_PROCESSING_REQUIRED
        || (unsigned int)(v14 + 2147483643) <= 1
        || v14 == STATUS_END_OF_FILE
        || v14 == STATUS_CANT_WAIT )
      {
        goto LABEL_93;
      }
      v15 = 678981;
      goto LABEL_23;
    }
LABEL_92:
    v42 = 0;
    v14 = 0;
    goto LABEL_93;
  }
  v40 = 1;
  v16 = v45;
  if ( (v11[44] & 0x10000000) == 0 || (v39 = 1, !FsRtlIsNonEmptyDirectoryReparsePointAllowed(*v45)) )
  {
    v39 = 0;
  }
  if ( BufferLength < (unsigned int)*((unsigned __int16 *)v16 + 2) + 24 )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = v16 + 2;
  }
  NtfsLookupOpenReparseEcp(a1, v7, *v16, v17);
  v18 = v7 + 216;
  v19 = v9 && (!*(_QWORD *)v18 || (*(_DWORD *)(*(_QWORD *)v18 + 20LL) & 0x40) == 0);
  if ( *(_QWORD *)v18 )
  {
    *(_DWORD *)(*(_QWORD *)v18 + 20LL) |= 1u;
    if ( a6 )
    {
      if ( v39 )
      {
        v13 = *(unsigned int *)(*(_QWORD *)v18 + 20LL);
        if ( (v13 & 8) != 0 )
        {
          goto LABEL_53;
        }
        goto LABEL_52;
      }
      v13 = *(unsigned int *)(*(_QWORD *)v18 + 20LL);
      if ( (v13 & 0x20) == 0 )
      {
LABEL_52:
        v40 = 0;
      }
    }
LABEL_53:
    v20 = (__int64 *)(v7 + 216);
    goto LABEL_57;
  }
  v20 = (__int64 *)(v7 + 216);
  if ( a6 && v39 )
  {
    v40 = 0;
  }
LABEL_57:
  if ( !v40 || v19 )
  {
    v35 = *v20;
    if ( v35 && (*(_DWORD *)(v35 + 20) & 0x80u) != 0 && a6 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 'CFtN');
      *(_QWORD *)(a3 + 160) = PoolWithTag;
      memmove(PoolWithTag, ReparseBuffer, BufferLength);
      *(_WORD *)(*(_QWORD *)(a3 + 160) + 6LL) = 0;
    }
    goto LABEL_92;
  }
  v14 = STATUS_REPARSE;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA5C83u);
  }
  v42 = 260;
  v21 = a3;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 184) + 2LL) & 4) != 0 )
  {
    a5 += *(_WORD *)(v7 + 68) - *(_WORD *)(v7 + 16);
  }
  if ( !a5 && *v45 == -1610612733 )
  {
    NtfsAccessCheck(
      a1,
      v7,
      (_QWORD *)a4,
      0LL,
      (PIRP)a3,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 176) + 8LL) + 8LL) + 24LL),
      1,
      0,
      0);
  }
  Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
  if ( *v45 == -1610612733 || *v45 == -1610612724 )
  {
    v22 = 0;
    if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a4, 0LL, 0LL);
    }
    v23 = *(_DWORD *)(v7 + 156);
    v24 = v7 + 16;
    if ( (v23 & 0x40) != 0 )
    {
      v24 = 0LL;
    }
    LOBYTE(v22) = *v45 != -1610612733;
    v25 = *(unsigned __int8 *)(a4 + 37);
    LOBYTE(v26) = NtfsEffectiveMode((PIRP)a3);
    v27 = IoCheckRedirectionTrustLevel((unsigned int)(v22 + 1), v26, 0LL, v25, v24);
    v28 = v27;
    if ( v27 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v27 < 0xFFFFFFED
        && v27 != -1073741802
        && (unsigned int)(v27 + 2147483643) > 1
        && v27 != -1073741807
        && v27 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v27, 0xA5D23u);
      }
      NtfsRaiseStatusInternal(a1, v28, 0, 0, 679203LL);
    }
    v7 = a2;
    v21 = a3;
  }
  v29 = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 'CFtN');
  *(_QWORD *)(v21 + 160) = v29;
  memmove(v29, ReparseBuffer, BufferLength);
  v30 = *(unsigned int **)(v21 + 160);
  *((_WORD *)v30 + 3) = a5;
  if ( !*(_BYTE *)(a1 + 32) && *v30 == -1610612724 )
  {
    v31 = v30[4];
    if ( (v11[44] & 0x10000000) != 0 )
    {
      v32 = v31 | 0x80000000;
    }
    else
    {
      v32 = v31 | 0x40000000;
    }
    v30[4] = v32;
    Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
    v30[4] |= *(unsigned __int8 *)(a4 + 37) << 28;
  }
  v13 = *(_QWORD *)(v7 + 216);
  if ( v13 && *(int *)(v13 + 20) < 0 )
  {
    *(_WORD *)(v13 + 42) = a5;
  }
  *(_QWORD *)(v21 + 56) = *v30;
  if ( v11[67] )
  {
    NtfsMoveFcbToDelayCloseTail((__int64)v11);
    goto LABEL_93;
  }
  if ( v11[5] )
  {
    goto LABEL_93;
  }
  v33 = ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList);
  v43 = v33;
  if ( v33 )
  {
    Scb = NtfsCreateScb(a1, (__int64)v11, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    NtfsAddScbToFspClose(a1, Scb, 1, 1, v33);
    v33 = 0LL;
    v43 = 0LL;
  }
LABEL_94:
  if ( v33 )
  {
    ExFreeToLookasideListEx(&NtfsCloseEntryLookasideList, v33);
  }
  if ( v48[2] )
  {
    v13 = (__int64)Bcb;
    if ( !Bcb )
    {
      goto LABEL_101;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    v48[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_101:
  NtfsCleanupAttributeContext(v13, v48);
  if ( v38 )
  {
    NtfsReleaseFcbEx(a1, (__int64)v11, 0);
  }
  return (unsigned int)v14;
}
