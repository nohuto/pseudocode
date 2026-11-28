/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_3_dll @ 0x1801467E0
 * Callers:
 *     __imp_load_RegisterDragDrop @ 0x1801467C0 (__imp_load_RegisterDragDrop.c)
 *     __imp_load_RevokeDragDrop @ 0x180146860 (__imp_load_RevokeDragDrop.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_3_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_3_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
