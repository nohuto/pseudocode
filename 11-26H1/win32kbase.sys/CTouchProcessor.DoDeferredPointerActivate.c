/*
 * XREFs of ?DoDeferredPointerActivate@CTouchProcessor@@QEAAXUtagINPUTDEST@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     ApiSetEditionPointerActivate
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::DoDeferredPointerActivate(PERESOURCE *a1, __int64 a2, void *a3)
{
  CTouchProcessor *v6; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  __int64 v8; // rdx
  struct CPointerMsgData *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // r8
  __int128 v15; // xmm1
  unsigned __int16 v16; // dx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int64 v22; // rdx
  __int64 v23; // r8
  _QWORD v24[3]; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v25[7]; // [rsp+50h] [rbp-B0h] BYREF
  PERESOURCE *v26[6]; // [rsp+C0h] [rbp-40h] BYREF
  PERESOURCE *v27[6]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v28[64]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v29[128]; // [rsp+160h] [rbp+60h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v27, a1 + 4, a3);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v6, (__int64)a3);
  v9 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    v10 = CTouchProcessor::ReferenceFrame((__int64)a1, *((_DWORD *)NonConstMsgData + 7));
    v11 = (__int64)v10;
    if ( v10 )
    {
      if ( *((_DWORD *)v9 + 8) >= *((_DWORD *)v10 + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12986);
      }
      v12 = *(_QWORD *)(v11 + 240) + 480LL * *((unsigned int *)v9 + 8);
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12988);
      }
      if ( *((_WORD *)v9 + 8) != *(_WORD *)(v12 + 172) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12989);
      }
      v13 = PtiCurrent();
      v24[0] = *((_QWORD *)v13 + 47);
      *((_QWORD *)v13 + 47) = v24;
      v24[2] = CTouchProcessor::DereferencePointerInputFrame;
      v24[1] = v11;
      CInputDest::CInputDest((CInputDest *)v29, (const struct tagINPUTDEST *)a2);
      CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v28, (struct CInputDest *)v29);
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive(
        (CInpUnlockGuardExclusive *)v26,
        (struct CEResourceLock *)(a1 + 4),
        *(void **)(v12 + 16));
      v14 = *(_QWORD *)(v12 + 16);
      v15 = *(_OWORD *)(a2 + 16);
      v16 = *(_WORD *)(v12 + 144);
      v25[0] = *(_OWORD *)a2;
      v17 = *(_OWORD *)(a2 + 32);
      v25[1] = v15;
      v18 = *(_OWORD *)(a2 + 48);
      v25[2] = v17;
      v19 = *(_OWORD *)(a2 + 64);
      v25[3] = v18;
      v20 = *(_OWORD *)(a2 + 80);
      v25[4] = v19;
      v21 = *(_OWORD *)(a2 + 96);
      v25[5] = v20;
      v25[6] = v21;
      ApiSetEditionPointerActivate(v25, v16, v14, v12 + 160);
      CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v26);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v28);
      CInputDest::~CInputDest((CInputDest *)v29, v22, v23);
      *((_QWORD *)PtiCurrent() + 47) = v24[0];
      CTouchProcessor::UnreferenceFrame(a1, v11);
    }
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v27, v8);
}
