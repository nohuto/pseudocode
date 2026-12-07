/*
 * XREFs of ?PointerParentNotify@CTouchProcessor@@AEAAXPEAVCInputDest@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetEditionPointerParentNotify
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::PointerParentNotify(
        PERESOURCE *this,
        struct CInputDest *a2,
        struct CPointerInfoNode *a3)
{
  PERESOURCE *v3; // rsi
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r8
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // rdx
  _QWORD v18[4]; // [rsp+28h] [rbp-99h] BYREF
  char v19; // [rsp+48h] [rbp-79h]
  PERESOURCE *v20; // [rsp+50h] [rbp-71h]
  _OWORD v21[7]; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v22[64]; // [rsp+C8h] [rbp+7h] BYREF

  v3 = this + 4;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12597);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12601);
  }
  v6 = PtiCurrent();
  if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval(a3, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12602);
  }
  CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v22, a2);
  v9 = *((_QWORD *)a3 + 2);
  v19 = 0;
  v20 = v3;
  if ( v9 == -1 )
  {
    v9 = 0LL;
  }
  v18[0] = v9;
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v18, v7, v8);
  ExReleaseResourceAndLeaveCriticalRegion(*v20);
  v10 = *((_QWORD *)a3 + 2);
  v11 = *((_OWORD *)a2 + 1);
  v21[0] = *(_OWORD *)a2;
  v12 = *((_OWORD *)a2 + 2);
  v21[1] = v11;
  v13 = *((_OWORD *)a2 + 3);
  v21[2] = v12;
  v14 = *((_OWORD *)a2 + 4);
  v21[3] = v13;
  v15 = *((_OWORD *)a2 + 5);
  v21[4] = v14;
  v16 = *((_OWORD *)a2 + 6);
  v21[5] = v15;
  v21[6] = v16;
  ApiSetEditionPointerParentNotify(v21, (__int64)a3, v10);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*v20);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v18, v17);
  CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v22);
}
