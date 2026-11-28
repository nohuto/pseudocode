/*
 * XREFs of NtfsSetDispositionInfo @ 0x14020A7F0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     TxfAccessCheck @ 0x1401939C0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsIsFileDeleteable @ 0x14020B594 (NtfsIsFileDeleteable.c)
 *     NtfsScbHasMappingForDelete @ 0x14020B7B4 (NtfsScbHasMappingForDelete.c)
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile @ 0x14020B878 (NtfsCreatePosixDeleteHandleForMemoryMappedFile.c)
 *     NtfsForceDataSectionsClosed @ 0x14020BD30 (NtfsForceDataSectionsClosed.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x14020BE50 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x14026AE88 (TxfSetupTransactionForAuditing.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  __int64 v7; // r9
  __int64 v10; // rsi
  HANDLE v11; // rdi
  _BYTE *v12; // rax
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
  NTSTATUS result; // eax
  int v27; // eax
  char v28; // r15
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rbx
  int v32; // r13d
  int v33; // r12d
  __int64 v34; // r9
  unsigned int v35; // ebx
  __int64 v36; // rcx
  char IsFileDeleteable; // al
  char v38; // cl
  char v39; // di
  __int64 v40; // r13
  int v41; // eax
  __int64 v42; // rax
  unsigned __int8 v43; // di
  volatile signed __int32 *v44; // rcx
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
  __int64 ProcessImageFileName; // rax
  __int64 v57; // rax
  _DWORD *v58; // rcx
  bool v59; // zf
  unsigned int *v60; // rcx
  signed int v61; // eax
  signed int v62; // ebx
  int v63; // eax
  int v64; // eax
  unsigned int *v65; // rcx
  int v66; // edx
  int v67; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v69; // rax
  __int64 v70; // r15
  __int64 v71; // rbx
  _QWORD *v72; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  BOOLEAN GenerateOnClose[2]; // [rsp+80h] [rbp-48h] BYREF
  __int16 v75; // [rsp+82h] [rbp-46h]
  int v76; // [rsp+84h] [rbp-44h]
  HANDLE Handle; // [rsp+88h] [rbp-40h]
  __int64 v80; // [rsp+E0h] [rbp+18h] BYREF

  v5 = a5;
  v7 = *(_QWORD *)(a3 + 184);
  GenerateOnClose[0] = 0;
  v10 = *(_QWORD *)(a5 + 72);
  v11 = *(HANDLE *)(v7 + 32);
  Handle = v11;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF204Fu);
    return -1073741811;
  }
  v12 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v7 + 16) == 13 )
  {
    LOBYTE(v13) = (*v12 != 0) + 4;
    v76 = (*v12 != 0) + 4;
  }
  else
  {
    v13 = *(_DWORD *)v12;
    v76 = v13;
    if ( (v13 & 0xFFFFFFE0) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return -1073741637;
      v48 = 991343;
LABEL_99:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, v48);
      return -1073741637;
    }
  }
  if ( (v13 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 192) + 200LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF2077u);
      return -1073741156;
    }
    if ( *(_QWORD *)(a1 + 400) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF207Bu);
      return -1072103423;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xF2081u);
    return -1073741533;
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
          _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFE);
        if ( (*(_DWORD *)(v5 + 8) & 0x10000) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
        ++*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) &= ~0x20u;
        if ( *(_QWORD *)(a1 + 400) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL), 1u);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
        }
        goto LABEL_113;
      }
      v65 = (unsigned int *)(a5 + 8);
      v66 = 0x10000;
    }
    else
    {
      v65 = (unsigned int *)(a4 + 200);
      v66 = 2;
    }
    ClearFlagInterlocked(v65, v66);
LABEL_113:
    a2[73] = 0;
    return 0;
  }
  if ( (v13 & 8) != 0 )
  {
    v64 = *(_DWORD *)(a5 + 4);
    if ( (v64 & 0x40000) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return -1073741637;
      v48 = 991390;
      goto LABEL_99;
    }
    v59 = (v64 & 2) == 0;
LABEL_151:
    if ( !v59 )
    {
      v60 = (unsigned int *)(v5 + 8);
      if ( (v13 & 2) != 0 )
        SetFlagInterlocked(v60, 0x20000u);
      else
        ClearFlagInterlocked(v60, 0x20000);
    }
    return 0;
  }
  v14 = *(unsigned int *)(*(_QWORD *)(a4 + 184) + 176LL);
  if ( (v14 & 1) != 0 && (*(_BYTE *)(v7 + 2) & 0x40) == 0 && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    if ( (v13 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF20B9u);
      return -1073741535;
    }
    if ( NtfsEffectiveMode(a3) == 1 )
    {
      v14 = 784LL;
      if ( (*(_WORD *)(v5 + 104) & 0x310) == 0 )
      {
        v67 = *(_DWORD *)(a1 + 12);
        LODWORD(v80) = 0;
        LODWORD(a5) = 0;
        if ( (v67 & 0x20) == 0 )
        {
          PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                              (POOL_TYPE)(PoolType | 0x10),
                                                              0x20uLL,
                                                              0x4646744Eu);
          *(_DWORD *)(a1 + 12) |= 0x20u;
          *(_QWORD *)(a1 + 208) = PoolWithTag;
          SeCaptureSubjectContext(PoolWithTag);
        }
        v69 = *(_QWORD *)(a1 + 400);
        if ( v69 )
          v70 = *(_QWORD *)(v69 + 232);
        else
          v70 = 0LL;
        v71 = *(_QWORD *)(a1 + 208);
        v72 = *(_QWORD **)(a4 + 184);
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        if ( !(unsigned __int8)TxfAccessCheck(
                                 a1,
                                 v70,
                                 v72,
                                 v71,
                                 0,
                                 0,
                                 0x100u,
                                 0,
                                 0LL,
                                 (unsigned __int64)FileObjectGenericMapping,
                                 1,
                                 (__int64)&v80,
                                 0LL,
                                 (__int64)&a5,
                                 0LL) )
        {
          if ( !NtfsStatusDebugFlags )
            return -1073741535;
          v53 = 991463;
          goto LABEL_129;
        }
        LOBYTE(v13) = v76;
        v11 = Handle;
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
        goto LABEL_14;
      v17 = (_QWORD *)*v17;
    }
    v20 = 0LL;
LABEL_14:
    v21 = v15 + 64;
    a5 = v15 + 64;
    do
    {
      if ( !v20 )
        break;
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
          goto LABEL_22;
        v45 = 0LL;
        v80 = *(_QWORD *)(v25 + 64);
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v80 + 136), 1u);
        v46 = *(__int64 **)(v25 + 112);
        if ( v46 )
        {
          v47 = *v46;
          if ( *(_QWORD *)(v47 + 32) )
            v45 = v47;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v80 + 136));
        if ( v45 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v45 + 16), MmFlushForDelete) )
          v18 = 1;
        else
LABEL_22:
          v18 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v20 + 36) + 16LL), MmFlushForDelete) == 0;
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
    LOBYTE(v13) = v76;
    v11 = Handle;
    LOBYTE(a5) = v18;
  }
  else
  {
    LOBYTE(a5) = NtfsScbHasMappingForDelete(v14, a4);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return -1073741535;
    v53 = 991490;
    goto LABEL_129;
  }
  if ( v11 )
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0xF2115u);
      return -1073741816;
    }
    result = ObQueryObjectAuditingByHandle(v11, GenerateOnClose);
    if ( result < 0 )
      return result;
  }
  if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
  {
    if ( (*(_DWORD *)(a4 + 200) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a4 + 200), 2u);
    goto LABEL_58;
  }
  v27 = *(_DWORD *)(v10 + 4);
  v28 = 0;
  LOBYTE(v80) = 0;
  if ( (v27 & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
  {
    v44 = (volatile signed __int32 *)(v5 + 8);
    if ( (v13 & 2) != 0 )
    {
      if ( (*v44 & 0x10000) == 0 )
        _InterlockedOr(v44, 0x10000u);
    }
    else
    {
      ClearFlagInterlocked((unsigned int *)v44, 0x10000);
    }
LABEL_58:
    a2[73] = 1;
    if ( v11 && GenerateOnClose[0] )
    {
      v57 = *(_QWORD *)(a4 + 528);
      if ( v57 && *(_QWORD *)(*(_QWORD *)(v57 + 64) + 24LL) )
      {
        TxfSetupTransactionForAuditing();
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          v11,
          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 528) + 64LL) + 24LL) + 256LL));
      }
      else
      {
        SeDeleteObjectAuditAlarm(a2, v11);
      }
    }
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      if ( v10 )
      {
        v42 = *(_QWORD *)(v10 + 24);
        if ( v42 )
        {
          v43 = *(_BYTE *)(*(_QWORD *)(v42 + 184) + 36LL);
          if ( v43 )
          {
            if ( v43 <= 7u )
            {
              v54 = *(_QWORD *)(a4 + 192);
              CurrentProcess = IoGetCurrentProcess();
              ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
              FsLibTelemetryAddDeleteFileTableEntry(v54 + 9576, ProcessImageFileName, v43);
            }
          }
        }
      }
    }
    return 0;
  }
  v29 = *(_QWORD *)(a4 + 184);
  v30 = *(_QWORD *)(v29 + 328);
  v75 = *(_WORD *)(v29 + 188);
  if ( v30 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v30 + 136), 1u);
  v31 = *(_QWORD *)(v29 + 328);
  v32 = 0;
  v33 = 0;
  if ( v31 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v31 + 136), 1u);
    if ( (*(_DWORD *)(v31 + 4) & 0x200000) != 0 )
      LOBYTE(v32) = *(_WORD *)(v29 + 188) != 0;
    v33 = *(_DWORD *)(v31 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
  }
  v34 = a1;
  if ( a1 && (*(_DWORD *)(a1 + 436) & 0x80008) != 0 )
    v35 = *(unsigned __int16 *)(v29 + 188);
  else
    v35 = *(unsigned __int16 *)(v29 + 188) - v33 - v32;
  v36 = *(_QWORD *)(v29 + 328);
  if ( v36 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v36 + 136));
    v34 = a1;
  }
  if ( v35 > 1 )
  {
    v38 = 1;
  }
  else
  {
    IsFileDeleteable = NtfsIsFileDeleteable(v34, v29, &v80);
    v28 = v80;
    v38 = IsFileDeleteable;
  }
  v39 = v76;
  if ( !(_BYTE)a5 )
  {
LABEL_45:
    if ( !v38 )
    {
      if ( !v28 )
      {
        if ( !NtfsStatusDebugFlags )
          return -1073741535;
        v53 = 991711;
LABEL_129:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, v53);
        return -1073741535;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 0xF21DBu);
      return -1073741567;
    }
    goto LABEL_46;
  }
  if ( v75 == 1 )
  {
    if ( v38 && (v76 & 6) == 2 )
    {
      if ( *(_WORD *)(a4 + 264)
        || (v50 = *(_DWORD *)(a4 + 256), v50 != 128) && (v50 || (*(_DWORD *)(a4 + 200) & 0x10) == 0)
        || !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 352LL) )
      {
        v51 = *(_QWORD *)(a4 + 288);
        if ( *(_QWORD *)(v51 + 32) && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v51 + 16), MmFlushForWrite) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF2159u);
          return -1073741535;
        }
        v40 = a1;
        if ( (int)NtfsCreatePosixDeleteHandleForMemoryMappedFile(a1, *(_QWORD *)(a4 + 184)) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF2160u);
          return -1073741535;
        }
        NtfsForceDataSectionsClosed(v52, *(_QWORD *)(a4 + 184));
        goto LABEL_47;
      }
    }
  }
  else if ( (v76 & 4) == 0 )
  {
    goto LABEL_45;
  }
  if ( *(_WORD *)(a4 + 264)
    || (v63 = *(_DWORD *)(a4 + 256), v63 != 128) && (v63 || (*(_DWORD *)(a4 + 200) & 0x10) == 0)
    || !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 352LL)
    || !v38 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF216Du);
    return -1073741535;
  }
LABEL_46:
  v40 = a1;
LABEL_47:
  if ( !*(_QWORD *)(v40 + 400) )
  {
LABEL_48:
    --*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
    v41 = *(_DWORD *)(v5 + 8);
    if ( (v39 & 2) != 0 )
    {
      if ( (v41 & 0x10000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v5 + 8), 0x10000u);
    }
    else if ( (v41 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v5 + 8), 0xFFFEFFFF);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 176LL) & 0x10000000) != 0 )
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 768, a4 + 752, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
    v11 = Handle;
    goto LABEL_58;
  }
  v61 = TxfPrepareFileForPotentialTxLinkDelete(v40);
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
