/*
 * XREFs of NtfsEffectiveMode
 * Callers:
 *     NtfsAddEa
 *     NtfsAssignSecurity
 *     NtfsCanAdministerVolume
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsChangeStorageReserveId
 *     NtfsCheckFileForDelete
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsDefineStorageReserve
 *     NtfsFindFilesOwnedBySid
 *     NtfsGetReparsePointValue
 *     NtfsNotifyChangeDirectory
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOverwriteAttr
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryInformationForQueryOpen
 *     NtfsSetBasicInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetStorageReserveIdInfo
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(PIRP a1)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  UCHAR MajorFunction; // al
  KPROCESSOR_MODE result; // al
  ULONG Options; // r8d
  unsigned __int64 v5; // rax
  __int64 v6; // r9

  if ( !a1 )
  {
    return ExGetPreviousMode();
  }
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( !CurrentStackLocation->MajorFunction )
  {
    goto LABEL_3;
  }
  switch ( MajorFunction )
  {
    case 0xDu:
      return a1->RequestorMode || CurrentStackLocation->MinorFunction != 4;
    case 6u:
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options != 10 )
      {
        v5 = Options - 11;
        if ( (unsigned int)v5 > 0x3D || (v6 = 0x2040000000000001LL, !_bittest64(&v6, v5)) )
        {
          if ( Options != 71 )
          {
            return a1->RequestorMode;
          }
LABEL_3:
          if ( (CurrentStackLocation->Flags & 1) == 0 )
          {
            return a1->RequestorMode;
          }
          return 1;
        }
      }
      return (CurrentStackLocation->Flags & 1) == 0;
    case 5u:
      if ( CurrentStackLocation->Parameters.Create.Options != 71 )
      {
        return a1->RequestorMode;
      }
      result = 1;
      if ( (CurrentStackLocation->Flags & 1) == 0 )
      {
        return a1->RequestorMode;
      }
      break;
    default:
      return a1->RequestorMode;
  }
  return result;
}
