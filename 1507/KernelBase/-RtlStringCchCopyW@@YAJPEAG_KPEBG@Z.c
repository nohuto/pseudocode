/*
 * XREFs of ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C
 * Callers:
 *     UpdatePackageStatus @ 0x180005220 (UpdatePackageStatus.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F724 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180030300 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180030E38 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x180032D98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     FindPackagesByPackageFamily @ 0x1800340F0 (FindPackagesByPackageFamily.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18003BA04 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003BAF8 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x18003D900 (GetPackageStatus.c)
 *     GetAppContainerNamedObjectPath @ 0x18005A390 (GetAppContainerNamedObjectPath.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B2AC8 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?Append@TemporarilyAppendFileNameToPath@?A0x3f6af734@@QEAAJPEBG@Z @ 0x1800B57E8 (-Append@TemporarilyAppendFileNameToPath@-A0x3f6af734@@QEAAJPEBG@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800B5B34 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     DnsHostnameToComputerNameExW @ 0x1800C11D0 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -1073741811;
  if ( v3 < 0 )
  {
    if ( !a2 )
      return (unsigned int)v3;
  }
  else
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_12;
    v4 = 2147483646 - a2;
    v5 = a3 - a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
        break;
      *(_WORD *)a1 = v6;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_12:
      a1 -= 2;
      v3 = -2147483643;
    }
  }
  *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}
