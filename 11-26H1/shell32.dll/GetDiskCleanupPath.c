/*
 * XREFs of GetDiskCleanupPath
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z
 *     LaunchDiskCleanup
 *     SHELL32_GetDiskCleanupPath
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall GetDiskCleanupPath(_WORD *a1, int a2)
{
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    *a1 = 0;
  }
  LODWORD(v3) = 2 * a2;
  return (int)SKGetValueW(2LL, (__int64)L"MyComputer\\cleanuppath", 0LL, 0LL, (__int64)a1, (__int64)&v3, v3) >= 0;
}
