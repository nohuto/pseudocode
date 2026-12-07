/*
 * XREFs of ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KI@Z
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAI@Z
 * Callees:
 *     ?CheckAndUpdateLastPointerPositionEffectsTimestamp@CSpatialProcessor@@AEAA_N_K@Z
 *     ApiSetAddMagnificationOutputTransform
 *     IsInputProcessingActivated
 *     memset
 *     SendMessageTo
 */

void __fastcall CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
        CSpatialProcessor *this,
        __int64 a2,
        struct tagPOINT a3,
        __int64 a4,
        unsigned int a5)
{
  int v7; // ebp
  int v9; // eax
  _DWORD v10[104]; // [rsp+20h] [rbp-1A8h] BYREF

  v7 = a2;
  if ( IsInputProcessingActivated((__int64)this, a2, *(_QWORD *)&a3) )
  {
    v9 = *((_DWORD *)this + 6);
    if ( v9 == v7 && (v9 != 2 || *((_DWORD *)this + 7) == a5) )
    {
      if ( CSpatialProcessor::CheckAndUpdateLastPointerPositionEffectsTimestamp(this, a4) )
      {
        memset(v10, 0, 0x198uLL);
        v10[0] = 1;
        v10[2] = v7;
        *(struct tagPOINT *)&v10[3] = a3;
        v10[5] = a5;
        ApiSetAddMagnificationOutputTransform((__int64)&v10[3]);
        SendMessageTo(4LL, v10, 408LL);
      }
    }
  }
}
