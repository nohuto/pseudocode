/*
 * XREFs of NtfsEffectiveMode @ 0x1401ADCD0
 * Callers:
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400E9498 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x14019E660 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1401AD350 (NtfsQueryInformationForQueryOpen.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsCheckFileForDelete @ 0x1401B5010 (NtfsCheckFileForDelete.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsSetDispositionInfo @ 0x14020A7F0 (NtfsSetDispositionInfo.c)
 *     NtfsAddEa @ 0x14021645C (NtfsAddEa.c)
 *     NtfsAssignSecurity @ 0x14022784C (NtfsAssignSecurity.c)
 *     NtfsChangeStorageReserveId @ 0x140228E30 (NtfsChangeStorageReserveId.c)
 *     NtfsSetStorageReserveIdInfo @ 0x14022CE90 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryDirectAccessExtents @ 0x14028509C (NtfsQueryDirectAccessExtents.c)
 *     NtfsGetReparsePointValue @ 0x140294F08 (NtfsGetReparsePointValue.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 *     NtfsCanAdministerVolume @ 0x1402A04F0 (NtfsCanAdministerVolume.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(__int64 a1)
{
  char *v1; // rdx
  char v2; // al
  KPROCESSOR_MODE result; // al
  int v4; // r8d
  unsigned __int64 v5; // rax
  __int64 v6; // r9

  if ( !a1 )
    return ExGetPreviousMode();
  v1 = *(char **)(a1 + 184);
  v2 = *v1;
  if ( !*v1 )
    goto LABEL_3;
  switch ( v2 )
  {
    case 13:
      return *(_BYTE *)(a1 + 64) || v1[1] != 4;
    case 6:
      v4 = *((_DWORD *)v1 + 4);
      if ( v4 != 10 )
      {
        v5 = (unsigned int)(v4 - 11);
        if ( (unsigned int)v5 > 0x3D || (v6 = 0x2040000000000001LL, !_bittest64(&v6, v5)) )
        {
          if ( v4 != 71 )
            return *(_BYTE *)(a1 + 64);
LABEL_3:
          if ( (v1[2] & 1) == 0 )
            return *(_BYTE *)(a1 + 64);
          return 1;
        }
      }
      return (v1[2] & 1) == 0;
    case 5:
      if ( *((_DWORD *)v1 + 4) != 71 )
        return *(_BYTE *)(a1 + 64);
      result = 1;
      if ( (v1[2] & 1) == 0 )
        return *(_BYTE *)(a1 + 64);
      break;
    default:
      return *(_BYTE *)(a1 + 64);
  }
  return result;
}
