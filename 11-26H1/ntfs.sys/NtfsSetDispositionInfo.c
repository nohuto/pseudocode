/*
 * XREFs of NtfsSetDispositionInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     ClearFlagInterlocked
 *     FsLibTelemetryAddDeleteFileTableEntry
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile
 *     NtfsEffectiveMode
 *     NtfsForceDataSectionsClosed
 *     NtfsIsFileDeleteable
 *     NtfsScbHasMappingForDelete
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfAccessCheck
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfSetupTransactionForAuditing
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _FILE_OBJECT *a2, PIRP a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  __int64 v10; // rsi
  HANDLE Parameters; // rdi
  _IRP *MasterIrp; // rax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // r12
  _QWORD *v17; // rcx
  bool v18; // r9
  __int64 v19; // rax
  volatile signed __int32 *v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  volatile signed __int32 *v24; // rdi
  __int64 v25; // r15
  __int64 v26; // rcx
  NTSTATUS result; // eax
  int v28; // eax
  char v29; // r15
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rbx
  int v33; // r13d
  int v34; // r12d
  __int64 v35; // r9
  unsigned int v36; // ebx
  __int64 v37; // rcx
  char IsFileDeleteable; // al
  char v39; // cl
  char v40; // di
  __int64 v41; // r13
  int v42; // eax
  __int64 v43; // rax
  unsigned __int8 v44; // di
  __int64 v45; // r13
  __int64 *v46; // rax
  __int64 v47; // rax
  unsigned int v48; // r8d
  unsigned int *v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rcx
  unsigned int v53; // r8d
  __int64 v54; // rbx
  PEPROCESS CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v57; // rax
  _DWORD *v58; // rcx
  bool v59; // zf
  unsigned int *v60; // rcx
  signed int v61; // eax
  NTSTATUS v62; // ebx
  int v63; // eax
  int v64; // eax
  __int64 v65; // rdx
  unsigned int *v66; // rcx
  int v67; // edx
  int v68; // eax
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v70; // rax
  __int64 v71; // r15
  __int64 v72; // rbx
  _QWORD *v73; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v75; // [rsp+20h] [rbp-A8h]
  BOOLEAN GenerateOnClose[2]; // [rsp+80h] [rbp-48h] BYREF
  __int16 v77; // [rsp+82h] [rbp-46h]
  int v78; // [rsp+84h] [rbp-44h]
  HANDLE Handle; // [rsp+88h] [rbp-40h]
  __int64 v82; // [rsp+E0h] [rbp+18h] BYREF

  v5 = a5;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  GenerateOnClose[0] = 0;
  v10 = *(_QWORD *)(a5 + 72);
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  Handle = Parameters;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF204Fu);
    }
    return STATUS_INVALID_PARAMETER;
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options == 13 )
  {
    LOBYTE(v13) = (LOBYTE(MasterIrp->Type) != 0) + 4;
    v78 = (LOBYTE(MasterIrp->Type) != 0) + 4;
  }
  else
  {
    v13 = *(_DWORD *)&MasterIrp->Type;
    v78 = v13;
    if ( (v13 & 0xFFFFFFE0) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return STATUS_NOT_SUPPORTED;
      }
      v48 = 991343;
LABEL_99:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, v48);
      return STATUS_NOT_SUPPORTED;
    }
  }
  if ( (v13 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 192) + 200LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF2077u);
      }
      return STATUS_VOLUME_NOT_UPGRADED;
    }
    if ( *(_QWORD *)(a1 + 400) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF207Bu);
      }
      return STATUS_TRANSACTIONAL_CONFLICT;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xF2081u);
    }
    return STATUS_FILE_DELETED;
  }
  if ( (v13 & 1) == 0 )
  {
    v49 = (unsigned int *)(a5 + 4);
    if ( (v13 & 8) != 0 )
    {
      ClearFlagInterlocked(v49, 0x40000);
      v59 = (*v58 & 2) == 0;
      goto LABEL_151;
    }
    if ( (*v49 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
        && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFE);
        }
        if ( (*(_DWORD *)(v5 + 8) & 0x10000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
        }
        ++*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) &= ~0x20u;
        }
        if ( *(_QWORD *)(a1 + 400) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL), 1u);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
        }
        goto LABEL_113;
      }
      v66 = (unsigned int *)(a5 + 8);
      v67 = 0x10000;
    }
    else
    {
      v66 = (unsigned int *)(a4 + 200);
      v67 = 2;
    }
    ClearFlagInterlocked(v66, v67);
LABEL_113:
    a2->DeletePending = 0;
    return 0;
  }
  if ( (v13 & 8) != 0 )
  {
    v64 = *(_DWORD *)(a5 + 4);
    if ( (v64 & 0x40000) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return STATUS_NOT_SUPPORTED;
      }
      v48 = 991390;
      goto LABEL_99;
    }
    v59 = (v64 & 2) == 0;
LABEL_151:
    if ( !v59 )
    {
      v60 = (unsigned int *)(v5 + 8);
      if ( (v13 & 2) != 0 )
      {
        SetFlagInterlocked(v60, 0x20000u);
      }
      else
      {
        ClearFlagInterlocked(v60, 0x20000);
      }
    }
    return 0;
  }
  v14 = *(unsigned int *)(*(_QWORD *)(a4 + 184) + 176LL);
  if ( (v14 & 1) != 0 && (CurrentStackLocation->Flags & 0x40) == 0 && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    if ( (v13 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF20B9u);
      }
      return STATUS_CANNOT_DELETE;
    }
    if ( NtfsEffectiveMode(a3) == 1 )
    {
      v14 = 784LL;
      if ( (*(_WORD *)(v5 + 104) & 0x310) == 0 )
      {
        v68 = *(_DWORD *)(a1 + 12);
        LODWORD(v82) = 0;
        LODWORD(a5) = 0;
        if ( (v68 & 0x20) == 0 )
        {
          PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                       (POOL_TYPE)(PoolType | 0x10),
                                                       0x20uLL,
                                                       'FFtN');
          *(_DWORD *)(a1 + 12) |= 0x20u;
          *(_QWORD *)(a1 + 208) = PoolWithTag;
          SeCaptureSubjectContext(PoolWithTag);
        }
        v70 = *(_QWORD *)(a1 + 400);
        if ( v70 )
        {
          v71 = *(_QWORD *)(v70 + 232);
        }
        else
        {
          v71 = 0LL;
        }
        v72 = *(_QWORD *)(a1 + 208);
        v73 = *(_QWORD **)(a4 + 184);
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        if ( !(unsigned __int8)TxfAccessCheck(
                                 (_QWORD *)a1,
                                 v71,
                                 v73,
                                 v72,
                                 0,
                                 0,
                                 0x100u,
                                 0,
                                 0LL,
                                 (__int64)FileObjectGenericMapping,
                                 1,
                                 (__int64)&v82,
                                 0LL,
                                 (__int64)&a5,
                                 0LL) )
        {
          if ( !NtfsStatusDebugFlags )
          {
            return STATUS_CANNOT_DELETE;
          }
          v53 = 991463;
          goto LABEL_129;
        }
        LOBYTE(v13) = v78;
        Parameters = Handle;
      }
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
  {
    v15 = *(_QWORD *)(a4 + 184);
    v16 = 0;
    v17 = *(_QWORD **)(v15 + 64);
    v18 = 0;
    while ( v17 != (_QWORD *)(v15 + 64) )
    {
      v19 = v17[45];
      v20 = (volatile signed __int32 *)(v17 - 21);
      if ( !v19 || (*(_DWORD *)(v19 + 24) & 6) == 0 )
      {
        goto LABEL_14;
      }
      v17 = (_QWORD *)*v17;
    }
    v20 = 0LL;
LABEL_14:
    v21 = v15 + 64;
    a5 = v15 + 64;
    do
    {
      if ( !v20 )
      {
        break;
      }
      v22 = (_QWORD *)*((_QWORD *)v20 + 21);
      while ( v22 != (_QWORD *)v21 )
      {
        v23 = v22[45];
        v24 = (volatile signed __int32 *)(v22 - 21);
        if ( !v23 || (*(_DWORD *)(v23 + 24) & 6) == 0 )
        {
          _InterlockedIncrement(v24 + 53);
          v16 = 1;
          goto LABEL_20;
        }
        v22 = (_QWORD *)*v22;
        v21 = a5;
      }
      v24 = 0LL;
LABEL_20:
      if ( *((_DWORD *)v20 + 64) == 128 )
      {
        v25 = *((_QWORD *)v20 + 66);
        if ( !v25 )
        {
          goto LABEL_22;
        }
        v45 = 0LL;
        v82 = *(_QWORD *)(v25 + 64);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v82 + 136), 1u);
        v46 = *(__int64 **)(v25 + 112);
        if ( v46 )
        {
          v47 = *v46;
          if ( *(_QWORD *)(v47 + 32) )
          {
            v45 = v47;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v82 + 136));
        if ( v45 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v45 + 16), MmFlushForDelete) )
        {
          v18 = 1;
        }
        else
        {
LABEL_22:
          v18 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v20 + 36) + 16LL), MmFlushForDelete) == 0;
        }
      }
      if ( v16 )
      {
        _InterlockedDecrement(v24 + 53);
        v16 = 0;
      }
      v21 = a5;
      v20 = v24;
    }
    while ( !v18 );
    LOBYTE(v13) = v78;
    Parameters = Handle;
    LOBYTE(a5) = v18;
  }
  else
  {
    LOBYTE(a5) = NtfsScbHasMappingForDelete(v14, a4);
  }
  v26 = *(_QWORD *)(a4 + 184);
  if ( (*(_DWORD *)(v26 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return STATUS_CANNOT_DELETE;
    }
    v53 = 991490;
    goto LABEL_129;
  }
  if ( Parameters )
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0xF2115u);
      }
      return STATUS_INVALID_HANDLE;
    }
    result = ObQueryObjectAuditingByHandle(Parameters, GenerateOnClose);
    if ( result < 0 )
    {
      return result;
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
  {
    if ( (*(_DWORD *)(a4 + 200) & 2) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a4 + 200), 2u);
    }
    goto LABEL_58;
  }
  v28 = *(_DWORD *)(v10 + 4);
  v29 = 0;
  LOBYTE(v82) = 0;
  if ( (v28 & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
  {
    v26 = v5 + 8;
    if ( (v13 & 2) != 0 )
    {
      if ( (*(_DWORD *)v26 & 0x10000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v26, 0x10000u);
      }
    }
    else
    {
      ClearFlagInterlocked((unsigned int *)v26, 0x10000);
    }
LABEL_58:
    a2->DeletePending = 1;
    if ( Parameters && GenerateOnClose[0] )
    {
      v57 = *(_QWORD *)(a4 + 528);
      if ( v57 && (v65 = *(_QWORD *)(*(_QWORD *)(v57 + 64) + 24LL)) != 0 )
      {
        TxfSetupTransactionForAuditing(v26, v65);
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          Parameters,
          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 528) + 64LL) + 24LL) + 256LL));
      }
      else
      {
        SeDeleteObjectAuditAlarm(a2, Parameters);
      }
    }
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      if ( v10 )
      {
        v43 = *(_QWORD *)(v10 + 24);
        if ( v43 )
        {
          v44 = *(_BYTE *)(*(_QWORD *)(v43 + 184) + 36LL);
          if ( v44 )
          {
            if ( v44 <= 7u )
            {
              v54 = *(_QWORD *)(a4 + 192);
              CurrentProcess = IoGetCurrentProcess();
              ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
              FsLibTelemetryAddDeleteFileTableEntry(v54 + 9576, ProcessImageFileName, v44);
            }
          }
        }
      }
    }
    return 0;
  }
  v30 = *(_QWORD *)(a4 + 184);
  v31 = *(_QWORD *)(v30 + 328);
  v77 = *(_WORD *)(v30 + 188);
  if ( v31 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v31 + 136), 1u);
  }
  v32 = *(_QWORD *)(v30 + 328);
  v33 = 0;
  v34 = 0;
  if ( v32 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v32 + 136), 1u);
    if ( (*(_DWORD *)(v32 + 4) & 0x200000) != 0 )
    {
      LOBYTE(v33) = *(_WORD *)(v30 + 188) != 0;
    }
    v34 = *(_DWORD *)(v32 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
  }
  v35 = a1;
  if ( a1 && (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
  {
    v36 = *(unsigned __int16 *)(v30 + 188);
  }
  else
  {
    v36 = *(unsigned __int16 *)(v30 + 188) - v34 - v33;
  }
  v37 = *(_QWORD *)(v30 + 328);
  if ( v37 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
    v35 = a1;
  }
  if ( v36 > 1 )
  {
    v39 = 1;
  }
  else
  {
    IsFileDeleteable = NtfsIsFileDeleteable(v35, v30, &v82);
    v29 = v82;
    v39 = IsFileDeleteable;
  }
  v40 = v78;
  if ( !(_BYTE)a5 )
  {
LABEL_45:
    if ( !v39 )
    {
      if ( !v29 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return STATUS_CANNOT_DELETE;
        }
        v53 = 991711;
LABEL_129:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, v53);
        return STATUS_CANNOT_DELETE;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 0xF21DBu);
      }
      return STATUS_DIRECTORY_NOT_EMPTY;
    }
    goto LABEL_46;
  }
  if ( v77 == 1 )
  {
    if ( v39 && (v78 & 6) == 2 )
    {
      if ( *(_WORD *)(a4 + 264)
        || (v50 = *(_DWORD *)(a4 + 256), v50 != 128) && (v50 || (*(_DWORD *)(a4 + 200) & 0x10) == 0)
        || !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 352LL) )
      {
        v51 = *(_QWORD *)(a4 + 288);
        if ( *(_QWORD *)(v51 + 32) && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v51 + 16), MmFlushForWrite) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF2159u);
          }
          return STATUS_CANNOT_DELETE;
        }
        v41 = a1;
        if ( (int)NtfsCreatePosixDeleteHandleForMemoryMappedFile(a1, *(_QWORD *)(a4 + 184)) < 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF2160u);
          }
          return STATUS_CANNOT_DELETE;
        }
        NtfsForceDataSectionsClosed(v52, *(_QWORD *)(a4 + 184));
        goto LABEL_47;
      }
    }
  }
  else if ( (v78 & 4) == 0 )
  {
    goto LABEL_45;
  }
  if ( *(_WORD *)(a4 + 264)
    || (v63 = *(_DWORD *)(a4 + 256), v63 != 128) && (v63 || (*(_DWORD *)(a4 + 200) & 0x10) == 0)
    || !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 352LL)
    || !v39 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF216Du);
    }
    return STATUS_CANNOT_DELETE;
  }
LABEL_46:
  v41 = a1;
LABEL_47:
  if ( !*(_QWORD *)(v41 + 400) )
  {
LABEL_48:
    v26 = 0xFFFFLL;
    --*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
    }
    v42 = *(_DWORD *)(v5 + 8);
    if ( (v40 & 2) != 0 )
    {
      if ( (v42 & 0x10000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
      }
    }
    else if ( (v42 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 184);
      *(_DWORD *)(v26 + 4) |= 0x20u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 176LL) & 0x10000000) != 0 )
    {
      LODWORD(v75) = 0;
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 768, a4 + 752, 0LL, 0LL, v75, 0LL, 0LL, 0LL, 0LL);
    }
    Parameters = Handle;
    goto LABEL_58;
  }
  v61 = TxfPrepareFileForPotentialTxLinkDelete(v41, (_QWORD *)v10);
  v62 = v61;
  if ( v61 >= 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
    goto LABEL_48;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v61 < 0xFFFFFFED
    && v61 != -1073741802
    && v61 != -1073741807
    && (unsigned int)(v61 + 2147483643) > 1
    && v61 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v61, 0xF2190u);
  }
  return v62;
}
