/*
 * XREFs of ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendPosMessage(struct tagWND *a1, unsigned int a2, struct tagWINDOWPOS *a3)
{
  HWND hwnd; // r14
  struct tagTHREADINFO *v7; // rax
  struct tagTHREADINFO *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF

  hwnd = a3->hwnd;
  v7 = PtiCurrent();
  v8 = v7;
  if ( (*((_DWORD *)v7 + 340) & 0x40000) == 0 || v7 == *((struct tagTHREADINFO **)a1 + 2) )
  {
    xxxSendTransformableMessageTimeout(a1, a2, 0, 0, 0LL, 1, 0);
LABEL_3:
    a3->hwnd = hwnd;
    return;
  }
  if ( !tagQ::IsSingleThreadAttached(*((tagQ **)v7 + 58)) )
  {
    goto LABEL_6;
  }
  v9 = *((_QWORD *)v8 + 206);
  if ( !v9 )
  {
    goto LABEL_6;
  }
  if ( *(struct tagTHREADINFO **)(v9 + 16) == v8 )
  {
    LODWORD(v10) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 370);
  }
  if ( *(_QWORD *)(*((_QWORD *)v8 + 206) + 16LL) != *((_QWORD *)a1 + 2) )
  {
LABEL_6:
    v10 = 0LL;
    xxxSendTransformableMessageTimeout(a1, a2, 2, 100, (__int64)&v10, 1, 0);
    goto LABEL_3;
  }
}
