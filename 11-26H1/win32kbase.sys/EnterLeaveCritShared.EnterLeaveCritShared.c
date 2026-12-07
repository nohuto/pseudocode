/*
 * XREFs of ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 * Callers:
 *     NtUserEnumDisplayMonitors
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserGetAsyncKeyState
 *     NtUserGetClipCursor
 *     NtUserGetDpiForMonitor
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetHDevName
 *     NtUserGetInputLocaleInfo
 *     NtUserGetKeyboardLayoutList
 *     NtUserGetKeyboardState
 *     NtUserGetKeyEventInfo
 *     NtUserGetKeyState
 *     NtUserGetPointerCursorId
 *     NtUserGetPointerDeviceInputSpace
 *     NtUserGetPointerDeviceOrientation
 *     NtUserGetPointerFrameTimes
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerInputTransform
 *     NtUserGetPointerProprietaryId
 *     NtUserGetPointerType
 *     NtUserGetRawPointerDeviceData
 *     NtUserGetUniformSpaceMapping
 *     NtUserSetAdditionalForegroundBoostProcesses
 * Callees:
 *     EnterSharedCrit
 */

__int64 *__fastcall EnterLeaveCritShared::EnterLeaveCritShared(__int64 *a1, __int64 a2, __int64 a3)
{
  *a1 = EnterSharedCrit(0LL, a2, a3);
  return a1;
}
