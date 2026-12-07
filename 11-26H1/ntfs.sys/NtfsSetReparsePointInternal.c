/*
 * XREFs of NtfsSetReparsePointInternal
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 * Callees:
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsEffectiveMode
 *     NtfsIsFileDeleteable
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrivilegeCheck
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfChangeReparsePoint
 *     TxfInsertReparseIsoEntry
 *     TxfSetupTransactionContextFromCcb
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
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
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // rcx
  _SECURITY_SUBJECT_CONTEXT *v19; // rbx
  KPROCESSOR_MODE v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  KPROCESSOR_MODE v23; // al
  unsigned int v24; // r8d
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  char v29; // al
  int v30; // eax
  __int64 v31; // rdx
  _DWORD *v32; // r14
  char v33; // al
  __int64 v34; // r9
  __int64 v35; // rcx
  int *Pointer; // r15
  __int64 v37; // r9
  int v38; // eax
  PREPARSE_DATA_BUFFER v39; // r12
  int v40; // r15d
  __int64 v41; // r12
  unsigned int v42; // r8d
  _DWORD *v43; // rax
  int v44; // edx
  _WORD *v45; // rax
  int v46; // edx
  __int16 *Scb; // rax
  __int64 v48; // r14
  int v49; // eax
  int v50; // r8d
  signed __int64 v51; // rcx
  int v52; // r8d
  signed __int64 v53; // r10
  signed __int64 v54; // r9
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // r13
  _WORD *v58; // rax
  int v59; // edx
  char v60; // al
  __int64 v61; // rcx
  signed int v62; // edx
  __int64 v63; // rcx
  char v64; // r12
  _WORD *v65; // rax
  int v66; // edx
  __int64 v67; // r14
  __int64 v68; // r8
  __int64 v69; // r9
  signed int v70; // edx
  int v71; // eax
  __int64 v72; // rcx
  PVOID v73; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  char v76; // [rsp+70h] [rbp-E8h]
  int ReparseTag; // [rsp+78h] [rbp-E0h]
  char v78; // [rsp+7Ch] [rbp-DCh] BYREF
  char v79; // [rsp+7Dh] [rbp-DBh] BYREF
  char v80; // [rsp+7Eh] [rbp-DAh]
  int v81; // [rsp+80h] [rbp-D8h]
  int v82; // [rsp+84h] [rbp-D4h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  int v84; // [rsp+90h] [rbp-C8h]
  unsigned int v85; // [rsp+94h] [rbp-C4h] BYREF
  BOOL v86; // [rsp+98h] [rbp-C0h]
  __int64 v87; // [rsp+A0h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID v90[19]; // [rsp+C0h] [rbp-98h] BYREF

  v87 = *(_QWORD *)(a3 + 192);
  v11 = *(_QWORD *)(a3 + 184);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v90, 0, 0x58uLL);
  v81 = 0;
  v76 = 0;
  LOBYTE(v84) = 0;
  v80 = 0;
  v82 = 0;
  if ( *(_BYTE *)(v87 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F032Eu);
    }
    return 3221226140LL;
  }
  v14 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v14 < 0xFFFFFFED
      && v14 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v14 + 2147483643) > 1
      && v14 != STATUS_END_OF_FILE
      && v14 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0x3F0340u);
    }
    return (unsigned int)v15;
  }
  v16 = ReparseBuffer->ReparseTag;
  ReparseTag = v16;
  v17 = a4;
  if ( (_DWORD)v16 == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 0x3F035Fu);
    }
    return 3221225731LL;
  }
  if ( a5 && *a5 > 0 && (!a6 || *a6 == *(_QWORD *)VirtualAddress && a6[1] == *((_QWORD *)VirtualAddress + 1)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0373u);
    }
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (_DWORD)v16 == -1610612724 )
  {
    ReparseBuffer->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 32) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v24 = 4129725;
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
        v19 = (_SECURITY_SUBJECT_CONTEXT *)(v18 + 32);
        v20 = NtfsEffectiveMode(a2, 1LL, v16, 0LL);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1400998B8 & 0x20000000) == 0
            || (v23 = NtfsEffectiveMode(a2, v21, v22, 0LL), RtlIsSandboxedToken(v19, v23)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v24 = 4129704;
LABEL_41:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, v24);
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
    v25 = a3;
    v26 = *(_DWORD *)(a3 + 512);
    if ( (v26 & 0x10000) != 0 )
    {
      v15 = -1073741202;
    }
    else
    {
      v15 = (v26 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    if ( v15 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_229:
        v64 = v76;
LABEL_230:
        v73 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v64 )
        {
          NtfsCleanupAttributeContext((__int64)v73, v90);
        }
        return (unsigned int)v15;
      }
      v27 = 4129759;
LABEL_54:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v27);
      goto LABEL_229;
    }
    if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
    {
      v15 = -1073741533;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_229;
      }
      v28 = 4129769;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v28);
      goto LABEL_229;
    }
    if ( *(_QWORD *)(v17 + 80) )
    {
      v15 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v17 + 112), 1, 0, 0LL);
      if ( v15 < 0 )
      {
        goto LABEL_229;
      }
      v17 = a4;
      v25 = a3;
    }
    v29 = *(_BYTE *)(v17 + 88);
    if ( v29 == 3 )
    {
      v78 = 0;
      if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag) && !NtfsIsFileDeleteable(a1, v11, &v78) )
      {
        v15 = -1073741567;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v28 = 4129809;
        goto LABEL_58;
      }
    }
    else if ( v29 == 2 )
    {
      v79 = 0;
      if ( *(_DWORD *)(v25 + 256) == 128 && *(_WORD *)(v25 + 264) && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
      {
        if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag) && !NtfsIsFileDeleteable(a1, v11, &v79) )
        {
          v15 = -1073741567;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_229;
          }
          v28 = 4129839;
          goto LABEL_58;
        }
        v25 = a3;
      }
      if ( ReparseTag == -1610612724 )
      {
        if ( (*(_DWORD *)(v25 + 200) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, v25, 0LL);
          v25 = a3;
        }
        if ( *(_QWORD *)(v25 + 32) )
        {
          v15 = -1073741192;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_229;
          }
          v28 = 4129860;
          goto LABEL_58;
        }
      }
    }
    if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
    {
      v30 = (unsigned __int8)v84;
      if ( *(_WORD *)(v11 + 180) )
      {
        v30 = 1;
      }
      v84 = v30;
    }
    Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
    if ( ReparseTag == -1610612733 || ReparseTag == -1610612724 )
    {
      LOBYTE(v31) = NtfsEffectiveMode(a2);
      v15 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v31, 0LL, (__int64)&v82);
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
        v27 = 4129897;
        goto LABEL_54;
      }
    }
    v86 = *(unsigned __int8 *)(v11 + 37) != v82;
    v76 = 1;
    v32 = (_DWORD *)(v11 + 8);
    v33 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v90);
    v35 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v33 )
    {
      if ( (_DWORD)v35 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x108003F0620LL, v34, v32, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x108003F0620LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0620u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v32, v11, 4130336LL);
      }
      if ( a5 && *a5 && (a7 & 1) == 0 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v28 = 4130349;
        goto LABEL_58;
      }
      v60 = v80;
      v57 = a3;
      v41 = v87;
      LOBYTE(v35) = 1;
LABEL_202:
      if ( (_BYTE)v35 )
      {
        if ( !v60 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v41 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v41 + 152) + 512LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_145;
            }
            v42 = 4130371;
            goto LABEL_144;
          }
        }
        NtfsCleanupAttributeContext(v35, v90);
        memset(v90, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, ReparseBuffer, BufferLength, ReparseTag, 0, v90);
        NtfsCleanupAttributeContext(v63, v90);
        v64 = 0;
        if ( v86 )
        {
          if ( *(_BYTE *)(a1 + 32) )
          {
            v65 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
            v66 = *((_DWORD *)v65 + 1);
            if ( (v66 & 0x2000) == 0 )
            {
              *((_BYTE *)v65 + 92) = *(_BYTE *)(v11 + 37);
              *((_DWORD *)v65 + 1) = v66 | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 37) = v82;
        }
        v67 = a4;
        if ( *(_QWORD *)(a4 + 80) )
        {
          v89 = 0LL;
          v89 = TxfWriteAttributeLogRecord(
                  a1,
                  (_QWORD *)v11,
                  192,
                  &NtfsEmptyString.Length,
                  ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v11 + 96),
            1,
            *(_QWORD *)(a1 + 400),
            *(_DWORD *)(v11 + 180),
            *(_QWORD *)(v11 + 8),
            0);
          TxfUpdateTxfDataAttributeMembers(
            (_DWORD *)a1,
            (LARGE_INTEGER *)v11,
            v68,
            v69,
            Lengtha,
            0,
            (*(_DWORD *)(v11 + 4) & 0x100000) == 0,
            &v89,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v57, 0x100000, 0, 0LL, 0LL, 0LL);
          v70 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
          if ( v70 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v70 < 0xFFFFFFED
              && v70 != -1073741802
              && (unsigned int)(v70 + 2147483643) > 1
              && v70 != -1073741807
              && v70 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v70, 0x3F06B3u);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), 0, 0, 4130483LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v67 = a4;
        v64 = v76;
      }
      v71 = *(_DWORD *)(v11 + 176);
      if ( (v71 & 0x40000) != 0 )
      {
        if ( v64 )
        {
          NtfsCleanupAttributeContext(0x40000LL, v90);
        }
        memset(v90, 0, 0x58uLL);
        v64 = 1;
        if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v90) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v72, v90);
      }
      else if ( (_BYTE)v84 )
      {
        *(_DWORD *)(v11 + 176) = v71 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 32) )
      {
        NtfsUpdateFileTimestampsForChange(v11, v67, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
      }
      goto LABEL_230;
    }
    v85 = 0;
    if ( !(_DWORD)v35 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x107003F0497LL, v34, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x107003F0497LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0497u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129943LL);
    }
    IoStatus.Pointer = 0LL;
    NtfsMapAttributeValue(a1, v11, (PVOID *)&IoStatus, &v85, &Bcb, (LARGE_INTEGER)v90);
    Pointer = (int *)IoStatus.Pointer;
    if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && *Pointer >= 0 && v85 < 0x18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x14B003F04C7LL, v37, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x14B003F04C7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F04C7u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129991LL);
    }
    if ( a5 )
    {
      if ( *a5 != *Pointer )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v28 = 4130010;
        goto LABEL_58;
      }
      if ( *a5 >= 0 && (*a6 != *((_QWORD *)Pointer + 1) || a6[1] != *((_QWORD *)Pointer + 2)) )
      {
        v15 = -1073741134;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v28 = 4130022;
        goto LABEL_58;
      }
    }
    v38 = *Pointer;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v38 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v28 = 4130035;
        goto LABEL_58;
      }
      v39 = ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)Pointer + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)Pointer + 2)) )
      {
        v15 = -1073741134;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v28 = 4130046;
        goto LABEL_58;
      }
      v40 = v81;
      goto LABEL_135;
    }
    if ( ReparseTag == v38 )
    {
      if ( ReparseTag >= 0 )
      {
        if ( (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)Pointer + 1)
           || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)Pointer + 2))
          && !a5 )
        {
          v15 = -1073741134;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_229;
          }
          v28 = 4130114;
          goto LABEL_58;
        }
        v40 = v81;
        v39 = ReparseBuffer;
LABEL_135:
        if ( v90[2] )
        {
          if ( !Bcb )
          {
            goto LABEL_140;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v90[2] = Bcb;
        }
        Bcb = 0LL;
LABEL_140:
        if ( v40 )
        {
          v41 = v87;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v87 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v41 + 152) + 512LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_145:
              v15 = -1073741202;
              goto LABEL_229;
            }
            v42 = 4130143;
LABEL_144:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v42);
            goto LABEL_145;
          }
          v43 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v44 = ~v43[11] & 0x400;
          v43[11] |= v44;
          v43[10] |= *(_DWORD *)(v11 + 176) & v44;
          v43[1] |= 0x10u;
          v45 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v46 = *((_DWORD *)v45 + 1);
          if ( (v46 & 0x40) == 0 )
          {
            *((_DWORD *)v45 + 22) = *(_DWORD *)(v11 + 180);
            *((_DWORD *)v45 + 1) = v46 | 0x40;
          }
          Scb = NtfsCreateScb(a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v48 = (__int64)Scb;
          if ( Scb && *((_QWORD *)Scb + 35) )
          {
            IoStatus = 0LL;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 36) + 16LL), 0LL, 0, &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteReparsePointInternal((_QWORD *)a1, v11, v40, 0, (int **)v90);
          if ( !v48 )
          {
            goto LABEL_182;
          }
          if ( *(_BYTE *)(v48 + 460) || (*(_DWORD *)(v48 + 512) & 1) != 0 )
          {
            *(_QWORD *)(v48 + 464) = 0LL;
          }
          v49 = *(_DWORD *)(v48 + 200);
          v50 = v49;
          if ( (v49 & 0x20000) != 0 && *(__int64 *)(v48 + 24) > 0 && *(__int64 *)(v48 + 464) > 0 )
          {
            if ( (v49 & 0x200) != 0 )
            {
              v50 = *(_DWORD *)(v48 + 200);
            }
            *(_QWORD *)(v48 + 464) = 0LL;
          }
          *(_QWORD *)(v48 + 24) = 0LL;
          if ( (v50 & 0x20000) == 0 || *(__int64 *)(v48 + 32) >= 0 )
          {
            goto LABEL_175;
          }
          v51 = 0LL;
          if ( *(__int64 *)(v48 + 464) <= 0 )
          {
            v51 = *(_QWORD *)(v48 + 464);
          }
          if ( v51 <= *(_QWORD *)(v48 + 40) )
          {
LABEL_175:
            *(_QWORD *)(v48 + 32) = 0LL;
            v55 = *(_DWORD *)(v48 + 200);
            if ( (v55 & 0x20000) != 0 )
            {
              v56 = *(_QWORD *)(v48 + 464);
              if ( v56 < 0 || *(__int64 *)(v48 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v48 + 288) + 16LL) || v56 > 0) )
              {
                *(_QWORD *)(v48 + 464) = 0LL;
              }
            }
            *(_QWORD *)(v48 + 40) = 0LL;
            *(_DWORD *)(v48 + 256) = 0;
            *(_DWORD *)(v48 + 512) |= 0x40u;
            NtfsDeleteInternalAttributeStream(a1, v48, 1, 0);
LABEL_182:
            v57 = a3;
            LOBYTE(v35) = 1;
LABEL_191:
            v60 = v35;
            goto LABEL_202;
          }
          v52 = *(_DWORD *)(v48 + 200);
          if ( (v52 & 0x20000) != 0 )
          {
            v53 = *(_QWORD *)(v48 + 464);
            if ( v53 < v51 )
            {
LABEL_173:
              *(_QWORD *)(v48 + 464) = v51;
              goto LABEL_174;
            }
            if ( *(_QWORD *)(v48 + 40) > v51 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v48 + 288) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v54 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v54 < v53 )
                {
                  *(_QWORD *)(v48 + 464) = v54;
                }
                goto LABEL_174;
              }
              goto LABEL_173;
            }
          }
LABEL_174:
          *(_QWORD *)(v48 + 40) = v51;
          goto LABEL_175;
        }
        if ( v86 )
        {
          v58 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v59 = *((_DWORD *)v58 + 1);
          if ( (v59 & 0x2000) == 0 )
          {
            *((_BYTE *)v58 + 92) = *(_BYTE *)(v11 + 37);
            *((_DWORD *)v58 + 1) = v59 | 0x2000;
          }
          *(_BYTE *)(v11 + 37) = v82;
          NtfsUpdateStandardInformation(a1, v11, 0LL);
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          TxfChangeReparsePoint((_QWORD *)a1, (LARGE_INTEGER *)v11, v39, BufferLength, ReparseTag, (__int64 *)v90);
        }
        else
        {
          LODWORD(Length) = BufferLength;
          NtfsChangeAttributeValue((_DWORD *)a1, (LARGE_INTEGER *)v11, 0, v39, Length, 1, 1, 0, 0, v90);
          NtfsCleanupAttributeContext(v61, v90);
          v76 = 0;
          if ( *(_BYTE *)(a1 + 32) )
          {
            v57 = a3;
            NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
            v62 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
            if ( v62 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v62 < 0xFFFFFFED
                && v62 != -1073741802
                && (unsigned int)(v62 + 2147483643) > 1
                && v62 != -1073741807
                && v62 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v62, 0x3F0606u);
              }
              NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), 0, 0, 4130310LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_190;
          }
        }
        v57 = a3;
LABEL_190:
        LOBYTE(v35) = 0;
        v41 = v87;
        goto LABEL_191;
      }
      v40 = v81;
    }
    else
    {
      if ( !a5 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v28 = 4130084;
        goto LABEL_58;
      }
      v40 = *Pointer;
    }
    v39 = ReparseBuffer;
    goto LABEL_135;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3F03CAu);
  }
  return 3222863962LL;
}
