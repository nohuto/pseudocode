/*
 * XREFs of ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 *     ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RecheckPointerCapture@CTouchProcessor@@AEAAH_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?RevalidateFrameProcessing@CTouchProcessor@@AEAAHPEAUtagTHREADINFO@@HPEBUCPointerInfoNode@@H@Z
 *     ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetPerformTargetingWithinPwnd
 *     ApiSetValidatePointerOffset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::HandlePointerNodeWithTarget(
        PERESOURCE *a1,
        CPointerInfoNode *a2,
        int a3,
        __int64 a4)
{
  struct tagTHREADINFO *v8; // rsi
  int v9; // r13d
  __int64 v10; // rax
  int v11; // r14d
  int v12; // r8d
  CInputDest *v14; // rcx
  int v15; // r8d
  int v16; // r9d
  __int16 v17; // dx
  struct tagPOINT v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  CTouchProcessor *v22; // rcx
  __int64 v23; // rdx
  struct tagPOINT v24; // [rsp+38h] [rbp-59h] BYREF
  struct CInputDest *v25; // [rsp+40h] [rbp-51h] BYREF
  _QWORD v26[4]; // [rsp+48h] [rbp-49h] BYREF
  char v27; // [rsp+68h] [rbp-29h]
  PERESOURCE *v28; // [rsp+70h] [rbp-21h]
  _BYTE v29[112]; // [rsp+78h] [rbp-19h] BYREF
  struct tagPOINT v32; // [rsp+110h] [rbp+7Fh] BYREF

  v8 = PtiCurrent();
  v9 = 0;
  if ( !(unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)a4, v8) )
  {
    v32.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12512);
  }
  v10 = *((_QWORD *)v8 + 170);
  if ( (v10 & 0x2000) != 0 || (v11 = 0, (v10 & 0x2000000000LL) != 0) )
  {
    v11 = 1;
  }
  LOBYTE(v9) = (unsigned int)CPointerInfoNode::IsMessageDelegated(a2, a3) != 0;
  CTouchProcessor::HandleMTNodeTargetWindow(a1, (struct CPointerInfoNode *)a4);
  v12 = *(_DWORD *)(a4 + 4);
  if ( (v12 & 0x200) == 0
    || (v12 & 0x800) != 0
    || *(_DWORD *)(a4 + 168) != 2
    || CInputDest::GetThreadInfo((CInputDest *)(a4 + 352)) != v8 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 180) & 0x10000) == 0 )
  {
    v17 = *(_WORD *)(a4 + 172);
    v32 = 0LL;
    CTouchProcessor::GetPointerOffset(a1, v17, &v32);
    v18 = v32;
LABEL_14:
    *(struct tagPOINT *)(a4 + 148) = v18;
    return 0LL;
  }
  *(_DWORD *)(a4 + 4) = v16 | v15;
  if ( CInputDest::IsIndependentInputWindow(v14) )
  {
    return 0LL;
  }
  v24 = 0LL;
  CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v29, (struct CInputDest *)(a4 + 352));
  v26[0] = 0LL;
  v28 = a1 + 4;
  v27 = 0;
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v26, v19, v20);
  ExReleaseResourceAndLeaveCriticalRegion(*v28);
  ApiSetPerformTargetingWithinPwnd(a4 + 352, a4 + 160, (__int64)&v24);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*v28);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v26, v21);
  CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v29);
  if ( !CTouchProcessor::GetQueueForCurrentNode(a1, v8, v11, a3, v9, a2) )
  {
    return 1LL;
  }
  if ( (unsigned int)CTouchProcessor::RevalidateFrameProcessing(v22, v8, v11, (const struct CPointerInfoNode *)a4, 1) )
  {
    v23 = *(_QWORD *)(a4 + 16);
    v25 = 0LL;
    CTouchProcessor::RecheckPointerCapture(a1, v23, v11, &v25, (int *)&v32);
    if ( !(unsigned int)ApiSetValidatePointerOffset(*(_QWORD *)(a4 + 200), a4 + 160, *(_QWORD *)&v24, (__int64)&v24) )
    {
      return 0LL;
    }
    CTouchProcessor::SetPointerOffset(a1, *(_WORD *)(a4 + 172), (KSPIN_LOCK *)&v24);
    v18 = v24;
    goto LABEL_14;
  }
  return 2LL;
}
