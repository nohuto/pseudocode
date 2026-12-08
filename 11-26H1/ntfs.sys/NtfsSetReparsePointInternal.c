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
  ULONG v16; // r8d
  __int64 v17; // r10
  __int64 v18; // rcx
  _SECURITY_SUBJECT_CONTEXT *v19; // rbx
  KPROCESSOR_MODE v20; // al
  KPROCESSOR_MODE v21; // al
  unsigned int v22; // r8d
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  char v27; // al
  int v28; // eax
  __int64 v29; // rdx
  char v30; // al
  __int64 v31; // r9
  __int64 v32; // rcx
  int *Pointer; // r15
  __int64 v34; // r9
  int v35; // eax
  PREPARSE_DATA_BUFFER v36; // r12
  int v37; // r15d
  __int64 v38; // r12
  unsigned int v39; // r8d
  _DWORD *v40; // rax
  int v41; // edx
  _WORD *v42; // rax
  int v43; // edx
  __int16 *Scb; // rax
  __int64 v45; // r14
  int v46; // eax
  int v47; // r8d
  signed __int64 v48; // rcx
  int v49; // r8d
  signed __int64 v50; // r10
  signed __int64 v51; // r9
  int v52; // ecx
  __int64 v53; // r8
  __int64 v54; // r13
  _WORD *v55; // rax
  int v56; // edx
  char v57; // al
  __int64 v58; // rcx
  signed int v59; // edx
  __int64 v60; // rcx
  char v61; // r12
  _WORD *v62; // rax
  int v63; // edx
  __int64 v64; // r14
  __int64 v65; // r8
  __int64 v66; // r9
  signed int v67; // edx
  int v68; // eax
  __int64 v69; // rcx
  PVOID v70; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  char v73; // [rsp+70h] [rbp-E8h]
  int ReparseTag; // [rsp+78h] [rbp-E0h]
  char v75; // [rsp+7Ch] [rbp-DCh] BYREF
  char v76; // [rsp+7Dh] [rbp-DBh] BYREF
  char v77; // [rsp+7Eh] [rbp-DAh]
  int v78; // [rsp+80h] [rbp-D8h]
  int v79; // [rsp+84h] [rbp-D4h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  int v81; // [rsp+90h] [rbp-C8h]
  unsigned int v82; // [rsp+94h] [rbp-C4h] BYREF
  BOOL v83; // [rsp+98h] [rbp-C0h]
  __int64 v84; // [rsp+A0h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v86; // [rsp+B8h] [rbp-A0h] BYREF
  PVOID v87[19]; // [rsp+C0h] [rbp-98h] BYREF

  v84 = *(_QWORD *)(a3 + 192);
  v11 = *(_QWORD *)(a3 + 184);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v87, 0, 0x58uLL);
  v78 = 0;
  v73 = 0;
  LOBYTE(v81) = 0;
  v77 = 0;
  v79 = 0;
  if ( *(_BYTE *)(v84 + 778) < 2u )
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
  ReparseTag = ReparseBuffer->ReparseTag;
  v17 = a4;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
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
  if ( v16 == -1610612724 )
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
        v19 = (_SECURITY_SUBJECT_CONTEXT *)(v18 + 32);
        v20 = NtfsEffectiveMode((PIRP)a2);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1400998B8 & 0x20000000) == 0 || (v21 = NtfsEffectiveMode((PIRP)a2), RtlIsSandboxedToken(v19, v21)) )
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
    {
      v15 = -1073741202;
    }
    else
    {
      v15 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    if ( v15 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_229:
        v61 = v73;
LABEL_230:
        v70 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v61 )
        {
          NtfsCleanupAttributeContext((__int64)v70, v87);
        }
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
      {
        goto LABEL_229;
      }
      v26 = 4129769;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v26);
      goto LABEL_229;
    }
    if ( *(_QWORD *)(v17 + 80) )
    {
      v15 = TxfSetupTransactionContextFromCcb(a1, *(PFILE_OBJECT *)(v17 + 112), 1, 0, 0LL);
      if ( v15 < 0 )
      {
        goto LABEL_229;
      }
      v17 = a4;
      v23 = a3;
    }
    v27 = *(_BYTE *)(v17 + 88);
    if ( v27 == 3 )
    {
      v75 = 0;
      if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag) && !NtfsIsFileDeleteable(a1, v11, &v75) )
      {
        v15 = -1073741567;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v26 = 4129809;
        goto LABEL_58;
      }
    }
    else if ( v27 == 2 )
    {
      v76 = 0;
      if ( *(_DWORD *)(v23 + 256) == 128 && *(_WORD *)(v23 + 264) && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
      {
        if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag) && !NtfsIsFileDeleteable(a1, v11, &v76) )
        {
          v15 = -1073741567;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_229;
          }
          v26 = 4129839;
          goto LABEL_58;
        }
        v23 = a3;
      }
      if ( ReparseTag == -1610612724 )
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
          {
            goto LABEL_229;
          }
          v26 = 4129860;
          goto LABEL_58;
        }
      }
    }
    if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
    {
      v28 = (unsigned __int8)v81;
      if ( *(_WORD *)(v11 + 180) )
      {
        v28 = 1;
      }
      v81 = v28;
    }
    Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
    if ( ReparseTag == -1610612733 || ReparseTag == -1610612724 )
    {
      LOBYTE(v29) = NtfsEffectiveMode((PIRP)a2);
      v15 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v29, 0LL, (__int64)&v79);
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
    v83 = *(unsigned __int8 *)(v11 + 37) != v79;
    v73 = 1;
    v30 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v87);
    v32 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v30 )
    {
      if ( (_DWORD)v32 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x108003F0620LL, v31, (_DWORD *)(v11 + 8), v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x108003F0620LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0620u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4130336LL);
      }
      if ( a5 && *a5 && (a7 & 1) == 0 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v26 = 4130349;
        goto LABEL_58;
      }
      v57 = v77;
      v54 = a3;
      v38 = v84;
      LOBYTE(v32) = 1;
LABEL_202:
      if ( (_BYTE)v32 )
      {
        if ( !v57 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v38 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v38 + 152) + 512LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_145;
            }
            v39 = 4130371;
            goto LABEL_144;
          }
        }
        NtfsCleanupAttributeContext(v32, v87);
        memset(v87, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, ReparseBuffer, BufferLength, ReparseTag, 0, v87);
        NtfsCleanupAttributeContext(v60, v87);
        v61 = 0;
        if ( v83 )
        {
          if ( *(_BYTE *)(a1 + 32) )
          {
            v62 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
            v63 = *((_DWORD *)v62 + 1);
            if ( (v63 & 0x2000) == 0 )
            {
              *((_BYTE *)v62 + 92) = *(_BYTE *)(v11 + 37);
              *((_DWORD *)v62 + 1) = v63 | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 37) = v79;
        }
        v64 = a4;
        if ( *(_QWORD *)(a4 + 80) )
        {
          v86 = 0LL;
          v86 = TxfWriteAttributeLogRecord(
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
            v65,
            v66,
            Lengtha,
            0,
            (*(_DWORD *)(v11 + 4) & 0x100000) == 0,
            &v86,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v54, 0x100000, 0, 0LL, 0LL, 0LL);
          v67 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
          if ( v67 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v67 < 0xFFFFFFED
              && v67 != -1073741802
              && (unsigned int)(v67 + 2147483643) > 1
              && v67 != -1073741807
              && v67 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v67, 0x3F06B3u);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), 0, 0, 4130483LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v64 = a4;
        v61 = v73;
      }
      v68 = *(_DWORD *)(v11 + 176);
      if ( (v68 & 0x40000) != 0 )
      {
        if ( v61 )
        {
          NtfsCleanupAttributeContext(0x40000LL, v87);
        }
        memset(v87, 0, 0x58uLL);
        v61 = 1;
        if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v87) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v69, v87);
      }
      else if ( (_BYTE)v81 )
      {
        *(_DWORD *)(v11 + 176) = v68 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 32) )
      {
        NtfsUpdateFileTimestampsForChange(v11, v64, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
      }
      goto LABEL_230;
    }
    v82 = 0;
    if ( !(_DWORD)v32 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x107003F0497LL, v31, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x107003F0497LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0497u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129943LL);
    }
    IoStatus.Pointer = 0LL;
    NtfsMapAttributeValue(a1, v11, (PVOID *)&IoStatus, &v82, &Bcb, (LARGE_INTEGER)v87);
    Pointer = (int *)IoStatus.Pointer;
    if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && *Pointer >= 0 && v82 < 0x18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x14B003F04C7LL, v34, (_DWORD *)(v11 + 8), v11, 0);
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
        v26 = 4130010;
        goto LABEL_58;
      }
      if ( *a5 >= 0 && (*a6 != *((_QWORD *)Pointer + 1) || a6[1] != *((_QWORD *)Pointer + 2)) )
      {
        v15 = -1073741134;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v26 = 4130022;
        goto LABEL_58;
      }
    }
    v35 = *Pointer;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v35 )
      {
        v15 = -1073741193;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v26 = 4130035;
        goto LABEL_58;
      }
      v36 = ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)Pointer + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)Pointer + 2)) )
      {
        v15 = -1073741134;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_229;
        }
        v26 = 4130046;
        goto LABEL_58;
      }
      v37 = v78;
      goto LABEL_135;
    }
    if ( ReparseTag == v35 )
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
          v26 = 4130114;
          goto LABEL_58;
        }
        v37 = v78;
        v36 = ReparseBuffer;
LABEL_135:
        if ( v87[2] )
        {
          if ( !Bcb )
          {
            goto LABEL_140;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v87[2] = Bcb;
        }
        Bcb = 0LL;
LABEL_140:
        if ( v37 )
        {
          v38 = v84;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v84 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v38 + 152) + 512LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_145:
              v15 = -1073741202;
              goto LABEL_229;
            }
            v39 = 4130143;
LABEL_144:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v39);
            goto LABEL_145;
          }
          v40 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v41 = ~v40[11] & 0x400;
          v40[11] |= v41;
          v40[10] |= *(_DWORD *)(v11 + 176) & v41;
          v40[1] |= 0x10u;
          v42 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v43 = *((_DWORD *)v42 + 1);
          if ( (v43 & 0x40) == 0 )
          {
            *((_DWORD *)v42 + 22) = *(_DWORD *)(v11 + 180);
            *((_DWORD *)v42 + 1) = v43 | 0x40;
          }
          Scb = NtfsCreateScb(a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v45 = (__int64)Scb;
          if ( Scb && *((_QWORD *)Scb + 35) )
          {
            IoStatus = 0LL;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 36) + 16LL), 0LL, 0, &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteReparsePointInternal((_QWORD *)a1, v11, v37, 0, (int **)v87);
          if ( !v45 )
          {
            goto LABEL_182;
          }
          if ( *(_BYTE *)(v45 + 460) || (*(_DWORD *)(v45 + 512) & 1) != 0 )
          {
            *(_QWORD *)(v45 + 464) = 0LL;
          }
          v46 = *(_DWORD *)(v45 + 200);
          v47 = v46;
          if ( (v46 & 0x20000) != 0 && *(__int64 *)(v45 + 24) > 0 && *(__int64 *)(v45 + 464) > 0 )
          {
            if ( (v46 & 0x200) != 0 )
            {
              v47 = *(_DWORD *)(v45 + 200);
            }
            *(_QWORD *)(v45 + 464) = 0LL;
          }
          *(_QWORD *)(v45 + 24) = 0LL;
          if ( (v47 & 0x20000) == 0 || *(__int64 *)(v45 + 32) >= 0 )
          {
            goto LABEL_175;
          }
          v48 = 0LL;
          if ( *(__int64 *)(v45 + 464) <= 0 )
          {
            v48 = *(_QWORD *)(v45 + 464);
          }
          if ( v48 <= *(_QWORD *)(v45 + 40) )
          {
LABEL_175:
            *(_QWORD *)(v45 + 32) = 0LL;
            v52 = *(_DWORD *)(v45 + 200);
            if ( (v52 & 0x20000) != 0 )
            {
              v53 = *(_QWORD *)(v45 + 464);
              if ( v53 < 0 || *(__int64 *)(v45 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v45 + 288) + 16LL) || v53 > 0) )
              {
                *(_QWORD *)(v45 + 464) = 0LL;
              }
            }
            *(_QWORD *)(v45 + 40) = 0LL;
            *(_DWORD *)(v45 + 256) = 0;
            *(_DWORD *)(v45 + 512) |= 0x40u;
            NtfsDeleteInternalAttributeStream(a1, v45, 1, 0);
LABEL_182:
            v54 = a3;
            LOBYTE(v32) = 1;
LABEL_191:
            v57 = v32;
            goto LABEL_202;
          }
          v49 = *(_DWORD *)(v45 + 200);
          if ( (v49 & 0x20000) != 0 )
          {
            v50 = *(_QWORD *)(v45 + 464);
            if ( v50 < v48 )
            {
LABEL_173:
              *(_QWORD *)(v45 + 464) = v48;
              goto LABEL_174;
            }
            if ( *(_QWORD *)(v45 + 40) > v48 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v45 + 288) + 16LL) && v48 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v51 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v51 < v50 )
                {
                  *(_QWORD *)(v45 + 464) = v51;
                }
                goto LABEL_174;
              }
              goto LABEL_173;
            }
          }
LABEL_174:
          *(_QWORD *)(v45 + 40) = v48;
          goto LABEL_175;
        }
        if ( v83 )
        {
          v55 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v56 = *((_DWORD *)v55 + 1);
          if ( (v56 & 0x2000) == 0 )
          {
            *((_BYTE *)v55 + 92) = *(_BYTE *)(v11 + 37);
            *((_DWORD *)v55 + 1) = v56 | 0x2000;
          }
          *(_BYTE *)(v11 + 37) = v79;
          NtfsUpdateStandardInformation(a1, v11, 0LL);
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          TxfChangeReparsePoint((_QWORD *)a1, (LARGE_INTEGER *)v11, v36, BufferLength, ReparseTag, (__int64 *)v87);
        }
        else
        {
          LODWORD(Length) = BufferLength;
          NtfsChangeAttributeValue((_DWORD *)a1, (LARGE_INTEGER *)v11, 0, v36, Length, 1, 1, 0, 0, v87);
          NtfsCleanupAttributeContext(v58, v87);
          v73 = 0;
          if ( *(_BYTE *)(a1 + 32) )
          {
            v54 = a3;
            NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
            v59 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
            if ( v59 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v59 < 0xFFFFFFED
                && v59 != -1073741802
                && (unsigned int)(v59 + 2147483643) > 1
                && v59 != -1073741807
                && v59 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v59, 0x3F0606u);
              }
              NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), 0, 0, 4130310LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_190;
          }
        }
        v54 = a3;
LABEL_190:
        LOBYTE(v32) = 0;
        v38 = v84;
        goto LABEL_191;
      }
      v37 = v78;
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
        v26 = 4130084;
        goto LABEL_58;
      }
      v37 = *Pointer;
    }
    v36 = ReparseBuffer;
    goto LABEL_135;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3F03CAu);
  }
  return 3222863962LL;
}
