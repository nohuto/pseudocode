/*
 * XREFs of ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bRemoveMergeFont@XDCOBJ@@QEAAHU_UNIVERSAL_FONT_ID@@@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?GrepRemoveFontResource@@YAHPEBGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     GrepAcquirePublicPFTSemaphoreEx
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     PFF_bUnloadWorkhorseForDCOBJ
 *     vCleanupPrivateFonts
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 */

__int64 __fastcall GreAcquireSemaphore<17,>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 15456);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"PublicPFT", v1, 0LL);
  return GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
           (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
           v1);
}
