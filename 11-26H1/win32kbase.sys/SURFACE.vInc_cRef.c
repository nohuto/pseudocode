/*
 * XREFs of ?vInc_cRef@SURFACE@@QEAAXXZ
 * Callers:
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     HmgIncrementShareReferenceCount
 */

void __fastcall SURFACE::vInc_cRef(SURFACE *this)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(this);
  HmgIncrementShareReferenceCount(*(_QWORD *)(SessionState + 88), (int *)this);
  ++*((_DWORD *)this + 42);
}
