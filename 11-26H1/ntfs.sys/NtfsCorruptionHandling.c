/*
 * XREFs of NtfsCorruptionHandling
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsCancelSpotVerifyTimer
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsQueryVolumeCorruptionState
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSetSpotVerifyTimer
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTriggerSpotVerify
 *     NtfsUntriggerProactiveScan
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, PIRP a2)
{
  unsigned int VolumeCorruptionState; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PFILE_OBJECT FileObject; // r13
  _QWORD *FsContext; // r14
  unsigned __int8 *FsContext2; // r13
  __int64 v9; // r14
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int Options; // eax
  _IRP *MasterIrp; // r12
  unsigned int v15; // edx
  int MdlAddress; // ecx
  __int64 v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // rcx
  bool v20; // zf
  unsigned int Flink; // r8d
  char v22; // r12
  unsigned int v23; // r8d
  char v24; // r13
  PIRP v25; // r14
  int v26; // r13d
  unsigned int v27; // ecx
  LIST_ENTRY *p_ThreadListEntry; // r13
  unsigned int v29; // r9d
  int Information_high; // ecx
  unsigned int Flink_high; // r8d
  __int64 v32; // rdx
  bool v33; // cf
  __int64 v34; // rax
  unsigned int *v35; // rcx
  int v36; // r8d
  int v37; // ecx
  unsigned int v38; // r10d
  char v39; // r13
  unsigned int v40; // edx
  ULONG_PTR v41; // rax
  __int64 v42; // rcx
  int v43; // r9d
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  char v47; // [rsp+51h] [rbp-87h]
  unsigned int Length; // [rsp+60h] [rbp-78h] BYREF
  __int64 v49; // [rsp+68h] [rbp-70h]
  _MDL *v50; // [rsp+70h] [rbp-68h] BYREF
  __int64 v51; // [rsp+78h] [rbp-60h] BYREF
  __int64 v52; // [rsp+80h] [rbp-58h]
  int v53; // [rsp+88h] [rbp-50h]
  PIRP v54; // [rsp+90h] [rbp-48h]
  unsigned int *v56; // [rsp+F0h] [rbp+18h] BYREF
  _IRP *v57; // [rsp+F8h] [rbp+20h] BYREF

  v54 = a2;
  v50 = 0LL;
  LODWORD(v57) = 0;
  LOBYTE(v56) = 0;
  VolumeCorruptionState = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v9 = FsContext[24];
    v49 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v11 = FsContext2[88];
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    v49 = 0LL;
    FsContext2 = 0LL;
    v11 = 1;
  }
  if ( v11 != 4 )
  {
    VolumeCorruptionState = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12780Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1210383;
LABEL_217:
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, v12);
      return VolumeCorruptionState;
    }
    return VolumeCorruptionState;
  }
  if ( !FsContext2 || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v43 = *((unsigned __int16 *)FsContext2 + 52);
      }
      else
      {
        v43 = 0;
      }
      v44 = *(_QWORD *)(v9 + 248);
      v45 = *(_WORD *)(v44 + 6);
      if ( v45 > 0x40u || (v45 & 1) != 0 )
      {
        v45 = 0;
      }
      McTemplateU0ppwwd_EtwWriteTransfer(
        v44 + 32,
        &fsctrl_c30745,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v45 >> 1,
        v44 + 32,
        v43);
    }
    VolumeCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127824u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1210405;
      goto LABEL_217;
    }
    return VolumeCorruptionState;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options >= 0x20 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length < 0x18 )
    {
      VolumeCorruptionState = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12783Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1210429;
        goto LABEL_217;
      }
      return VolumeCorruptionState;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v15 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v15 < 0x20 || v15 > Options )
    {
      VolumeCorruptionState = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12784Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1210446;
        goto LABEL_217;
      }
      return VolumeCorruptionState;
    }
    MdlAddress = (int)MasterIrp->MdlAddress;
    if ( MdlAddress )
    {
      if ( MdlAddress != 1 )
      {
        VolumeCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127862u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1210467;
          goto LABEL_217;
        }
        return VolumeCorruptionState;
      }
      v52 = *(_QWORD *)(v9 + 184);
      v17 = v9 + 7136;
    }
    else
    {
      v52 = *(_QWORD *)(v9 + 176);
      v17 = v9 + 7064;
      LOBYTE(v56) = (BYTE4(MasterIrp->MdlAddress) & 1) == 0;
    }
    v51 = v17;
    switch ( *(_DWORD *)&MasterIrp->Type )
    {
      case 0:
        v39 = 0;
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v9 + 6800), 1u);
          v39 = 1;
          *(_DWORD *)&MasterIrp->Type = 64;
          v40 = Length;
          v41 = Length;
          if ( Length > 0x40 )
          {
            v41 = 64LL;
          }
          a2->IoStatus.Information = v41;
          *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
          v42 = v51;
          *(PMDL *)((char *)&MasterIrp->MdlAddress + 4) = *(PMDL *)(v51 + 56);
          *(&MasterIrp->Flags + 1) = *(_DWORD *)(v9 + 7048);
          if ( v40 >= *(_DWORD *)&MasterIrp->Type )
          {
            *(_OWORD *)&MasterIrp->AssociatedIrp.MasterIrp = *(_OWORD *)(v42 + 32);
            *(_OWORD *)&MasterIrp->ThreadListEntry.Blink = *(_OWORD *)(v42 + 48);
            MasterIrp->IoStatus.Information = *(_QWORD *)(v42 + 64);
          }
          else
          {
            VolumeCorruptionState = -2147483643;
          }
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127878u);
          }
        }
        v20 = v39 == 0;
        goto LABEL_183;
      case 1:
        p_ThreadListEntry = &MasterIrp->ThreadListEntry;
        Length = v15 - 32;
        LODWORD(v51) = 0;
        if ( (dword_1400998B8 & 0x400000) == 0 )
        {
          VolumeCorruptionState = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1278B2u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 1210547;
            goto LABEL_217;
          }
          return VolumeCorruptionState;
        }
        if ( (BYTE4(MasterIrp->MdlAddress) & 2) == 0
          && !NtfsIsCorruptionRecordWellFormed((__int64)&MasterIrp->ThreadListEntry, &Length, (int *)&v51) )
        {
          VolumeCorruptionState = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1278BDu);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v12 = 1210558;
            goto LABEL_217;
          }
          return VolumeCorruptionState;
        }
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPutRecord(
                                    a1,
                                    v52,
                                    (UCHAR *)&MasterIrp->ThreadListEntry,
                                    Length,
                                    &v50,
                                    &v57);
          if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v56 )
          {
            v29 = dword_140099728;
            v53 = dword_140099728;
            if ( (BYTE4(MasterIrp->MdlAddress) & 2) == 0 )
            {
              Information_high = HIDWORD(MasterIrp->IoStatus.Information);
              Flink_high = HIDWORD(MasterIrp->ThreadListEntry.Flink);
              v32 = (unsigned int)(Information_high + 24);
              if ( Flink_high >= Information_high + 28 )
              {
                v33 = Flink_high < (unsigned int)*(unsigned __int16 *)((char *)&p_ThreadListEntry->Flink + v32 + 2)
                                 + Information_high
                                 + 24;
                goto LABEL_150;
              }
LABEL_151:
              v34 = 0LL;
              while ( 1 )
              {
                v35 = (unsigned int *)((char *)p_ThreadListEntry + v32);
                if ( !v34 )
                {
                  v35 = 0LL;
                }
                v56 = v35;
                if ( !v35 )
                {
                  break;
                }
                if ( *(_WORD *)v35 == 1 && !v35[1] )
                {
                  v29 = v35[2];
                  v53 = v29;
                  break;
                }
                v36 = *((unsigned __int16 *)v35 + 1);
                v37 = (_DWORD)v35 - (_DWORD)p_ThreadListEntry;
                v38 = HIDWORD(MasterIrp->ThreadListEntry.Flink);
                v32 = (unsigned int)(v36 + v37);
                if ( v38 >= (int)v32 + 4 )
                {
                  v33 = v38 < v36
                            + v37
                            + (unsigned int)*(unsigned __int16 *)((char *)&p_ThreadListEntry->Flink + v32 + 2);
LABEL_150:
                  v34 = 1LL;
                  if ( !v33 )
                  {
                    continue;
                  }
                }
                goto LABEL_151;
              }
            }
            VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v9, v29);
          }
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278C9u);
          }
        }
        NtfsReleaseVcb(a1, v9);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127901u);
        }
        *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
        MasterIrp->AssociatedIrp.MasterIrp = 0LL;
        MasterIrp->ThreadListEntry.Flink = 0LL;
        LODWORD(MasterIrp->ThreadListEntry.Blink) = 0;
        *(PMDL *)((char *)&MasterIrp->MdlAddress + 4) = v50;
        *(&MasterIrp->Flags + 1) = (unsigned int)v57;
        *(_DWORD *)&MasterIrp->Type = 44;
        v25 = a2;
        a2->IoStatus.Information = 44LL;
LABEL_187:
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 0x127A85u);
        }
        NtfsExtendedCompleteRequestInternal(
          a1,
          (__int64)v25,
          VolumeCorruptionState,
          v54 != 0LL,
          (VolumeCorruptionState & 0x80000000) == 0);
        return VolumeCorruptionState;
      case 2:
        v26 = 0;
        LODWORD(v56) = 0;
        NtfsAcquireSharedVcb(a1, v9, 1);
        v57 = MasterIrp->AssociatedIrp.MasterIrp;
        v50 = (_MDL *)v57;
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPeekRecord(
                                    a1,
                                    v52,
                                    (UCHAR *)MasterIrp,
                                    Length,
                                    (unsigned int *)&v56,
                                    (__int64)&v50);
          v57 = (_IRP *)v50;
          v26 = (int)v56;
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12791Fu);
          }
        }
        NtfsReleaseVcb(a1, v9);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127934u);
        }
        *(_DWORD *)&MasterIrp->Type = v26 + 24;
        v27 = Length;
        if ( v26 + 24 < Length )
        {
          v27 = v26 + 24;
        }
        v25 = a2;
        a2->IoStatus.Information = v27;
        *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
        *(PMDL *)((char *)&MasterIrp->MdlAddress + 4) = (PMDL)v57;
        *(&MasterIrp->Flags + 1) = 0;
        goto LABEL_187;
      case 3:
        NtfsAcquireSharedVcb(a1, v9, 1);
        if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        {
          VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                    a1,
                                    v52,
                                    *(&MasterIrp->Flags + 1),
                                    0x10000000,
                                    (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                                    &v57);
        }
        else
        {
          VolumeCorruptionState = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12794Eu);
          }
        }
        NtfsReleaseVcb(a1, v9);
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127964u);
        }
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_OWORD *)&MasterIrp->Flags = 0LL;
        MasterIrp->ThreadListEntry.Flink = 0LL;
        LODWORD(MasterIrp->ThreadListEntry.Blink) = 0;
        *(_DWORD *)&MasterIrp->Type = 44;
        v25 = a2;
        a2->IoStatus.Information = 44LL;
        *(&MasterIrp->Flags + 1) = (unsigned int)v57;
        goto LABEL_187;
      case 0x80:
        v25 = a2;
        VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
        goto LABEL_187;
    }
    if ( *(_DWORD *)&MasterIrp->Type != 256 )
    {
      if ( *(_DWORD *)&MasterIrp->Type == 257 )
      {
        if ( v15 < 0x24 )
        {
          VolumeCorruptionState = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_186;
          }
          v18 = 1210848;
          goto LABEL_47;
        }
        if ( (*((_DWORD *)FsContext2 + 1) & 0x400) == 0 )
        {
          Flink = (unsigned int)MasterIrp->ThreadListEntry.Flink;
          if ( !Flink )
          {
            Flink = dword_140099728;
          }
          NtfsSetSpotVerifyTimer((unsigned int)(*(_DWORD *)&MasterIrp->Type - 257), v9, Flink, 0, 1);
          goto LABEL_186;
        }
        VolumeCorruptionState = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1210859;
          goto LABEL_47;
        }
LABEL_186:
        v25 = a2;
        goto LABEL_187;
      }
      if ( *(_DWORD *)&MasterIrp->Type != 258 )
      {
        VolumeCorruptionState = -1073741808;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1211008;
LABEL_47:
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, v18);
          goto LABEL_186;
        }
        goto LABEL_186;
      }
      v47 = 0;
      if ( v15 < 0x24 )
      {
        VolumeCorruptionState = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_186;
        }
        v18 = 1210891;
        goto LABEL_47;
      }
      NtfsAcquireSharedVcb(a1, v9, 1);
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 6800), 1u);
        v47 = 1;
        v19 = *(unsigned int *)(v9 + 6908);
        if ( (*((_DWORD *)FsContext2 + 1) & 0x400) != 0 )
        {
          if ( (v19 & 4) != 0 )
          {
            NtfsUntriggerProactiveScan(a1, v9, 0LL);
            VolumeCorruptionState = NtfsForceFullChkdsk(
                                      a1,
                                      2052,
                                      0x15C00127A36LL,
                                      (int)MasterIrp->ThreadListEntry.Flink);
          }
        }
        else if ( (v19 & 8) != 0 )
        {
          NtfsCancelSpotVerifyTimer(v19, v9);
          VolumeCorruptionState = NtfsForceProactiveScan(
                                    a1,
                                    2048,
                                    0x15D00127A54LL,
                                    (int)MasterIrp->ThreadListEntry.Flink);
          NtfsCorruptLogPurgeRecords(
            a1,
            *(_QWORD *)(v9 + 176),
            4u,
            (int)MasterIrp->ThreadListEntry.Flink,
            0xFFFFFFFFFFFFFFFFuLL,
            0LL);
        }
        if ( NtfsStatusDebugFlags
          && VolumeCorruptionState
          && VolumeCorruptionState != 294
          && VolumeCorruptionState - 298 > 1
          && VolumeCorruptionState < 0xFFFFFFED
          && VolumeCorruptionState != -1073741802
          && VolumeCorruptionState + 2147483643 > 1
          && VolumeCorruptionState != -1073741807
          && VolumeCorruptionState != 259
          && VolumeCorruptionState != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127A6Au);
        }
      }
      else
      {
        VolumeCorruptionState = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127A16u);
        }
      }
      v20 = v47 == 0;
LABEL_183:
      if ( !v20 )
      {
        ExReleaseResourceLite((PERESOURCE)(v9 + 6800));
      }
      NtfsReleaseVcb(a1, v9);
      goto LABEL_186;
    }
    v22 = 0;
    v56 = (unsigned int *)(FsContext2 + 4);
    if ( (*((_DWORD *)FsContext2 + 1) & 0x400) != 0 )
    {
      goto LABEL_186;
    }
    NtfsAcquireSharedVcb(a1, v9, 1);
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 6800), 1u);
      v22 = 1;
      if ( (*(_DWORD *)(v9 + 6904) & 2) == 0 )
      {
        ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
        v24 = 1;
        SetFlagInterlocked(v56, 0x400u);
        *(_DWORD *)(v9 + 6904) |= 2u;
        *(_QWORD *)(v9 + 6928) = IoGetCurrentProcess();
        if ( ++dword_140099650 == 1 )
        {
          NtfsSendGlobalCorruptionActionEvent();
        }
        goto LABEL_92;
      }
      VolumeCorruptionState = -1073739761;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1210776;
        goto LABEL_85;
      }
    }
    else
    {
      VolumeCorruptionState = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1210762;
LABEL_85:
        NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, v23);
      }
    }
    v24 = 0;
LABEL_92:
    if ( v24 )
    {
      ExReleaseResourceLite(&stru_1400995C0);
    }
    v20 = v22 == 0;
    goto LABEL_183;
  }
  VolumeCorruptionState = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127830u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1210417;
    goto LABEL_217;
  }
  return VolumeCorruptionState;
}
