/*
 * XREFs of NtfsQueryFileMetadataOptimization
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpidwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsScanFileMetadataUsage
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, PIRP a2)
{
  PFILE_OBJECT FileObject; // rcx
  _QWORD *FsContext; // r15
  unsigned __int16 *FsContext2; // rcx
  __int64 v7; // r12
  _DWORD *v8; // r13
  int v9; // eax
  int v10; // r9d
  __int64 v11; // rdx
  int v12; // r8d
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  _IRP *MasterIrp; // rbx
  int v16; // eax
  int v17; // eax
  unsigned __int16 *v19; // r13
  __int64 v20; // rbx
  unsigned __int16 v21; // ax
  ULONG v22; // [rsp+80h] [rbp-58h] BYREF
  ULONG v23; // [rsp+84h] [rbp-54h] BYREF
  LONG v24; // [rsp+88h] [rbp-50h] BYREF
  _DWORD *v25; // [rsp+90h] [rbp-48h]
  int v26; // [rsp+E8h] [rbp+10h] BYREF
  int v27; // [rsp+F0h] [rbp+18h] BYREF
  int v28; // [rsp+F8h] [rbp+20h] BYREF

  v26 = 0;
  v27 = 0;
  v28 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
    v7 = FsContext[24];
    v8 = (_DWORD *)FsContext[23];
    v25 = v8;
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      v10 = 5;
LABEL_8:
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        if ( FsContext2 )
        {
          v26 = FsContext2[52];
        }
        else
        {
          v26 = 0;
        }
        v19 = FsContext2 + 8;
        if ( !FsContext2 )
        {
          v19 = 0LL;
        }
        v20 = *(_QWORD *)(v7 + 248);
        v21 = *(_WORD *)(v20 + 6);
        if ( v21 > 0x40u || (v21 & 1) != 0 )
        {
          v21 = 0;
        }
        McTemplateU0pdpwwpidwd_EtwWriteTransfer(
          *v19 >> 1,
          v21 >> 1,
          (__int64)KeGetCurrentThread(),
          v10,
          v7,
          *(_WORD *)(v7 + 7872) >> 1,
          *(_QWORD *)(v7 + 7880),
          v21 >> 1,
          v20 + 32,
          FsContext[23],
          *(_QWORD *)(FsContext[23] + 8LL),
          *((_DWORD *)FsContext + 64),
          *v19 >> 1,
          *((_QWORD *)v19 + 1),
          v26);
      }
      v13 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12AA42u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v13;
      }
      v14 = 1223235;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      return v13;
    }
    v10 = *((unsigned __int8 *)FsContext2 + 88);
  }
  else
  {
    v7 = 0LL;
    FsContext2 = 0LL;
    v8 = 0LL;
    v25 = 0LL;
    v10 = 1;
  }
  if ( ((v10 - 2) & 0xFFFFFFFA) != 0
    || v10 == 7
    || v10 == 2 && *((_DWORD *)FsContext + 64) != 128
    || v10 == 3 && *((_DWORD *)FsContext + 64) != 160
    || v10 == 6 && *((_DWORD *)FsContext + 64) != 160
    || !FsContext2
    || *((char *)FsContext2 + 104) >= 0 )
  {
    goto LABEL_8;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile(v8 + 2) )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12AA48u);
      v12 = 0;
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, v12);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223241;
    goto LABEL_55;
  }
  if ( *(_DWORD *)(v11 + 8) < 0x24u )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AA4Eu);
      v12 = 0;
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, v12);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1223247;
    goto LABEL_55;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  memset(MasterIrp, 0, *(unsigned int *)(v11 + 8));
  *(_DWORD *)&MasterIrp->Type = 0;
  NtfsAcquireSharedFcb((GUID *)a1, (__int64)v8, 0LL, 0);
  v16 = v8[1];
  if ( (v16 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12AA5Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1223262LL);
  }
  if ( (v16 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AA63u);
    }
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1223267LL);
  }
  NtfsScanFileMetadataUsage(a1, (__int64)v8, &v26, &v27, &v28, &v22, &v23, &v24);
  LODWORD(MasterIrp->MdlAddress) = v26;
  HIDWORD(MasterIrp->MdlAddress) = v27;
  *(_DWORD *)(&MasterIrp->Size + 1) = v28;
  MasterIrp->Flags = v22;
  *(&MasterIrp->Flags + 1) = v23;
  MasterIrp->AssociatedIrp.IrpCount = v24;
  KeAcquireGuardedMutex(&stru_140099A38);
  HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = dword_140099AA0;
  LODWORD(MasterIrp->ThreadListEntry.Flink) = dword_140099AA8;
  KeReleaseGuardedMutex(&stru_140099A38);
  v17 = v8[4];
  if ( (v17 & 8) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type = 2;
    if ( !LODWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      LODWORD(MasterIrp->ThreadListEntry.Flink) = 1;
    }
  }
  else if ( (v17 & 4) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type = 1;
    if ( !HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) )
    {
      HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = 1;
    }
  }
  a2->IoStatus.Information = 36LL;
  NtfsReleaseFcbEx(a1, (__int64)v8, 0);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
