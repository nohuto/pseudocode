/*
 * XREFs of LockQCursor
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     xxxSetModernAppWindow
 * Callees:
 *     ?SetQueueCursor@Cursor@InputTraceLogging@@SAXPEAUtagQ@@PEAUtagCURSOR@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall LockQCursor(struct tagQ *a1, struct tagCURSOR *a2, __int64 a3, __int64 a4)
{
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)a1 + 139) & 0x200) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 614);
  }
  InputTraceLogging::Cursor::SetQueueCursor(a1, a2, a3, a4);
  v7[1] = a2;
  v7[0] = (char *)a1 + 544;
  return HMAssignmentLock((__int64)v7, 1LL);
}
