/*
 * XREFs of NtfsSetDaxAllocAlignmentHint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetStorageAtomicityMode
 *     NtfsInitializeAlignedCachedRuns
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsScanEntireBitmap
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // r13
  unsigned int Options; // edx
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r14
  unsigned __int8 *FsContext2; // rax
  __int64 v9; // r15
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  unsigned int v13; // esi
  int v14; // ecx
  __int64 v15; // r8
  ULONG v16; // edx
  ULONG v17; // ecx
  ULONG Flags; // ecx
  ULONG v19; // r8d
  int v20; // eax
  unsigned int v21; // esi
  signed int StorageAtomicityMode; // eax
  int v23; // esi
  unsigned __int8 v24; // si
  bool v25; // cl
  unsigned __int8 v26; // di
  char v27; // al
  __int16 v28; // cx
  __int16 v29; // cx
  __int64 v30; // rcx
  bool v33; // [rsp+A0h] [rbp+18h]
  int v34; // [rsp+A8h] [rbp+20h] BYREF

  v33 = 0;
  v34 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Options = CurrentStackLocation->Parameters.Create.Options;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v10 = *(_QWORD *)(FsContext + 184);
    if ( !FsContext2 )
    {
      goto LABEL_72;
    }
    v11 = FsContext2[88];
  }
  else
  {
    v9 = 0LL;
    LODWORD(v10) = 0;
    v11 = 1;
  }
  if ( v11 != 2 )
  {
LABEL_72:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B1B8u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v10, 1225144LL);
  }
  if ( Options < 0x10 || (*(_DWORD *)&MasterIrp->Type & 2) != 0 && Options < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12B1C3u);
    }
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v10, 1225155LL);
  }
  v12 = *(_DWORD *)(FsContext + 512);
  if ( (v12 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12B1CDu);
    }
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v10, 1225165LL);
  }
  if ( (v12 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12B1D2u);
    }
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v10, 1225170LL);
  }
  if ( (v12 & 0x10000) != 0 )
  {
    v13 = -1073741202;
    goto LABEL_82;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v13 = -1073741816;
LABEL_82:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x12B1D7u);
    }
    NtfsRaiseStatusInternal(a1, v13, 0, v10, 1225175LL);
  }
  v14 = *(_DWORD *)(v9 + 480);
  if ( (v14 & (__int64)MasterIrp->MdlAddress) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B1DCu);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v10, 1225180LL);
  }
  if ( (v14 & *(_DWORD *)(v9 + 552)) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A4, 0x12B1E6u);
    }
    NtfsRaiseStatusInternal(a1, -1073740636, 0, v10, 1225190LL);
  }
  if ( !_bittest((const signed __int32 *)(v9 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12B1F0u);
    }
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v10, 1225200LL);
  }
  v15 = *(_QWORD *)(FsContext + 184);
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(v15 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v15 + 4) & 0x100) != 0 && *(_DWORD *)(v15 + 8) != 2
     || (v12 & 0x20) != 0
     || (*(_WORD *)(FsContext + 460) & 0xC0FF) != 0
     || (*(_DWORD *)(FsContext + 200) & 8) != 0
     || *(_DWORD *)(FsContext + 256) != 128
     || *(_DWORD *)(FsContext + 448))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)(FsContext + 192) + 24LL), 0x12u)
     || *(_DWORD *)(v15 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12B1F4u);
    }
    NtfsRaiseStatusInternal(a1, -1073740622, 0, v10, 1225204LL);
  }
  v16 = *(_DWORD *)(&MasterIrp->Size + 1);
  if ( v16 )
  {
    v17 = *(_DWORD *)(v9 + 488);
    if ( v16 < v17 || v16 - v17 > 0x1F || 1LL << v16 != 0x200000 && 1LL << v16 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B20Bu);
      }
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v10, 1225227LL);
    }
  }
  if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
  {
    Flags = MasterIrp->Flags;
    if ( Flags )
    {
      v19 = *(_DWORD *)(v9 + 488);
      if ( Flags < v19 || Flags - v19 > 0x1F || Flags > v16 || 1LL << Flags != 0x200000 && 1LL << Flags != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B225u);
        }
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v10, 1225253LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 4);
  v20 = *(_DWORD *)(FsContext + 512);
  if ( (v20 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12B239u);
    }
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v10, 1225273LL);
  }
  if ( (v20 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12B23Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v10, 1225278LL);
  }
  if ( (v20 & 0x10000) != 0 )
  {
    v21 = -1073741202;
    goto LABEL_107;
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    v21 = -1073741816;
LABEL_107:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v21, 0x12B243u);
    }
    NtfsRaiseStatusInternal(a1, v21, 0, v10, 1225283LL);
  }
  StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v34);
  v23 = StorageAtomicityMode;
  if ( StorageAtomicityMode < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)StorageAtomicityMode < 0xFFFFFFED
      && StorageAtomicityMode != -1073741802
      && (unsigned int)(StorageAtomicityMode + 2147483643) > 1
      && StorageAtomicityMode != -1073741807
      && StorageAtomicityMode != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, StorageAtomicityMode, 0x12B250u);
    }
    NtfsRaiseStatusInternal(a1, v23, 0, v10, 1225296LL);
  }
  if ( v34 != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B5, 0x12B255u);
    }
    NtfsRaiseStatusInternal(a1, -1073740619, 0, v10, 1225301LL);
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) )
  {
    v24 = *((_BYTE *)&MasterIrp->Size + 2) - *(_BYTE *)(v9 + 488);
    if ( v24 )
    {
      v25 = NtfsInitializeAlignedCachedRuns((_QWORD *)a1, v9, v24) != 0;
      v33 = v25;
      goto LABEL_50;
    }
  }
  else
  {
    v24 = 0;
  }
  v25 = 0;
LABEL_50:
  if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 && MasterIrp->Flags )
  {
    v26 = LOBYTE(MasterIrp->Flags) - *(_BYTE *)(v9 + 488);
  }
  else
  {
    v26 = v24;
  }
  if ( v26 )
  {
    v27 = NtfsInitializeAlignedCachedRuns((_QWORD *)a1, v9, v26);
    v25 = v33;
    if ( v27 )
    {
      v25 = 1;
    }
  }
  if ( v25 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v9 + 72), 0);
    NtfsScanEntireBitmap((__int64 **)a1, v9, 8, 6);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0);
  }
  v28 = *(_WORD *)(FsContext + 548);
  if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
  {
    v29 = v28 | 1;
  }
  else
  {
    v29 = v28 & 0xFFFE;
  }
  *(_WORD *)(FsContext + 548) = v29;
  *(_BYTE *)(FsContext + 550) = v24;
  *(_BYTE *)(FsContext + 551) = v26;
  *(_QWORD *)(FsContext + 552) = (__int64)MasterIrp->MdlAddress >> *(_BYTE *)(v9 + 488);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v30, &fsctrl_c45751, FsContext, 0);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
