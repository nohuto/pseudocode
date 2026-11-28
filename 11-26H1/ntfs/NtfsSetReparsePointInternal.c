/*
 * XREFs of NtfsSetReparsePointInternal @ 0x140230018
 * Callers:
 *     NtfsSetReparsePointEx @ 0x14022F82C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x14022FC4C (NtfsSetReparsePoint.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x140023588 (Feature_JunctionRedirectionTrust__private_ReportDeviceUsage.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline @ 0x140044470 (Feature_455573816__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x14018A5C8 (NtfsCreateReparsePointInternal.c)
 *     TxfInsertReparseIsoEntry @ 0x14018B950 (TxfInsertReparseIsoEntry.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsPrivilegeCheck @ 0x1401D4A90 (NtfsPrivilegeCheck.c)
 *     NtfsIsFileDeleteable @ 0x14020B594 (NtfsIsFileDeleteable.c)
 */

__int64 __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _QWORD *a6,
        char a7,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  __int64 v11; // rsi
  __int64 v12; // r14
  NTSTATUS v14; // eax
  signed int v15; // ebx
  ULONG ReparseTag; // r8d
  __int64 v17; // r10
  __int64 v18; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v19; // rbx
  KPROCESSOR_MODE v20; // al
  __int64 v21; // rdx
  unsigned int v22; // r8d
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  char v27; // al
  int v28; // eax
  __int64 v29; // rdx
  __int64 *v30; // r14
  char v31; // al
  int v32; // r9d
  __int64 v33; // rcx
  int *Pointer; // r15
  int v35; // r9d
  int v36; // eax
  PREPARSE_DATA_BUFFER v37; // r12
  unsigned int v38; // r15d
  __int64 v39; // r12
  unsigned int v40; // r8d
  _DWORD *v41; // rax
  int v42; // edx
  _WORD *v43; // rax
  int v44; // edx
  __int16 *Scb; // rax
  __int64 v46; // r14
  int v47; // eax
  int v48; // r8d
  signed __int64 v49; // rcx
  int v50; // r8d
  signed __int64 v51; // r10
  signed __int64 v52; // r9
  int v53; // ecx
  __int64 v54; // r8
  __int64 v55; // r13
  _WORD *v56; // rax
  int v57; // edx
  char v58; // al
  __int64 v59; // rcx
  signed int v60; // edx
  __int64 v61; // rcx
  char v62; // r12
  _WORD *v63; // rax
  int v64; // edx
  __int64 v65; // r14
  __int64 v66; // r8
  __int64 v67; // r9
  signed int v68; // edx
  int v69; // eax
  __int64 v70; // rcx
  PVOID v71; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  char v74; // [rsp+70h] [rbp-E8h]
  signed int v75; // [rsp+78h] [rbp-E0h]
  char v76; // [rsp+7Ch] [rbp-DCh] BYREF
  char v77; // [rsp+7Dh] [rbp-DBh] BYREF
  char v78; // [rsp+7Eh] [rbp-DAh]
  unsigned int v79; // [rsp+80h] [rbp-D8h]
  int v80; // [rsp+84h] [rbp-D4h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  int v82; // [rsp+90h] [rbp-C8h]
  unsigned int v83; // [rsp+94h] [rbp-C4h] BYREF
  BOOL v84; // [rsp+98h] [rbp-C0h]
  __int64 v85; // [rsp+A0h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 ullOffset; // [rsp+B8h] [rbp-A0h] BYREF
  int *v88[19]; // [rsp+C0h] [rbp-98h] BYREF

  v85 = *(_QWORD *)(a3 + 192);
  v11 = *(_QWORD *)(a3 + 184);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v88, 0, 0x58uLL);
  v79 = 0;
  v74 = 0;
  LOBYTE(v82) = 0;
  v78 = 0;
  v80 = 0;
  if ( *(_BYTE *)(v85 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F032Eu);
    return 3221226140LL;
  }
  v14 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != -1073741802
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != -1073741807
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0x3F0340u);
    }
    return (unsigned int)v15;
  }
  ReparseTag = ReparseBuffer->ReparseTag;
  v75 = ReparseBuffer->ReparseTag;
  v17 = a4;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 0x3F035Fu);
    return 3221225731LL;
  }
  if ( a5 && *a5 > 0 && (!a6 || *a6 == *(_QWORD *)VirtualAddress && a6[1] == *((_QWORD *)VirtualAddress + 1)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0373u);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( ReparseTag == -1610612724 )
  {
    ReparseBuffer->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 32) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 4129725;
          goto LABEL_41;
        }
        return 3221225569LL;
      }
    }
    else
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v18 + 20) & 0x10102) == 0 || (*(_DWORD *)(v18 + 12) & 4) == 0 )
      {
        v19 = (struct _SECURITY_SUBJECT_CONTEXT *)(v18 + 32);
        v20 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1400998B8 & 0x20000000) == 0
            || (LOBYTE(v21) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v19, v21)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v22 = 4129704;
LABEL_41:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, v22);
              return 3221225569LL;
            }
            return 3221225569LL;
          }
        }
        v17 = a4;
      }
      *(_WORD *)(v17 + 104) |= 0x400u;
    }
  }
  if ( !*(_QWORD *)(v17 + 80) || *(_BYTE *)(a1 + 32) )
  {
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(v17 + 100);
    v23 = a3;
    v24 = *(_DWORD *)(a3 + 512);
    if ( (v24 & 0x10000) != 0 )
      v15 = -1073741202;
    else
      v15 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( v15 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_229:
        v62 = v74;
LABEL_230:
        v71 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v62 )
          NtfsCleanupAttributeContext((__int64)v71, v88);
        return (unsigned int)v15;
      }
      v25 = 4129759;
LABEL_54:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v25);
      goto LABEL_229;
    }
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      v15 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_229;
      v26 = 4129769;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v26);
      goto LABEL_229;
    }
    if ( *(_QWORD *)(v17 + 80) )
    {
      v15 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v17 + 112), 1u, 0, 0LL);
      if ( v15 < 0 )
        goto LABEL_229;
      v17 = a4;
      v23 = a3;
    }
    v27 = *(_BYTE *)(v17 + 88);
    if ( v27 == 3 )
    {
      v76 = 0;
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)v75)
        && !NtfsIsFileDeleteable(a1, v11, &v76) )
      {
        v15 = -1073741567;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_229;
        v26 = 4129809;
        goto LABEL_58;
      }
    }
    else if ( v27 == 2 )
    {
      v77 = 0;
      if ( *(_DWORD *)(v23 + 256) == 128 && *(_WORD *)(v23 + 264) && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
      {
        if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)v75)
          && !NtfsIsFileDeleteable(a1, v11, &v77) )
        {
          v15 = -1073741567;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_229;
          v26 = 4129839;
          goto LABEL_58;
        }
        v23 = a3;
      }
      if ( v75 == -1610612724 )
      {
        if ( (*(_DWORD *)(v23 + 200) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, v23, 0LL);
          v23 = a3;
        }
        if ( *(_QWORD *)(v23 + 32) )
        {
          v15 = -1073741192;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_229;
          v26 = 4129860;
          goto LABEL_58;
        }
      }
    }
    if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
    {
      v28 = (unsigned __int8)v82;
      if ( *(_WORD *)(v11 + 180) )
        v28 = 1;
      v82 = v28;
    }
    Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
    if ( v75 == -1610612733 || v75 == -1610612724 )
    {
      LOBYTE(v29) = NtfsEffectiveMode(a2);
      v15 = IoComputeRedirectionTrustLevel((unsigned int)(v75 != -1610612733) + 1, v29, 0LL, &v80);
      if ( v15 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v15 >= 0xFFFFFFED
          || v15 == -1073741802
          || (unsigned int)(v15 + 2147483643) <= 1
          || v15 == -1073741807
          || v15 == -1073741608 )
        {
          goto LABEL_229;
        }
        v25 = 4129897;
        goto LABEL_54;
      }
    }
    v84 = *(unsigned __int8 *)(v11 + 37) != v80;
    v74 = 1;
    v30 = (__int64 *)(v11 + 8);
    v31 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v88);
    v33 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v31 )
    {
      if ( (_DWORD)v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130336, v32, v30, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F0620LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0620u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v30, v11, 4130336LL);
      }
      if ( a5 && *a5 && (a7 & 1) == 0 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_229;
        v26 = 4130349;
        goto LABEL_58;
      }
      v58 = v78;
      v55 = a3;
      v39 = v85;
      LOBYTE(v33) = 1;
LABEL_202:
      if ( (_BYTE)v33 )
      {
        if ( !v58 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v39 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v39 + 152) + 512LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_145;
            v40 = 4130371;
            goto LABEL_144;
          }
        }
        NtfsCleanupAttributeContext(v33, v88);
        memset(v88, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, ReparseBuffer, BufferLength, v75, 0, (char *)v88);
        NtfsCleanupAttributeContext(v61, v88);
        v62 = 0;
        if ( v84 )
        {
          if ( *(_BYTE *)(a1 + 32) )
          {
            v63 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
            v64 = *((_DWORD *)v63 + 1);
            if ( (v64 & 0x2000) == 0 )
            {
              *((_BYTE *)v63 + 92) = *(_BYTE *)(v11 + 37);
              *((_DWORD *)v63 + 1) = v64 | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 37) = v80;
        }
        v65 = a4;
        if ( *(_QWORD *)(a4 + 80) )
        {
          ullOffset = 0LL;
          ullOffset = TxfWriteAttributeLogRecord(
                        a1,
                        (_QWORD *)v11,
                        192,
                        &NtfsEmptyString.Length,
                        ReparseBuffer,
                        BufferLength,
                        1,
                        1,
                        17).ullOffset;
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v11 + 96),
            1,
            *(_QWORD *)(a1 + 400),
            *(_DWORD *)(v11 + 180),
            *(_QWORD *)(v11 + 8),
            0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v66,
            v67,
            Lengtha,
            0,
            (*(_DWORD *)(v11 + 4) & 0x100000) == 0,
            &ullOffset,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v55, 0x100000u, 0, 0LL, 0LL, 0LL);
          v68 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
          if ( v68 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v68 < 0xFFFFFFED
              && v68 != -1073741802
              && (unsigned int)(v68 + 2147483643) > 1
              && v68 != -1073741807
              && v68 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v68, 0x3F06B3u);
            }
            NtfsRaiseStatusInternal(a1, *(unsigned int *)(*(_QWORD *)(a1 + 144) + 24LL), 0LL, 0LL, 4130483LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v65 = a4;
        v62 = v74;
      }
      v69 = *(_DWORD *)(v11 + 176);
      if ( (v69 & 0x40000) != 0 )
      {
        if ( v62 )
          NtfsCleanupAttributeContext(0x40000LL, v88);
        memset(v88, 0, 0x58uLL);
        v62 = 1;
        if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v88) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v70, v88);
      }
      else if ( (_BYTE)v82 )
      {
        *(_DWORD *)(v11 + 176) = v69 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 32) )
        NtfsUpdateFileTimestampsForChange(v11, v65, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
      goto LABEL_230;
    }
    v83 = 0;
    if ( !(_DWORD)v33 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129943, v32, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0497LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0497u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v11 + 8), v11, 4129943LL);
    }
    IoStatus.Pointer = 0LL;
    NtfsMapAttributeValue(a1, v11, (PVOID *)&IoStatus, &v83, &Bcb, (LARGE_INTEGER)v88);
    Pointer = (int *)IoStatus.Pointer;
    if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && *Pointer >= 0 && v83 < 0x18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129991, v35, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14B003F04C7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F04C7u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v11 + 8), v11, 4129991LL);
    }
    if ( a5 )
    {
      if ( *a5 != *Pointer )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_229;
        v26 = 4130010;
        goto LABEL_58;
      }
      if ( *a5 >= 0 && (*a6 != *((_QWORD *)Pointer + 1) || a6[1] != *((_QWORD *)Pointer + 2)) )
      {
        v15 = -1073741134;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_229;
        v26 = 4130022;
        goto LABEL_58;
      }
    }
    v36 = *Pointer;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( v75 != v36 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_229;
        v26 = 4130035;
        goto LABEL_58;
      }
      v37 = ReparseBuffer;
      if ( v75 >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)Pointer + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)Pointer + 2)) )
      {
        v15 = -1073741134;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_229;
        v26 = 4130046;
        goto LABEL_58;
      }
      v38 = v79;
      goto LABEL_135;
    }
    if ( v75 == v36 )
    {
      if ( v75 >= 0 )
      {
        if ( (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)Pointer + 1)
           || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)Pointer + 2))
          && !a5 )
        {
          v15 = -1073741134;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_229;
          v26 = 4130114;
          goto LABEL_58;
        }
        v38 = v79;
        v37 = ReparseBuffer;
LABEL_135:
        if ( v88[2] )
        {
          if ( !Bcb )
            goto LABEL_140;
          CcUnpinData(Bcb);
        }
        else
        {
          v88[2] = (int *)Bcb;
        }
        Bcb = 0LL;
LABEL_140:
        if ( v38 )
        {
          v39 = v85;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v85 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v39 + 152) + 512LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_145:
              v15 = -1073741202;
              goto LABEL_229;
            }
            v40 = 4130143;
LABEL_144:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v40);
            goto LABEL_145;
          }
          v41 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v42 = ~v41[11] & 0x400;
          v41[11] |= v42;
          v41[10] |= *(_DWORD *)(v11 + 176) & v42;
          v41[1] |= 0x10u;
          v43 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v44 = *((_DWORD *)v43 + 1);
          if ( (v44 & 0x40) == 0 )
          {
            *((_DWORD *)v43 + 22) = *(_DWORD *)(v11 + 180);
            *((_DWORD *)v43 + 1) = v44 | 0x40;
          }
          Scb = NtfsCreateScb(a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v46 = (__int64)Scb;
          if ( Scb && *((_QWORD *)Scb + 35) )
          {
            IoStatus = 0LL;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 36) + 16LL), 0LL, 0, &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteReparsePointInternal(a1, v11, v38, 0, v88);
          if ( !v46 )
            goto LABEL_182;
          if ( *(_BYTE *)(v46 + 460) || (*(_DWORD *)(v46 + 512) & 1) != 0 )
            *(_QWORD *)(v46 + 464) = 0LL;
          v47 = *(_DWORD *)(v46 + 200);
          v48 = v47;
          if ( (v47 & 0x20000) != 0 && *(__int64 *)(v46 + 24) > 0 && *(__int64 *)(v46 + 464) > 0 )
          {
            if ( (v47 & 0x200) != 0 )
              v48 = *(_DWORD *)(v46 + 200);
            *(_QWORD *)(v46 + 464) = 0LL;
          }
          *(_QWORD *)(v46 + 24) = 0LL;
          if ( (v48 & 0x20000) == 0 || *(__int64 *)(v46 + 32) >= 0 )
            goto LABEL_175;
          v49 = 0LL;
          if ( *(__int64 *)(v46 + 464) <= 0 )
            v49 = *(_QWORD *)(v46 + 464);
          if ( v49 <= *(_QWORD *)(v46 + 40) )
          {
LABEL_175:
            *(_QWORD *)(v46 + 32) = 0LL;
            v53 = *(_DWORD *)(v46 + 200);
            if ( (v53 & 0x20000) != 0 )
            {
              v54 = *(_QWORD *)(v46 + 464);
              if ( v54 < 0 || *(__int64 *)(v46 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v46 + 288) + 16LL) || v54 > 0) )
                *(_QWORD *)(v46 + 464) = 0LL;
            }
            *(_QWORD *)(v46 + 40) = 0LL;
            *(_DWORD *)(v46 + 256) = 0;
            *(_DWORD *)(v46 + 512) |= 0x40u;
            NtfsDeleteInternalAttributeStream(a1, v46, 1, 0);
LABEL_182:
            v55 = a3;
            LOBYTE(v33) = 1;
LABEL_191:
            v58 = v33;
            goto LABEL_202;
          }
          v50 = *(_DWORD *)(v46 + 200);
          if ( (v50 & 0x20000) != 0 )
          {
            v51 = *(_QWORD *)(v46 + 464);
            if ( v51 < v49 )
            {
LABEL_173:
              *(_QWORD *)(v46 + 464) = v49;
              goto LABEL_174;
            }
            if ( *(_QWORD *)(v46 + 40) > v49 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v46 + 288) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v52 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v52 < v51 )
                  *(_QWORD *)(v46 + 464) = v52;
                goto LABEL_174;
              }
              goto LABEL_173;
            }
          }
LABEL_174:
          *(_QWORD *)(v46 + 40) = v49;
          goto LABEL_175;
        }
        if ( v84 )
        {
          v56 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v57 = *((_DWORD *)v56 + 1);
          if ( (v57 & 0x2000) == 0 )
          {
            *((_BYTE *)v56 + 92) = *(_BYTE *)(v11 + 37);
            *((_DWORD *)v56 + 1) = v57 | 0x2000;
          }
          *(_BYTE *)(v11 + 37) = v80;
          NtfsUpdateStandardInformation(a1, v11, 0LL);
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          TxfChangeReparsePoint(a1, v11, v37, BufferLength, v75, (__int64 *)v88);
        }
        else
        {
          LODWORD(Length) = BufferLength;
          NtfsChangeAttributeValue(a1, v11, 0, v37, Length, 1, 1, 0, 0, (__int64 *)v88);
          NtfsCleanupAttributeContext(v59, v88);
          v74 = 0;
          if ( *(_BYTE *)(a1 + 32) )
          {
            v55 = a3;
            NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
            v60 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
            if ( v60 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v60 < 0xFFFFFFED
                && v60 != -1073741802
                && (unsigned int)(v60 + 2147483643) > 1
                && v60 != -1073741807
                && v60 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v60, 0x3F0606u);
              }
              NtfsRaiseStatusInternal(a1, *(unsigned int *)(*(_QWORD *)(a1 + 144) + 24LL), 0LL, 0LL, 4130310LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_190;
          }
        }
        v55 = a3;
LABEL_190:
        LOBYTE(v33) = 0;
        v39 = v85;
        goto LABEL_191;
      }
      v38 = v79;
    }
    else
    {
      if ( !a5 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_229;
        v26 = 4130084;
        goto LABEL_58;
      }
      v38 = *Pointer;
    }
    v37 = ReparseBuffer;
    goto LABEL_135;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3F03CAu);
  return 3222863962LL;
}
