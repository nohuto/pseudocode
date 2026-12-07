/*
 * XREFs of ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?GetNextFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@PEAU_LIST_ENTRY@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetPointerInputCapture@CTouchProcessor@@AEAAHGVCInputDest@@H@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::AdjustEdgyFrameInputDest(
        __int64 a1,
        _LIST_ENTRY **NextFrame,
        const struct tagINPUTDEST *a3)
{
  CInputDest *v6; // rax
  struct CPointerInfoNode *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  _LIST_ENTRY *v10; // rbp
  unsigned __int64 Queue; // rax
  __int64 v12; // rdx
  PERESOURCE *v13[6]; // [rsp+58h] [rbp-160h] BYREF
  _BYTE v14[120]; // [rsp+88h] [rbp-130h] BYREF
  _DWORD v15[32]; // [rsp+100h] [rbp-B8h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v13, (PERESOURCE *)(a1 + 32), 0LL);
  CInputDest::CInputDest((CInputDest *)v15, a3);
  if ( !v15[0] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13189);
  }
  v6 = CInputDest::CInputDest((CInputDest *)v14, (const struct CInputDest *)v15);
  CTouchProcessor::SetPointerInputCapture(a1, WORD2(NextFrame[30][10].Blink), v6);
  do
  {
    v7 = (struct CPointerInfoNode *)NextFrame[30];
    if ( (unsigned int)CPointerInfoNode::IsValid(v7) )
    {
      CTouchProcessor::SetPointerInfoNodeTarget(
        (CTouchProcessor *)a1,
        (const struct CPointerInputFrame *)NextFrame,
        0,
        (const struct CInputDest *)v15,
        1,
        0LL,
        0,
        1,
        0,
        0);
      v10 = NextFrame[31];
      if ( v10->Blink == (_LIST_ENTRY *)-1LL )
      {
        Queue = CInputDest::GetQueue((__int64)v15, 2);
        CTouchProcessor::EndQFrameNodeDeferment(
          (PERESOURCE *)a1,
          (struct CPointerQFrame *)v10,
          v7,
          (struct CPointerInputFrame *)NextFrame,
          Queue);
      }
      NextFrame = CTouchProcessor::GetNextFrame(
                    (PERESOURCE *)a1,
                    (const struct CPointerInputFrame *)NextFrame,
                    (struct _LIST_ENTRY *)(a1 + 48));
    }
  }
  while ( NextFrame );
  CInputDest::~CInputDest((CInputDest *)v15, v8, v9);
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v13, v12);
}
