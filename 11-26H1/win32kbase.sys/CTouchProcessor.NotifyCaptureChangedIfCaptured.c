/*
 * XREFs of ?NotifyCaptureChangedIfCaptured@CTouchProcessor@@QEAAPEAUtagINPUTDEST@@_KPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?SetDelegateAction@CTouchProcessor@@AEAAX_KW4tagDCPACTION@@@Z
 *     ?SetPointerInfoNodeFlag@CTouchProcessor@@AEAAHKGI@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_qHL
 */

struct tagINPUTDEST *__fastcall CTouchProcessor::NotifyCaptureChangedIfCaptured(
        PERESOURCE *this,
        __int64 a2,
        struct tagINPUTDEST *a3)
{
  struct tagINPUTDEST *v3; // rbx
  __int64 v5; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  CTouchProcessor *v11; // rcx
  CInputDest *v12; // r14
  struct CPointerMsgData *NonConstMsgData; // r13
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  __int128 v17; // xmm4
  __int128 v18; // xmm5
  __int128 v19; // xmm6
  char v20; // bp
  char v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rax
  int *v26; // [rsp+20h] [rbp-A8h]
  __int64 v27; // [rsp+28h] [rbp-A0h]
  __int64 v28; // [rsp+30h] [rbp-98h]
  __int64 v29; // [rsp+38h] [rbp-90h]
  _QWORD v30[4]; // [rsp+60h] [rbp-68h] BYREF
  char v31; // [rsp+80h] [rbp-48h]
  PERESOURCE *v32; // [rsp+88h] [rbp-40h]
  CInputDest *v33; // [rsp+D0h] [rbp+8h] BYREF

  v3 = 0LL;
  v31 = 0;
  v33 = 0LL;
  v5 = a2;
  if ( a2 == -1 )
  {
    v5 = 0LL;
  }
  v30[0] = v5;
  v32 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v30, v8, v9);
  CTouchProcessor::GetPointerCapture(this, a2, 0, &v33, 0LL);
  v12 = v33;
  if ( v33 )
  {
    NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, a2);
    CTouchProcessor::SetPointerInfoNodeFlag(
      this,
      *((_DWORD *)NonConstMsgData + 7),
      *((_WORD *)NonConstMsgData + 8),
      0x200000);
    CTouchProcessor::SetDelegateAction(this, a2, 5u);
    v14 = *((_OWORD *)v12 + 1);
    v15 = *((_OWORD *)v12 + 2);
    v16 = *((_OWORD *)v12 + 3);
    v17 = *((_OWORD *)v12 + 4);
    v18 = *((_OWORD *)v12 + 5);
    v19 = *((_OWORD *)v12 + 6);
    *(_OWORD *)a3 = *(_OWORD *)v12;
    *((_OWORD *)a3 + 1) = v14;
    *((_OWORD *)a3 + 2) = v15;
    *((_OWORD *)a3 + 3) = v16;
    *((_OWORD *)a3 + 4) = v17;
    *((_OWORD *)a3 + 5) = v18;
    *((_OWORD *)a3 + 6) = v19;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      CInputDest::GetWindowHandle(v12);
      UserSessionState = W32GetUserSessionState(v23, v22);
      WPP_RECORDER_AND_TRACE_SF_qHL(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(UserSessionState + 70512),
        (__int64)v26,
        v27,
        v28,
        v29);
    }
    v3 = a3;
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v30, v10);
  ExReleaseResourceAndLeaveCriticalRegion(*v32);
  return v3;
}
