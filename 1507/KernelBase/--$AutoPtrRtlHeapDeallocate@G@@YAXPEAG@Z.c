/*
 * XREFs of ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180005944 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ @ 0x18000EDE8 (-Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000F0EC (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F724 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18003A668 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18003BA04 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18003BDC0 (OpenPackageInfoByFullNameForUser.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18003BF38 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18003BFE8 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18003C4E0 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003C50C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ClosePackageInfo @ 0x18003D1B0 (ClosePackageInfo.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18003DEE8 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18003DFC4 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x18003E044 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18003E2A0 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003EBE0 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAGPEAX11@Z @ 0x1800B464C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAGPEAX11@Z.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800B5764 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800B5B34 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeapDeallocate<unsigned short>(void *a1)
{
  BOOLEAN result; // al

  if ( a1 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  return result;
}
