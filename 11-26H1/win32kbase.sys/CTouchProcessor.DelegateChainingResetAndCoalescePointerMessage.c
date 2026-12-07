/*
 * XREFs of ?DelegateChainingResetAndCoalescePointerMessage@CTouchProcessor@@QEAAH_KHHHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?DelegateChainingResetSetPointerInfoNodeDelegateAction@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KI@Z
 *     ?DelegateCoalesceQFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@K@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     McTemplateK0hhq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::DelegateChainingResetAndCoalescePointerMessage(
        PERESOURCE *this,
        void *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  CTouchProcessor *v10; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  unsigned int v12; // ebx
  struct CPointerMsgData *v13; // r14
  _QWORD *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rbp
  CTouchProcessor *v17; // rcx
  CTouchProcessor *v18; // rcx
  unsigned int v19; // r14d
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  PERESOURCE *v24[8]; // [rsp+30h] [rbp-68h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v24, this + 4, a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v10, (__int64)a2);
  v12 = 0;
  v13 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    goto LABEL_19;
  }
  v14 = CTouchProcessor::ReferenceFrame((__int64)this, *((_DWORD *)NonConstMsgData + 7));
  v15 = (__int64)v14;
  if ( !v14 )
  {
    goto LABEL_19;
  }
  if ( *((_DWORD *)v13 + 8) >= *((_DWORD *)v14 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6053);
  }
  v16 = *(_QWORD *)(v15 + 240) + 480LL * *((unsigned int *)v13 + 8);
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6055);
  }
  if ( *(_WORD *)(v16 + 172) != *((_WORD *)v13 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6056);
  }
  if ( !a5 )
  {
    if ( a4 )
    {
      goto LABEL_11;
    }
    goto LABEL_17;
  }
  if ( a4 )
  {
LABEL_17:
    if ( a3 )
    {
      goto LABEL_11;
    }
    CTouchProcessor::UnreferenceFrame(this, v15);
LABEL_19:
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v24);
    return 0LL;
  }
LABEL_11:
  CTouchProcessor::DelegateChainingResetSetPointerInfoNodeDelegateAction(
    this,
    (const struct CPointerInputFrame *)v15,
    *((_DWORD *)v13 + 8),
    a6);
  if ( (*((_DWORD *)CTouchProcessor::GetPointerInfoNodeQFrame(
                      v17,
                      (const struct CPointerInputFrame *)v15,
                      (const struct CPointerInfoNode *)v16)
        + 35) & 4) == 0 )
  {
    v19 = CTouchProcessor::DelegateCoalesceQFrame(this, (const struct CPointerInputFrame *)v15, *(_DWORD *)(v16 + 8));
    if ( !v19 )
    {
      v20 = *((_DWORD *)CTouchProcessor::GetPointerInfoNodeQFrame(
                          v18,
                          (const struct CPointerInputFrame *)v15,
                          (const struct CPointerInfoNode *)v16)
            + 37);
      if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
      {
        McTemplateK0hhq_EtwWriteTransfer(
          v21,
          &PointerDelegateNoCoalesce,
          v22,
          *(_WORD *)(v16 + 160),
          *(_WORD *)(v16 + 172),
          v20);
      }
    }
    v12 = v19;
  }
  CTouchProcessor::UnreferenceFrame(this, v15);
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v24);
  return v12;
}
