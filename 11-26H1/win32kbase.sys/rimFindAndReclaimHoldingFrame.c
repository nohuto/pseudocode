/*
 * XREFs of rimFindAndReclaimHoldingFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?DropCompleteFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMHOLDINGFRAME@@_NW4InputTracing_RimCompletionReason@@@Z
 *     rimFindHoldingFrame
 *     rimReclaimHoldingFrame
 */

void __fastcall rimFindAndReclaimHoldingFrame(__int64 a1, __int64 a2)
{
  _QWORD *HoldingFrame; // rax
  __int64 v3; // r8
  int v4; // r9d
  __int64 v5; // r10
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  HoldingFrame = rimFindHoldingFrame(a1, a2);
  v6 = (__int64)HoldingFrame;
  if ( HoldingFrame )
  {
    LOBYTE(v3) = (_DWORD)v3 != 0;
    InputTraceLogging::RIM::DropCompleteFrame(v5, (__int64)HoldingFrame, v3, v4);
    rimReclaimHoldingFrame(v8, v7, v6);
  }
}
