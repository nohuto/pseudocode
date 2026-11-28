/*
 * XREFs of __tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll @ 0x1802AFB36
 * Callers:
 *     __imp_load_PathCleanupSpec @ 0x1802AFBB5 (__imp_load_PathCleanupSpec.c)
 *     __imp_load_SHSetKnownFolderPath @ 0x1802AFBC7 (__imp_load_SHSetKnownFolderPath.c)
 *     __imp_load_SHGetFileInfoW @ 0x1802AFBD9 (__imp_load_SHGetFileInfoW.c)
 *     __imp_load_SHGetKnownFolderPath @ 0x1802AFBEB (__imp_load_SHGetKnownFolderPath.c)
 *     __imp_load_SHGetFolderLocation @ 0x1802AFC88 (__imp_load_SHGetFolderLocation.c)
 *     __imp_load_SHGetFolderPathA @ 0x1802AFC9A (__imp_load_SHGetFolderPathA.c)
 *     __imp_load_SHGetFolderPathW @ 0x1802AFCAC (__imp_load_SHGetFolderPathW.c)
 *     __imp_load_SHGetFolderPathAndSubDirW @ 0x1802AFCBE (__imp_load_SHGetFolderPathAndSubDirW.c)
 *     __imp_load_SHGetSpecialFolderPathA @ 0x1802AFCD0 (__imp_load_SHGetSpecialFolderPathA.c)
 *     __imp_load_SHGetSpecialFolderPathW @ 0x1802AFCE2 (__imp_load_SHGetSpecialFolderPathW.c)
 *     __imp_load_PathIsExe @ 0x1802AFCF4 (__imp_load_PathIsExe.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_shellfolders_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_shellfolders_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
