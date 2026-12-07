/*
 * XREFs of ?IsPointerMessageTouchpad@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ApiSetEditionFindThreadPointerData
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::IsPointerMessageTouchpad(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        _DWORD *a3,
        unsigned __int16 a4)
{
  unsigned int IsTouchpad; // ebx
  __int64 v6; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // rsi
  __int64 v14; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 ThreadPointerData; // rax
  _QWORD v19[4]; // [rsp+20h] [rbp-30h] BYREF
  char v20; // [rsp+40h] [rbp-10h]
  PERESOURCE *v21; // [rsp+48h] [rbp-8h]

  IsTouchpad = 0;
  v6 = *((_QWORD *)a2 + 170);
  if ( (v6 & 0x2000) != 0 || (v6 & 0x2000000000LL) != 0 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    v19[0] = 0LL;
    v20 = 0;
    v21 = this + 4;
    ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v19, v16, v17);
    ThreadPointerData = ApiSetEditionFindThreadPointerData((__int64)a2 + 1208, a4);
    if ( ThreadPointerData )
    {
      IsTouchpad = *(_DWORD *)(ThreadPointerData + 20) == 5;
    }
    goto LABEL_16;
  }
  if ( a3 == (_DWORD *)-1LL )
  {
    return 1;
  }
  if ( !*((_QWORD *)a2 + 80)
    && ((*(_BYTE *)(*((_QWORD *)a2 + 57) + 808LL) & 4) != 0
     || (*((_QWORD *)a2 + 170) & 0x2000000LL) != 0
     || (v6 & 0x4000000) != 0)
    && a4 )
  {
    return IsTouchpad;
  }
  v19[0] = a3;
  v21 = this + 4;
  v20 = 0;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v19, v10, v11);
  if ( (a3[9] & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
  }
  v13 = CTouchProcessor::ReferenceFrame((__int64)this, a3[7]);
  if ( !v13 )
  {
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v19, v12);
    ExReleaseResourceAndLeaveCriticalRegion(*v21);
    return 0LL;
  }
  IsTouchpad = CPointerInfoNode::IsTouchpad((CPointerInfoNode *)(v13[30] + 480LL * (unsigned int)a3[8]));
  CTouchProcessor::UnreferenceFrame(this, (__int64)v13);
LABEL_16:
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v19, v14);
  ExReleaseResourceAndLeaveCriticalRegion(*v21);
  return IsTouchpad;
}
