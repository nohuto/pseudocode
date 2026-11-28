/*
 * XREFs of __tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_4_dll @ 0x18010F753
 * Callers:
 *     __imp_load_GetInteractiveControlInfo @ 0x18010F7D2 (__imp_load_GetInteractiveControlInfo.c)
 *     __imp_load_GetInteractiveControlDeviceInfo @ 0x18010F7E4 (__imp_load_GetInteractiveControlDeviceInfo.c)
 *     __imp_load_AcquireInteractiveControlBackgroundAccess @ 0x18010F881 (__imp_load_AcquireInteractiveControlBackgroundAccess.c)
 *     __imp_load_SetInteractiveControlFocus @ 0x18010F8A5 (__imp_load_SetInteractiveControlFocus.c)
 *     __imp_load_SetInteractiveCtrlRotationAngle @ 0x18010F8B7 (__imp_load_SetInteractiveCtrlRotationAngle.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18008E590 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_rtcore_ntuser_private_l1_1_4_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_rtcore_ntuser_private_l1_1_4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
