/*
 * XREFs of __tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll @ 0x18010910A
 * Callers:
 *     __imp_load_GetWindowBand @ 0x180109189 (__imp_load_GetWindowBand.c)
 *     __imp_load_CreateWindowInBand @ 0x18010919B (__imp_load_CreateWindowInBand.c)
 *     __imp_load_IsShellFrameWindow @ 0x1801091AD (__imp_load_IsShellFrameWindow.c)
 *     __imp_load_IsShellManagedWindow @ 0x1801091BF (__imp_load_IsShellManagedWindow.c)
 *     __imp_load_SetWindowCompositionAttribute @ 0x1801091D1 (__imp_load_SetWindowCompositionAttribute.c)
 *     __imp_load_DisableImmersiveOwner @ 0x18010926E (__imp_load_DisableImmersiveOwner.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18008E590 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_ntuser_private_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_ntuser_private_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
