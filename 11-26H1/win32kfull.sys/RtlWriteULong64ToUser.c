/*
 * XREFs of RtlWriteULong64ToUser
 * Callers:
 *     ?_BuildHimcList@@YAIPEBUtagTHREADINFO@@IV?$UserModePointer@PEAUHIMC__@@@@@Z
 *     ?xxxGetCursorPos@@YAHV?$UserModePointer@UtagPOINT@@@@K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     _BuildPropList
 *     NtUserAcquireIAMKey
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCreateDCompositionHwndTarget
 *     NtUserCreateLayoutSyncForHwnd
 *     NtUserDdeInitialize
 *     NtUserGetCaretPos
 *     NtUserGetClipboardAccessToken
 *     NtUserGetDCompositionHwndBitmap
 *     NtUserGetImeHotKey
 *     NtUserGetOemBitmapSize
 *     NtUserGetResizeDCompositionSynchronizationObject
 *     NtUserLogicalToPerMonitorDPIPhysicalPoint
 *     NtUserLogicalToPhysicalDpiPointForWindow
 *     NtUserLogicalToPhysicalPoint
 *     NtUserPerMonitorDPIPhysicalToLogicalPoint
 *     NtUserPhysicalToLogicalDpiPointForWindow
 *     NtUserPhysicalToLogicalPoint
 *     NtUserTransformPoint
 *     RtlWriteULong64ToUser$thunk$4480820996488585629
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  *a1 = a2;
}
