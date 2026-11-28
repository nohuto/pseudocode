/*
 * XREFs of GetDiskCleanupPath @ 0x1802EC6B4
 * Callers:
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x1800B4ED4 (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 *     LaunchDiskCleanup @ 0x1802EC724 (LaunchDiskCleanup.c)
 *     SHELL32_GetDiskCleanupPath @ 0x18035A010 (SHELL32_GetDiskCleanupPath.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803873A8 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetDiskCleanupPath(_WORD *a1)
{
  if ( a1 )
    *a1 = 0;
  return (int)SKGetValueW(2LL, L"MyComputer\\cleanuppath", 0LL) >= 0;
}
