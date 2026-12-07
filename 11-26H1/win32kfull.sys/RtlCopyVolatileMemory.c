/*
 * XREFs of RtlCopyVolatileMemory
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CopyFromUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?CopyToClientFromUmpd@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?CopyToUser@UMPDOBJ@@QEAAXPEAXQEAX_K@Z
 *     ?GetTransformList@InputTransform@@YAHPEAUtagWND@@IPEA_KPECUtagINPUT_TRANSFORM@@D@Z
 *     ?HandleRequestCursorSizesRequest@CCursorSizes@@QEBAXPECUtagCURSORSIZEINFO@@@Z
 *     ?ProbeAndReadFD_GLYPHSET@@YAPEAU_FD_GLYPHSET@@PEBU1@HK_K@Z
 *     ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 *     NtUserGetCIMSSM
 *     NtUserGetCurrentInputMessageSource
 *     NtUserGetDwmCursorShape
 *     NtUserGetPointerDeviceProperties
 *     NtUserGetWindowPlacement
 *     NtUserInjectTouchInput
 *     NtUserProcessInkFeedbackCommand
 *     NtUserSendInput
 *     PointerInfoCopyOutHelperInternal
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyToUserFromUser
 *     xxxCsEvent
 *     xxxValidateClassAndSize
 *     xxxWrapSendMessageBSM
 * Callees:
 *     memmove
 */

// attributes: thunk
volatile void *RtlCopyVolatileMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  return memmove((void *)Destination, (const void *)Source, Length);
}
