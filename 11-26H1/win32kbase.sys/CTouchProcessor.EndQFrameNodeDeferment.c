/*
 * XREFs of ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 * Callers:
 *     ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@QEAUtagWND@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?InitializeQFrameCoalesceState@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@H@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     ApiSetEditionGetInputDelegate
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::EndQFrameNodeDeferment(
        PERESOURCE *this,
        struct CPointerQFrame *a2,
        struct CPointerInfoNode *a3,
        struct CPointerInputFrame *a4,
        unsigned __int64 a5)
{
  CTouchProcessor *v9; // rcx
  struct CPointerInputFrame *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  _OWORD v17[7]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v18[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v19; // [rsp+F0h] [rbp-10h]
  __int128 v20; // [rsp+100h] [rbp+0h]

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15763);
  }
  v10 = CTouchProcessor::ReferencePreviousFrameByDeviceInt(this, a4);
  if ( *((_QWORD *)a2 + 1) != -1LL )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15767);
  }
  *((_DWORD *)a3 + 1) &= ~0x100u;
  *((_DWORD *)a4 + 57) &= ~2u;
  *((_QWORD *)a2 + 1) = a5;
  CTouchProcessor::InitializeQFrameCoalesceState(v9, a2, v10 != 0LL);
  v11 = *((_QWORD *)a3 + 24);
  UserSessionState = W32GetUserSessionState(v13, v12);
  CInputDest::CInputDest(
    (CInputDest *)v18,
    *(struct tagWND *const *)(*(_QWORD *)(UserSessionState + 21000) + 40LL * (unsigned __int16)v11));
  if ( HIDWORD(v19) )
  {
    v17[0] = v18[0];
    v17[2] = v18[2];
    v17[1] = v18[1];
    v17[4] = v18[4];
    v17[3] = v18[3];
    v17[6] = v20;
    v17[5] = v19;
    if ( ApiSetEditionGetInputDelegate(v17) )
    {
      *(_DWORD *)a3 |= 0x100000u;
    }
  }
  CTouchProcessor::ProcessQFrameNode(this, a2, v10, a3);
  CTouchProcessor::TryCoalesceQFrame((CTouchProcessor *)this, a4, v10, a2);
  if ( v10 )
  {
    CTouchProcessor::UnreferenceFrameInt(this, (__int64)v10);
  }
  CInputDest::~CInputDest((CInputDest *)v18, v15, v16);
}
