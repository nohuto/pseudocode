/*
 * XREFs of ?vDec_cRef@SURFACE@@QEAAXXZ
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall SURFACE::vDec_cRef(SURFACE *this)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(this);
  HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), (int *)this);
  if ( (*((_DWORD *)this + 42))-- == 1 )
  {
    *((_QWORD *)this + 20) = 0LL;
  }
}
