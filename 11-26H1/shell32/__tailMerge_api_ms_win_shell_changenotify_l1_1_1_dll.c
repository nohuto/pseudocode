/*
 * XREFs of __tailMerge_api_ms_win_shell_changenotify_l1_1_1_dll @ 0x1802AF9BC
 * Callers:
 *     __imp_load_SHChangeNotifyRegisterThread @ 0x1802AFA3B (__imp_load_SHChangeNotifyRegisterThread.c)
 *     __imp_load_SHChangeNotifyRegister @ 0x1802AFA4D (__imp_load_SHChangeNotifyRegister.c)
 *     __imp_load_SHChangeNotifyDeregister @ 0x1802AFA5F (__imp_load_SHChangeNotifyDeregister.c)
 *     __imp_load_SHChangeNotifySuspendResume @ 0x1802AFA71 (__imp_load_SHChangeNotifySuspendResume.c)
 *     __imp_load_SHChangeNotification_Lock @ 0x1802AFA83 (__imp_load_SHChangeNotification_Lock.c)
 *     __imp_load_SHChangeNotification_Unlock @ 0x1802AFA95 (__imp_load_SHChangeNotification_Unlock.c)
 *     __imp_load_SHUpdateImageA @ 0x1802AFAA7 (__imp_load_SHUpdateImageA.c)
 *     __imp_load_SHUpdateImageW @ 0x1802AFAB9 (__imp_load_SHUpdateImageW.c)
 *     __imp_load_SHHandleUpdateImage @ 0x1802AFACB (__imp_load_SHHandleUpdateImage.c)
 *     __imp_load_SHChangeNotifyDeregisterWindow @ 0x1802AFADD (__imp_load_SHChangeNotifyDeregisterWindow.c)
 *     __imp_load_SCNSystemInitialize @ 0x1802AFAEF (__imp_load_SCNSystemInitialize.c)
 *     __imp_load_SHChangeNotifyAutoplayDrive @ 0x1802AFB01 (__imp_load_SHChangeNotifyAutoplayDrive.c)
 *     __imp_load_SCNInitializeDesktop @ 0x1802AFB13 (__imp_load_SCNInitializeDesktop.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_changenotify_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_changenotify_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
