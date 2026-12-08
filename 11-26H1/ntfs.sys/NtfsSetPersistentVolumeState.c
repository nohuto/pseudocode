/*
 * XREFs of NtfsSetPersistentVolumeState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfMarkRmForShutdown
 *     TxfQueueDelayedRmWorkItem
 *     TxfQueueRmRestartWorkItem
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rax
  _QWORD *FsContext; // rsi
  _WORD *FsContext2; // rax
  __int64 v8; // rsi
  int v9; // ecx
  _IRP *MasterIrp; // rbx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  int v14; // r9d
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  int v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  unsigned __int16 v20; // r9
  int v21; // ecx
  unsigned __int16 v22; // r9
  unsigned __int16 v23; // r9

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v8 = FsContext[24];
    if ( FsContext2 )
    {
      v9 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    FsContext2 = 0LL;
    v9 = 1;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( v9 != 4 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126C04u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1207301;
LABEL_11:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
    return v11;
  }
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x10 )
  {
    if ( LODWORD(MasterIrp->MdlAddress) != 1 )
    {
      v11 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126C14u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1207317;
        goto LABEL_11;
      }
      return v11;
    }
    if ( (FsContext2[52] & 0x200) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v14 = (unsigned __int16)FsContext2[52];
        v15 = *(_QWORD *)(v8 + 248);
        v16 = *(_WORD *)(v15 + 6);
        if ( v16 > 0x40u || (v16 & 1) != 0 )
        {
          v16 = 0;
        }
        McTemplateU0ppwwd_EtwWriteTransfer(
          v15 + 32,
          &fsctrl_c27678,
          KeGetCurrentThread(),
          v8,
          *(unsigned __int16 *)(v8 + 7872) >> 1,
          *(_QWORD *)(v8 + 7880),
          v16 >> 1,
          v15 + 32,
          v14);
      }
      v11 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126C29u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1207338;
        goto LABEL_11;
      }
      return v11;
    }
    NtfsAcquireExclusiveVcb((GUID *)a1, v8, 1);
    v17 = *(_DWORD *)(v8 + 4);
    if ( (v17 & 1) != 0 )
    {
      if ( (v17 & 0x2000000) != 0 )
      {
        v11 = -1073741662;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_81;
        }
        v18 = 1207358;
        goto LABEL_38;
      }
      if ( (v17 & 0x20) != 0 )
      {
        v11 = -1073741431;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_81;
        }
        v18 = 1207364;
        goto LABEL_38;
      }
      v19 = *(_DWORD *)(&MasterIrp->Size + 1);
      if ( (v19 & 0x51F) == 0 )
      {
        v11 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_81;
        }
        v18 = 1207375;
        goto LABEL_38;
      }
      if ( (v19 & 1) != 0 )
      {
        if ( dword_1400995B4 != 2 )
        {
          v11 = -1073741410;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_81;
          }
          v18 = 1207417;
          goto LABEL_38;
        }
        if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
        {
          NtfsSetVolumeInformationFlags(a1, v8, 0x80u, 0x80u, 0, 0LL);
          SetFlagInterlocked((unsigned int *)(v8 + 4), 0x80000000);
          FsRtlDeleteTunnelCache((TUNNEL *)(v8 + 4720));
        }
        else
        {
          NtfsSetVolumeInformationFlags(a1, v8, 0x80u, 0, 0, 0LL);
          ClearFlagInterlocked((unsigned int *)(v8 + 4), 0x80000000);
        }
      }
      if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0 )
      {
        if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
        {
          v20 = 2048;
        }
        else
        {
          v20 = 0;
        }
        NtfsSetVolumeInformationFlags(a1, v8, 0x800u, v20, 0, 0LL);
      }
      if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x10) != 0 )
      {
        if ( (*(_DWORD *)&MasterIrp->Type & 0x10) != 0 )
        {
          NtfsSetVolumeInformationFlags(a1, v8, 0x2000u, 0x2000u, 0, 0LL);
          SetFlagInterlocked((unsigned int *)(v8 + 24), 0x4000u);
          *(_DWORD *)(v8 + 8204) &= 0xFFFFFFF8;
        }
        else
        {
          NtfsSetVolumeInformationFlags(a1, v8, 0x2000u, 0, 0, 0LL);
          ClearFlagInterlocked((unsigned int *)(v8 + 24), 0x4000);
          *(_DWORD *)(v8 + 8204) |= *(_DWORD *)(v8 + 8208);
        }
      }
      if ( _bittest((const signed __int32 *)(&MasterIrp->Size + 1), 8u) )
      {
        v21 = *(_DWORD *)(v8 + 24);
        if ( _bittest((const signed __int32 *)&MasterIrp->Type, 8u) )
        {
          if ( (v21 & 0x100000) == 0 )
          {
            if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL)) )
            {
              _InterlockedOr(
                (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL) + 136LL),
                4u);
              TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) + 320LL));
            }
            SetFlagInterlocked((unsigned int *)(v8 + 24), 0x100000u);
          }
          v22 = 1024;
        }
        else
        {
          if ( (v21 & 0x140000) == 0x100000 )
          {
            ClearFlagInterlocked((unsigned int *)(v8 + 24), 0x100000);
            TxfQueueRmRestartWorkItem(v8, *(_QWORD *)(v8 + 6248), 0);
          }
          v22 = 0;
        }
        NtfsSetVolumeInformationFlags(a1, v8, 0x400u, v22, 0, 0LL);
      }
      if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x400) != 0 )
      {
        if ( (*(_DWORD *)&MasterIrp->Type & 0x400) != 0 )
        {
          v23 = 0x4000;
        }
        else
        {
          v23 = 0;
        }
        NtfsSetVolumeInformationFlags(a1, v8, 0x4000u, v23, 0, 0LL);
      }
      a2->IoStatus.Information = 0LL;
      v11 = 0;
    }
    else
    {
      v11 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1207352;
LABEL_38:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v18);
      }
    }
LABEL_81:
    NtfsReleaseVcb(a1, v8);
    if ( NtfsStatusDebugFlags && v11 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x126CEAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, (v11 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags && v11 )
    {
      v12 = 1207532;
      goto LABEL_11;
    }
    return v11;
  }
  v11 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126C0Eu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v12 = 1207311;
    goto LABEL_11;
  }
  return v11;
}
