/*
 * XREFs of NtfsUnlockVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockVolumeInternal
 */

__int64 __fastcall NtfsUnlockVolume(unsigned int *a1, PIRP a2)
{
  PFILE_OBJECT FileObject; // r14
  __int64 FsContext; // rbx
  unsigned __int16 *FsContext2; // r8
  int v7; // eax
  int v8; // ebx
  int v9; // r9d
  __int64 v10; // rcx
  unsigned __int16 v11; // ax

  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( !FsContext )
  {
    FsContext2 = 0LL;
    goto LABEL_24;
  }
  FsContext = *(_QWORD *)(FsContext + 192);
  FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
  v7 = *(_DWORD *)(FsContext + 4);
  if ( (v7 & 1) != 0 )
  {
    if ( !FsContext2 )
    {
      goto LABEL_24;
    }
  }
  else if ( !FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v7 & 2) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
  }
  if ( _bittest16((const signed __int16 *)FsContext2 + 52, 9u) )
  {
    v8 = NtfsUnlockVolumeInternal(a1, FsContext);
    if ( v8 >= 0 )
    {
      FsRtlNotifyVolumeEvent(FileObject, 5u);
    }
    if ( NtfsStatusDebugFlags
      && v8
      && v8 != 294
      && (unsigned int)(v8 - 298) > 1
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741802
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != -1073741807
      && v8 != 259
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v8, 0x120DF2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v8, a2 != 0LL, v8 >= 0);
    return (unsigned int)v8;
  }
LABEL_24:
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( FsContext2 )
    {
      v9 = FsContext2[52];
    }
    else
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)(FsContext + 248);
    v11 = *(_WORD *)(v10 + 6);
    if ( v11 > 0x40u || (v11 & 1) != 0 )
    {
      v11 = 0;
    }
    McTemplateU0ppwwd_EtwWriteTransfer(
      v10 + 32,
      &fsctrl_c3543,
      KeGetCurrentThread(),
      FsContext,
      *(unsigned __int16 *)(FsContext + 7872) >> 1,
      *(_QWORD *)(FsContext + 7880),
      v11 >> 1,
      v10 + 32,
      v9);
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x120DE2u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120DE3u);
  }
  return (unsigned int)v8;
}
