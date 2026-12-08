/*
 * XREFs of NtfsIsVolumeMounted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPingVolume
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIsVolumeMounted(__int64 a1, PIRP a2)
{
  unsigned int v4; // ebx
  char v5; // r15
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rsi
  _BYTE *FsContext2; // rax
  int v9; // ecx
  int v10; // ecx
  char v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v12 = 0;
  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    FsContext = *(_QWORD *)(FsContext + 192);
    v13 = FsContext;
    v9 = *(_DWORD *)(FsContext + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_6;
    }
    v10 = (unsigned __int8)FsContext2[88];
  }
  else
  {
    v13 = 0LL;
    v10 = 1;
  }
  if ( v10 != 1 )
  {
LABEL_6:
    if ( (*(_DWORD *)(FsContext + 4) & 1) != 0 )
    {
      NtfsPingVolume(a1, FsContext, &v12);
      v5 = v12;
    }
    else
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1211CBu);
      }
    }
    if ( v5 )
    {
      NtfsReleaseVcb(a1, FsContext);
    }
    if ( NtfsStatusDebugFlags && v4 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x1211E2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v4, a2 != 0LL, (v4 & 0x80000000) == 0);
    return v4;
  }
  v4 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1211B9u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1211BAu);
  }
  return v4;
}
