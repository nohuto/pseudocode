/*
 * XREFs of ?IsEqualByQ@CInputDest@@QEBA_NAEBV1@@Z
 * Callers:
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 * Callees:
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 */

char __fastcall CInputDest::IsEqualByQ(CInputDest *this, const struct CInputDest *a2)
{
  CInputDest *v2; // r10
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r11
  char v7; // r8

  CInputDest::GetThreadInfo(this);
  ThreadInfo = CInputDest::GetThreadInfo(v2);
  v7 = 0;
  if ( v4 )
  {
    if ( ThreadInfo )
    {
      return *(_QWORD *)(v4 + 464) == *((_QWORD *)ThreadInfo + 58);
    }
    return v7;
  }
  if ( ThreadInfo )
  {
    return v7;
  }
  return CInputDest::operator==(v6, v5);
}
