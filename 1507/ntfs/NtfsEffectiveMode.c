/*
 * XREFs of NtfsEffectiveMode @ 0x1C00CA960
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C000D870 (NtfsSetCcbAccessFlags.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsNotifyChangeDirectory @ 0x1C009DA5C (NtfsNotifyChangeDirectory.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00AF63C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsCheckFileForDelete @ 0x1C00D87B8 (NtfsCheckFileForDelete.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EDD04 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C00F2818 (NtfsCanAdministerVolume.c)
 *     NtfsWriteCheck @ 0x1C01048A4 (NtfsWriteCheck.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsEffectiveMode(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 184);
  if ( !*(_BYTE *)v1 )
  {
    if ( (*(_BYTE *)(v1 + 2) & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  if ( *(_BYTE *)v1 != 6 || (unsigned int)(*(_DWORD *)(v1 + 16) - 10) > 1 )
    return 1;
  return (*(_BYTE *)(v1 + 2) & 1) == 0;
}
