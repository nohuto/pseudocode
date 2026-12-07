/*
 * XREFs of ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?DoDeferredPointerActivate@CTouchProcessor@@QEAAXUtagINPUTDEST@@_K@Z
 *     ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?PointerParentNotify@CTouchProcessor@@AEAAXPEAVCInputDest@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _lambda_022dc0825ba0e82c96e6b5e63268ae4b_::operator_void_(__cdecl_)(void__)
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CThreadLockInputDest *__fastcall CThreadLockInputDest::CThreadLockInputDest(
        CThreadLockInputDest *this,
        struct CInputDest *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rbx

  *(_QWORD *)this = a2;
  v2 = (_QWORD *)((char *)this + 32);
  v3 = (_QWORD *)((char *)this + 16);
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v5 = *(_QWORD *)this;
  v6 = *(_QWORD *)(v5 + 80);
  *((_QWORD *)this + 1) = v6;
  if ( v6 )
  {
    if ( !*(_DWORD *)(v5 + 92) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1284);
    }
    v7 = *((_QWORD *)this + 1);
    v8 = PtiCurrent();
    *v3 = *((_QWORD *)v8 + 56);
    *((_QWORD *)v8 + 56) = v3;
    v3[1] = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v9 = PtiCurrent();
    *v2 = *((_QWORD *)v9 + 47);
    *((_QWORD *)v9 + 47) = v2;
    v2[1] = this;
    v2[2] = lambda_022dc0825ba0e82c96e6b5e63268ae4b_::operator_void____cdecl___void___();
    v10 = *(_QWORD *)this;
    if ( !*(_DWORD *)(*(_QWORD *)this + 92LL) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1156);
    }
    ++*(_BYTE *)(v10 + 112);
  }
  return this;
}
