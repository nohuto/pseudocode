/*
 * XREFs of NtfsGetRetrievalPointerBase
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Length; // edx
  _IRP *MasterIrp; // rbx
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r14
  _WORD *FsContext2; // rax
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  __int64 v14; // r10
  unsigned __int16 v15; // cx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Length = CurrentStackLocation->Parameters.Read.Length;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    FsContext = *(_QWORD *)(FsContext + 192);
    if ( !FsContext2 )
    {
      goto LABEL_6;
    }
    v10 = *((unsigned __int8 *)FsContext2 + 88);
  }
  else
  {
    FsContext2 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
LABEL_6:
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122415u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1188886;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      return v11;
    }
    return v11;
  }
  if ( Length >= 8 )
  {
    if ( (FsContext2[52] & 0x200) != 0 )
    {
      NtfsAcquireSharedVcb(a1, FsContext, 1);
      if ( (*(_DWORD *)(FsContext + 4) & 1) != 0 )
      {
        *(_QWORD *)&MasterIrp->Type = 0LL;
        a2->IoStatus.Information = 8LL;
        v11 = 0;
      }
      else
      {
        v11 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12243Bu);
        }
      }
      NtfsReleaseVcb(a1, FsContext);
      if ( NtfsStatusDebugFlags && v11 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x12244Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v11, a2 != 0LL, (v11 & 0x80000000) == 0);
      if ( NtfsStatusDebugFlags && v11 )
      {
        v12 = 1188944;
        goto LABEL_10;
      }
    }
    else
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(FsContext + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
        {
          v15 = 0;
        }
        McTemplateU0ppwwd_EtwWriteTransfer(
          v15 >> 1,
          &fsctrl_c9249,
          KeGetCurrentThread(),
          FsContext,
          *(unsigned __int16 *)(FsContext + 7872) >> 1,
          *(_QWORD *)(FsContext + 7880),
          v15 >> 1,
          v14 + 32,
          (unsigned __int16)FsContext2[52]);
      }
      v11 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12242Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1188909;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12241Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1188892;
      goto LABEL_10;
    }
  }
  return v11;
}
