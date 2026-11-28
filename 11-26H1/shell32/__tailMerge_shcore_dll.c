/*
 * XREFs of __tailMerge_shcore_dll @ 0x1802AE2EF
 * Callers:
 *     __imp_load_StrRetToBufW @ 0x1802AE36E (__imp_load_StrRetToBufW.c)
 *     __imp_load_GUIDFromStringW @ 0x1802AE380 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_StrRetToStrW @ 0x1802AE392 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x1802AE3A4 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x1802AE3B6 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHLockShared @ 0x1802AE3C8 (__imp_load_SHLockShared.c)
 *     __imp_load_SHUnlockShared @ 0x1802AE3DA (__imp_load_SHUnlockShared.c)
 *     __imp_load_SHAllocShared @ 0x1802AE3EC (__imp_load_SHAllocShared.c)
 *     __imp_load_SHFreeShared @ 0x1802AE3FE (__imp_load_SHFreeShared.c)
 *     __imp_load_DriveType @ 0x1802AE410 (__imp_load_DriveType.c)
 *     __imp_load_SHAnsiToUnicodeCP @ 0x1802AE422 (__imp_load_SHAnsiToUnicodeCP.c)
 *     __imp_load_SHGetObjectCompatFlags @ 0x1802AE434 (__imp_load_SHGetObjectCompatFlags.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x1802AE446 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x1802AE458 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHWindowsPolicy @ 0x1802AE46A (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_IUnknown_GetClassID @ 0x1802AE47C (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x1802AE48E (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHWaitForSendMessageThread @ 0x1802AE4A0 (__imp_load_SHWaitForSendMessageThread.c)
 *     __imp_load_IsNetDrive @ 0x1802AE4B2 (__imp_load_IsNetDrive.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x1802AE4C4 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_ualstrcmpW @ 0x1802AE4D6 (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_ProfferService @ 0x1802AE4E8 (__imp_load_IUnknown_ProfferService.c)
 *     __imp_load_SHLoadRegUIStringW @ 0x1802AE4FA (__imp_load_SHLoadRegUIStringW.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x1802AE50C (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x1802AE51E (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_SHGlobalCounterIncrement @ 0x1802AE530 (__imp_load_SHGlobalCounterIncrement.c)
 *     __imp_load_SHRegisterClassW @ 0x1802AE542 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x1802AE554 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHGlobalCounterDecrement @ 0x1802AE566 (__imp_load_SHGlobalCounterDecrement.c)
 *     __imp_load_ualstrcpynW @ 0x1802AE578 (__imp_load_ualstrcpynW.c)
 *     __imp_load_IStream_WriteStrLong @ 0x1802AE58A (__imp_load_IStream_WriteStrLong.c)
 *     __imp_load_IStream_ReadStrLong @ 0x1802AE59C (__imp_load_IStream_ReadStrLong.c)
 *     __imp_load_SHIsEmptyStream @ 0x1802AE5AE (__imp_load_SHIsEmptyStream.c)
 *     __imp_load_SHCreateStreamOnDllResourceW @ 0x1802AE5C0 (__imp_load_SHCreateStreamOnDllResourceW.c)
 *     __imp_load_SHCreateOplockProvider @ 0x1802AE5D2 (__imp_load_SHCreateOplockProvider.c)
 *     __imp_load_ualstrlenW @ 0x1802AE5E4 (__imp_load_ualstrlenW.c)
 *     __imp_load_SHRegSetValue @ 0x1802AE5F6 (__imp_load_SHRegSetValue.c)
 *     __imp_load_StrRetToBSTR @ 0x1802AE608 (__imp_load_StrRetToBSTR.c)
 *     __imp_load_MapWin32ErrorToSTG @ 0x1802B969F (__imp_load_MapWin32ErrorToSTG.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_shcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_shcore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
