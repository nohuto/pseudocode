/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll @ 0x1802AEF0D
 * Callers:
 *     __imp_load_ConnectToConnectionPoint @ 0x1802AEF8C (__imp_load_ConnectToConnectionPoint.c)
 *     __imp_load_SHStringFromGUIDW @ 0x1802AEF9E (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_PathFindOnPathW @ 0x1802AEFB0 (__imp_load_PathFindOnPathW.c)
 *     __imp_load_SHFillRectClr @ 0x1802AEFC2 (__imp_load_SHFillRectClr.c)
 *     __imp_load_PathFileExistsAndAttributesW @ 0x1802AEFD4 (__imp_load_PathFileExistsAndAttributesW.c)
 *     __imp_load_IUnknown_HasFocusIO @ 0x1802AEFE6 (__imp_load_IUnknown_HasFocusIO.c)
 *     __imp_load_SHSetWindowBits @ 0x1802AEFF8 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_IUnknown_Exec @ 0x1802AF00A (__imp_load_IUnknown_Exec.c)
 *     __imp_load_IUnknown_TranslateAcceleratorIO @ 0x1802AF01C (__imp_load_IUnknown_TranslateAcceleratorIO.c)
 *     __imp_load_SHSetParentHwnd @ 0x1802AF02E (__imp_load_SHSetParentHwnd.c)
 *     __imp_load_PathIsDirectoryW @ 0x1802AF040 (__imp_load_PathIsDirectoryW.c)
 *     __imp_load_PathIsDirectoryEmptyW @ 0x1802AF052 (__imp_load_PathIsDirectoryEmptyW.c)
 *     __imp_load_DoesStringRoundTripW @ 0x1802AF064 (__imp_load_DoesStringRoundTripW.c)
 *     __imp_load_PathFindOnPathExW @ 0x1802AF076 (__imp_load_PathFindOnPathExW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x1802AF088 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_IUnknown_QueryStatus @ 0x1802B96D5 (__imp_load_IUnknown_QueryStatus.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_ie_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
