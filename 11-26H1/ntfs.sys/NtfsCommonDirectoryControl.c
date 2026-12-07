/*
 * XREFs of NtfsCommonDirectoryControl
 * Callers:
 *     NtfsFsdDirectoryControl
 *     NtfsFspDispatch
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsNotifyChangeDirectory
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonDirectoryControl(_QWORD *StartContext, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  PFILE_OBJECT FileObject; // r11
  __int64 FsContext; // r9
  _BYTE *FsContext2; // r10
  int v8; // eax
  int v9; // eax
  int MinorFunction; // edx
  unsigned int v12; // ebx
  unsigned int v14; // r8d
  unsigned int v15; // r8d

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( !FsContext )
  {
    goto LABEL_13;
  }
  FsContext2 = FileObject->FsContext2;
  v8 = *(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL);
  if ( (v8 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v8 & 2) == 0) )
  {
    NtfsRaiseStatusInternal((__int64)StartContext, -1073741202, 0, 0, 0LL);
  }
  if ( FsContext2 )
  {
    v9 = (unsigned __int8)FsContext2[88];
    if ( v9 != 1 )
    {
      goto LABEL_5;
    }
LABEL_13:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC000000D, 0xD012Eu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v14 = 852271;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
    return 3221225485LL;
  }
  v9 = 5;
LABEL_5:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 1 )
  {
    if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) == 0 )
    {
      if ( v9 == 6 )
      {
        if ( (*(_DWORD *)(FsContext + 512) & 4) != 0 )
        {
          return (unsigned int)NtfsQueryViewIndex(
                                 StartContext,
                                 Irp,
                                 *(_QWORD *)(FsContext + 192),
                                 FsContext,
                                 (__int64)FileObject->FsContext2);
        }
      }
      else if ( v9 == 3 && (*(_DWORD *)(FsContext + 512) & 4) == 0 )
      {
        return (unsigned int)NtfsQueryDirectory(
                               (__int64)StartContext,
                               Irp,
                               *(_QWORD *)(FsContext + 192),
                               FsContext,
                               (_QWORD *)FileObject->FsContext2);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC000000D, 0xD0169u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v14 = 852330;
      goto LABEL_18;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000008, 0xD0155u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, -1073741816, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225480LL;
    }
    v15 = 852310;
    goto LABEL_37;
  }
  if ( (unsigned int)(MinorFunction - 2) < 2 )
  {
    if ( (*(_DWORD *)(FsContext + 512) & 0x1000000) == 0 )
    {
      if ( (v9 == 6 || v9 == 3) && (*((_DWORD *)FsContext2 + 1) & 8) == 0 && (FileObject->Flags & 0x4000) == 0 )
      {
        return (unsigned int)NtfsNotifyChangeDirectory(
                               (__int64)StartContext,
                               Irp,
                               *(_QWORD *)(FsContext + 192),
                               FsContext,
                               FileObject->FsContext2);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC000000D, 0xD018Au);
      }
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v14 = 852363;
      goto LABEL_18;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000008, 0xD017Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, -1073741816, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225480LL;
    }
    v15 = 852348;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, v15);
    return 3221225480LL;
  }
  v12 = -1073741808;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000010, 0xD0193u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, -1073741808, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v12;
  }
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xD0194u);
  return 3221225488LL;
}
