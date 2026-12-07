/*
 * XREFs of RtlCopyToUser
 * Callers:
 *     ??$Write@UtagINPUT_TRANSFORM@@@?$UserModePointer@UtagINPUT_TRANSFORM@@@@QEAAXAEBUtagINPUT_TRANSFORM@@@Z
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ?CopyToUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPECUtagINPUT_TRANSFORM@@D@Z
 *     ?GRID_CopyHidData@@YAIQEAUtagHIDDATA@@IREAXPEAI@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     _BuildNameList
 *     NtGdiDdDDICreateDCFromMemory
 *     NtGdiDdDDIGetPresentQueueEvent
 *     NtGdiGetMonitorID
 *     NtGdiGetPhysicalMonitorDescription
 *     NtUserBeginPaint
 *     NtUserBuildHwndList
 *     NtUserChangeWindowMessageFilterEx
 *     NtUserConsoleControl
 *     NtUserGetClipboardData
 *     NtUserGetClipboardMetadata
 *     NtUserGetCurrentDpiInfoForWindow
 *     NtUserGetDesktopID
 *     NtUserGetGestureInfo
 *     NtUserGetInteractiveControlDeviceInfo
 *     NtUserGetInteractiveControlInfo
 *     NtUserGetLatestInputMessageData
 *     NtUserGetMenuItemRect
 *     NtUserGetPointerDeviceRects
 *     NtUserGetProcessUIContextInformation
 *     NtUserHwndQueryRedirectionInfo
 *     NtUserInitThreadCoreMessagingIocp2
 *     NtUserMagGetContextInformation
 *     NtUserMNDragOver
 *     NtUserScrollWindowEx
 *     NtUserSetClassLongPtr
 *     NtUserTransformRect
 *     NtUserUnregisterClass
 *     PointerInfoCopyOutHelperInternal
 *     RtlCopyToUser$thunk$8481748130428616498
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  volatile void *result; // rax

  result = 0LL;
  if ( Length )
  {
    ProbeForRead_0(Destination, Length, 1u);
    return RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
