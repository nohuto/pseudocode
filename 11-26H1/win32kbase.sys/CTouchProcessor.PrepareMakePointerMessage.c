/*
 * XREFs of ?PrepareMakePointerMessage@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_KPEAUtagPOINT@@PEAH22@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

const struct tagPOINTER_INFO *__fastcall CTouchProcessor::PrepareMakePointerMessage(
        PERESOURCE *this,
        void *a2,
        struct tagPOINT *a3,
        int *a4,
        int *a5,
        int *a6)
{
  CTouchProcessor *v10; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v12; // rdi
  __int64 v13; // rbx
  _QWORD *FrameById; // rax
  _QWORD *v16; // rbp
  __int64 v17; // rbp
  __int64 v18; // rsi
  PERESOURCE *v19[8]; // [rsp+20h] [rbp-68h] BYREF

  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v19, this + 4, a2);
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v10, (__int64)a2);
  v12 = NonConstMsgData;
  if ( NonConstMsgData
    && (FrameById = CTouchProcessor::FindFrameById((__int64)this, *((_DWORD *)NonConstMsgData + 7), 4),
        (v16 = FrameById) != 0LL) )
  {
    if ( *((_DWORD *)v12 + 8) >= *((_DWORD *)FrameById + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13691);
    }
    v17 = v16[30];
    v18 = 480LL * *((unsigned int *)v12 + 8);
    v13 = v18 + v17 + 168;
    if ( *(_DWORD *)(v13 + 4) != *((unsigned __int16 *)v12 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 13696);
    }
    *a3 = *(struct tagPOINT *)(v18 + v17 + 148);
    *a4 = *(_DWORD *)(v18 + v17 + 144);
    *a5 = -__CFSHR__(*(_DWORD *)(v18 + v17), 18);
    *a6 = -__CFSHR__(*(_DWORD *)(v18 + v17), 19);
  }
  else
  {
    v13 = 0LL;
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v19);
  return (const struct tagPOINTER_INFO *)v13;
}
