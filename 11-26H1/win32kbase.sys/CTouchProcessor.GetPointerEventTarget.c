/*
 * XREFs of ?GetPointerEventTarget@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?IsPointerWindowFrameMessage@CTouchProcessor@@QEAAH_KPEAUHWND__@@I_JH@Z
 * Callees:
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetPointerEventTarget(
        PERESOURCE *this,
        const struct CPointerInfoNode *a2,
        HWND *a3)
{
  struct tagTHREADINFO *v6; // rax
  int v7; // r8d
  HWND WindowHandle; // rax
  CInputDest *v10; // [rsp+50h] [rbp+8h] BYREF

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    LODWORD(v10) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16069);
  }
  if ( (*(_DWORD *)a2 & 0x100) == 0 )
  {
    LODWORD(v10) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16081);
  }
  v10 = 0LL;
  if ( (*((_DWORD *)PtiCurrent() + 340) & 0x2000LL) != 0
    || (v6 = PtiCurrent(), v7 = 0, _bittest64((const signed __int64 *)v6 + 170, 0x25u)) )
  {
    v7 = 1;
  }
  CTouchProcessor::GetPointerCapture(this, *((_QWORD *)a2 + 2), v7, &v10, 0LL);
  if ( v10 )
  {
    WindowHandle = CInputDest::GetWindowHandle(v10);
  }
  else
  {
    WindowHandle = (HWND)*((_QWORD *)a2 + 24);
  }
  *a3 = WindowHandle;
  return 1LL;
}
