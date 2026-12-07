/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 *     ?ReportGetAsyncKeyStateAnomaly@CAsyncKeyEventMonitor@@AEAAXK@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     EtwTraceBeginPointerFrameBuildPartial
 *     EtwTraceBeginPointerFrameCoalesce
 *     EtwTraceBeginPointerFrameCommit
 *     EtwTraceBeginPointerFrameCreation
 *     EtwTraceBeginPointerFrameMessageGeneration
 *     EtwTraceCursorSize
 *     EtwTraceEndPointerFrameBuildPartial
 *     EtwTraceEndPointerFrameCoalesce
 *     EtwTraceEndPointerFrameCommit
 *     EtwTraceEndPointerFrameCreation
 *     EtwTraceEndPointerFrameMessageGeneration
 *     EtwTraceFocusedProcessChange
 *     EtwTraceGreMovePointerBegin
 *     EtwTraceGreMovePointerEnd
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0qqq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6)
{
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v8 = &v14;
  v9 = 4LL;
  v10 = &a5;
  v11 = 4LL;
  v12 = &a6;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(W32kControlGuid_Context, a2, &W32kControlGuid, 4u, &v7);
}
