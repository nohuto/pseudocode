/*
 * XREFs of TxfFsctl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransactions
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfFsctlStartRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfShutdownRm
 */

__int64 __fastcall TxfFsctl(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PFILE_OBJECT FileObject; // r15
  PVOID FsContext; // r14
  PMDL MdlAddress; // rcx
  _BYTE *FsContext2; // r15
  ULONGLONG v9; // r14
  int Next_high; // eax
  int v11; // r12d
  unsigned int LowPart; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  bool *MasterIrp; // rdx
  unsigned int Length; // r8d
  unsigned int Options; // r10d
  int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // r8d
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // r8d
  unsigned int v39; // [rsp+78h] [rbp+38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v39 = 0;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    MdlAddress = (PMDL)*((_QWORD *)FsContext + 24);
    FsContext2 = FileObject->FsContext2;
    v9 = *((_QWORD *)FsContext + 23);
    Next_high = HIDWORD(MdlAddress->Next);
    if ( (Next_high & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (Next_high & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    MdlAddress = 0LL;
    FsContext2 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 606604 )
  {
    goto LABEL_13;
  }
  if ( (dword_1400998B8 & 0x1000000) == 0 )
  {
    if ( ((__int64)MdlAddress->MappedSystemVa & 0x100000) != 0 )
    {
      v13 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x2901A6u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 2687399;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
        return v13;
      }
      return v13;
    }
LABEL_13:
    MasterIrp = (bool *)a2->AssociatedIrp.MasterIrp;
    if ( !MasterIrp )
    {
      MdlAddress = a2->MdlAddress;
      if ( MdlAddress )
      {
        if ( (MdlAddress->MdlFlags & 5) != 0 )
        {
          MasterIrp = (bool *)MdlAddress->MappedSystemVa;
        }
        else
        {
          MasterIrp = (bool *)MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        if ( !MasterIrp )
        {
          v13 = -1073741670;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2901BFu);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2687424;
            goto LABEL_12;
          }
          return v13;
        }
      }
      else
      {
        MasterIrp = 0LL;
      }
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( FsContext2 && (*((_DWORD *)FsContext2 + 1) & 0x2000) != 0 )
    {
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2901D5u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v14 = 2687446;
        goto LABEL_12;
      }
      return v13;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    if ( LowPart != 622952 )
    {
      if ( (unsigned int)(v11 - 2) > 1 )
      {
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 2687470;
LABEL_74:
          NtfsStatusTraceAndDebugInternal(0LL, v13, v29);
        }
LABEL_29:
        if ( !NtfsStatusDebugFlags || ((v13 - 294) & 0xFFFFFFFA) == 0 || v13 + 2147483643 <= 1 )
        {
          goto LABEL_43;
        }
        v19 = 2687524;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(a1, v13, v19);
LABEL_43:
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v13, a2 != 0LL, (v13 & 0x80000000) == 0);
        return v13;
      }
      switch ( LowPart )
      {
        case 0x9416Cu:
        case 0x94160u:
        case 0x901F8u:
          goto LABEL_35;
        case 0x98164u:
          goto LABEL_98;
        case 0x90200u:
        case 0x94170u:
          goto LABEL_35;
        case 0x9817Cu:
LABEL_90:
          if ( !Options && Length >= 0xC )
          {
            MetadataInfo = TxfFsctlCreateMiniversion(
                             (_QWORD *)a1,
                             (__int64)CurrentStackLocation->FileObject,
                             Length,
                             (__int64)MasterIrp,
                             &v39);
            goto LABEL_41;
          }
          v13 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v38 = 2687685;
            goto LABEL_132;
          }
LABEL_42:
          a2->IoStatus.Information = v39;
          if ( !NtfsStatusDebugFlags
            || !v13
            || v13 == 294
            || v13 - 298 <= 1
            || v13 >= 0xFFFFFFED
            || v13 == -1073741608
            || v13 == -1073741802
            || v13 == -1073741807
            || v13 + 2147483643 <= 1
            || v13 == 259 )
          {
            goto LABEL_43;
          }
          v19 = 2687722;
          goto LABEL_55;
        case 0x941E0u:
LABEL_35:
          v20 = LowPart - 590328;
          if ( !v20 )
          {
            goto LABEL_99;
          }
          v21 = v20 - 8;
          if ( v21 )
          {
            v22 = v21 - 16200;
            if ( !v22 )
            {
              MetadataInfo = TxfFsctlQueryRmInformation(a1, v9, Length, MasterIrp, &v39);
              goto LABEL_41;
            }
            v23 = v22 - 24;
            if ( v23 )
            {
              v24 = v23 - 12;
              if ( !v24 )
              {
                MetadataInfo = TxfFsctlGetMetadataInfo(
                                 a1,
                                 (__int64)CurrentStackLocation->FileObject,
                                 Length,
                                 (__int64)MasterIrp,
                                 &v39);
LABEL_41:
                v13 = MetadataInfo;
                goto LABEL_42;
              }
              v27 = v24 - 4;
              if ( !v27 )
              {
                MetadataInfo = TxfFsctlGetTransactedVersion(
                                 a1,
                                 (__int64)CurrentStackLocation->FileObject,
                                 Length,
                                 (__int64)MasterIrp,
                                 &v39);
                goto LABEL_41;
              }
              v28 = v27 - 28;
              if ( !v28 )
              {
                MetadataInfo = TxfFsctlTransactionActive(a1, v9, Length, MasterIrp, &v39);
                goto LABEL_41;
              }
              v37 = v28 - 84;
              if ( !v37 )
              {
                MetadataInfo = TxfFsctlListTransLockedFiles(
                                 a1,
                                 v9,
                                 Options,
                                 (__int128 *)MasterIrp,
                                 Length,
                                 (__int64)MasterIrp,
                                 &v39);
                goto LABEL_41;
              }
              if ( v37 == 4 )
              {
                MetadataInfo = TxfFsctlListTransactions((__int64)MdlAddress, v9, Length, MasterIrp, &v39);
                goto LABEL_41;
              }
              goto LABEL_130;
            }
LABEL_99:
            MetadataInfo = TxfFsctlReadBackupInformation(
                             a1,
                             (__int64)CurrentStackLocation->FileObject,
                             Length,
                             (unsigned __int16 *)MasterIrp,
                             &v39);
            goto LABEL_41;
          }
LABEL_98:
          MetadataInfo = TxfFsctlWriteBackupInformation(
                           a1,
                           (__int64)CurrentStackLocation->FileObject,
                           Options,
                           (unsigned __int16 *)MasterIrp);
          goto LABEL_41;
      }
      v18 = *(_DWORD *)(v9 + 8);
      if ( v18 != 5 && *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) != v18 || v11 != 3 )
      {
        v13 = -1072103416;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_29;
        }
        v29 = 2687496;
        goto LABEL_74;
      }
      MdlAddress = *(PMDL *)(v9 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&MdlAddress[2].StartVa + 1, 4, 4) != 2 )
      {
        MdlAddress = *(PMDL *)(v9 + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)&MdlAddress[2].StartVa + 1, 4, 4) != 1 )
        {
          if ( LowPart != 606604 )
          {
            if ( LowPart != 622936 )
            {
              if ( LowPart != 622940 )
              {
                if ( LowPart != 622916 )
                {
                  v13 = -1072103419;
                  if ( NtfsStatusDebugFlags )
                  {
                    v29 = 2687513;
                    goto LABEL_74;
                  }
                  goto LABEL_29;
                }
                goto LABEL_81;
              }
LABEL_120:
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 320) + 136LL), 0x4000000u);
              MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v9 + 320), 0, 0, 1, 0LL);
              goto LABEL_41;
            }
LABEL_121:
            MetadataInfo = TxfFsctlStartRm((_DWORD *)a1, v9, Options, (int *)MasterIrp);
            goto LABEL_41;
          }
          goto LABEL_35;
        }
      }
      if ( LowPart <= 0x98144 )
      {
        if ( LowPart == 622916 )
        {
LABEL_81:
          MetadataInfo = TxfFsctlModifyRm(a1, v9, Options, (int *)MasterIrp);
          goto LABEL_41;
        }
        goto LABEL_35;
      }
      v30 = LowPart - 622928;
      if ( !v30 )
      {
        if ( Options >= 0x20 && Length >= 0x20 )
        {
          MetadataInfo = TxfFsctlRollforwardRedo(a1, v9, (__int64)MasterIrp, &v39);
          goto LABEL_41;
        }
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_42;
        }
        v38 = 2687566;
LABEL_132:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v38);
        goto LABEL_42;
      }
      v31 = v30 - 4;
      if ( !v31 )
      {
        MetadataInfo = TxfFsctlRollforwardUndo(a1, v9);
        goto LABEL_41;
      }
      v32 = v31 - 4;
      if ( !v32 )
      {
        goto LABEL_121;
      }
      v33 = v32 - 4;
      if ( !v33 )
      {
        goto LABEL_120;
      }
      v34 = v33 - 8;
      if ( !v34 )
      {
        goto LABEL_98;
      }
      v35 = v34 - 4;
      if ( v35 )
      {
        v36 = v35 - 16;
        if ( !v36 )
        {
          MetadataInfo = TxfFsctlSavepoint(a1, v9, Options, (__int128 *)MasterIrp, Length, (int *)MasterIrp, &v39);
          goto LABEL_41;
        }
        if ( v36 != 4 )
        {
LABEL_130:
          v13 = -1073741808;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_42;
          }
          v38 = 2687709;
          goto LABEL_132;
        }
        goto LABEL_90;
      }
    }
    if ( v11 == 3 )
    {
      MetadataInfo = TxfFsctlCreateSecondaryRm(a1, (__int64)CurrentStackLocation->FileObject, 0LL);
      goto LABEL_41;
    }
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_42;
    }
    v38 = 2687671;
    goto LABEL_132;
  }
  v13 = -1072103419;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x2901A0u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1072103419, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 2687393;
    goto LABEL_12;
  }
  return v13;
}
