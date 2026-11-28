/*
 * XREFs of Template_qxq @ 0x180083B80
 * Callers:
 *     ?CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FAE4 (-CancelAOT@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-CancelAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800801A4 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GUID@@_K@Z @ 0x180080638 (-StopAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEAU_GU.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x180080984 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081040 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

ULONG Template_qxq(__int64 a1, __int64 a2, int a3, ...)
{
  int v4; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v5[6]; // [rsp+28h] [rbp-38h] BYREF
  int v6; // [rsp+80h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+28h] BYREF

  va_start(va, a3);
  v6 = a3;
  v5[0] = &v6;
  v4 = 0;
  va_copy((va_list)&v5[2], va);
  v5[1] = 4LL;
  v5[4] = &v4;
  v5[3] = 8LL;
  v5[5] = 4LL;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &TraceManager_StoppingTrace, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
