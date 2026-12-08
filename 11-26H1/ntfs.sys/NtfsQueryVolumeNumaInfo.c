/*
 * XREFs of NtfsQueryVolumeNumaInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryQueryVolumeNumaInfo
 */

__int64 __fastcall NtfsQueryVolumeNumaInfo(__int64 a1, PIRP a2)
{
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r14
  _BYTE *FsContext2; // rax
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v13; // r8d
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx

  v4 = 0;
  NtfsTelemetryQueryVolumeNumaInfo();
  a2->IoStatus.Information = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    FsContext = *(_QWORD *)(FsContext + 192);
    v9 = *(_DWORD *)(FsContext + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_16;
    }
    v10 = (unsigned __int8)FsContext2[88];
  }
  else
  {
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AE6Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12AE70u);
    }
    return v11;
  }
LABEL_16:
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1224319;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v13);
      goto LABEL_38;
    }
    goto LABEL_38;
  }
  v14 = *(_DWORD *)(FsContext + 4);
  if ( (v14 & 0x8000021) == 1 )
  {
LABEL_26:
    NtfsAcquireSharedVcb(a1, FsContext, 1);
    v4 = 1;
    v15 = *(_DWORD *)(FsContext + 4);
    if ( (v15 & 0x8000021) != 1 )
    {
      if ( (v15 & 0x20) != 0 )
      {
        v11 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1224365;
          goto LABEL_30;
        }
        goto LABEL_38;
      }
      if ( (v15 & 0x8000001) != 1 )
      {
        v11 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_38;
        }
        v13 = 1224372;
        goto LABEL_30;
      }
    }
    v16 = *(_DWORD *)(FsContext + 11776);
    if ( v16 != -1 )
    {
      *(_DWORD *)a2->AssociatedIrp.MasterIrp = v16;
      a2->IoStatus.Information = 4LL;
      v11 = 0;
      goto LABEL_38;
    }
    v11 = -1073739509;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1224379;
      goto LABEL_30;
    }
    goto LABEL_38;
  }
  if ( (v14 & 0x20) == 0 )
  {
    if ( (v14 & 0x8000001) != 1 )
    {
      v11 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v13 = 1224342;
        goto LABEL_30;
      }
      goto LABEL_38;
    }
    goto LABEL_26;
  }
  v11 = -1073741431;
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1224335;
    goto LABEL_30;
  }
LABEL_38:
  if ( v4 )
  {
    NtfsReleaseVcb(a1, FsContext);
  }
  if ( NtfsStatusDebugFlags && v11 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v11, 0x12AED6u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, (v11 & 0x80000000) == 0);
  return v11;
}
