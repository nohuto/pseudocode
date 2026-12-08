/*
 * XREFs of NtfsGetBootAreaInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, PIRP a2)
{
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Length; // edx
  _IRP *MasterIrp; // rbx
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rsi
  unsigned __int8 *FsContext2; // rax
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int v15; // edx
  __int64 v16; // r9
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  unsigned int v19; // r8d

  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    FsContext = *(_QWORD *)(FsContext + 192);
    if ( !FsContext2 )
    {
      goto LABEL_6;
    }
    v11 = FsContext2[88];
  }
  else
  {
    FsContext2 = 0LL;
    v11 = 1;
  }
  if ( v11 != 4 )
  {
LABEL_6:
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12219Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1188252;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      return v12;
    }
    return v12;
  }
  if ( Length >= 0x18 )
  {
    v15 = *((unsigned __int16 *)FsContext2 + 52);
    if ( (v15 & 0x200) != 0 )
    {
      NtfsAcquireSharedVcb(a1, FsContext, 1);
      v4 = 1;
      if ( (*(_DWORD *)(FsContext + 4) & 1) != 0 )
      {
        *(_DWORD *)&MasterIrp->Type = 2;
        MasterIrp->MdlAddress = 0LL;
        *(_QWORD *)&MasterIrp->Flags = *(_QWORD *)(FsContext + 432) - 1LL;
        a2->IoStatus.Information = 24LL;
        v12 = 0;
      }
      else
      {
        v12 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1188293;
          goto LABEL_28;
        }
      }
    }
    else
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v16 = *(_QWORD *)(FsContext + 248);
        v17 = *(unsigned __int16 *)(v16 + 6);
        if ( v17 > 0x40 || (v17 & 1) != 0 )
        {
          v18 = 0;
        }
        else
        {
          v18 = *(_WORD *)(v16 + 6);
        }
        McTemplateU0ppwwd_EtwWriteTransfer(
          v18 >> 1,
          &fsctrl_c8621,
          KeGetCurrentThread(),
          FsContext,
          *(unsigned __int16 *)(FsContext + 7872) >> 1,
          *(_QWORD *)(FsContext + 7880),
          v18 >> 1,
          v16 + 32,
          v15);
      }
      v12 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 1188280;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v19);
      }
    }
    if ( v4 )
    {
      NtfsReleaseVcb(a1, FsContext);
    }
    if ( NtfsStatusDebugFlags && v12 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1221EBu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v12, a2 != 0LL, (v12 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags && v12 )
    {
      v13 = 1188333;
      goto LABEL_10;
    }
    return v12;
  }
  v12 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1221A1u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1188258;
    goto LABEL_10;
  }
  return v12;
}
