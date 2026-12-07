/*
 * XREFs of ?CaptureFromThreadState@HOOKMSGSTRUCT@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall HOOKMSGSTRUCT::CaptureFromThreadState(HOOKMSGSTRUCT *this)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent();
  *(_QWORD *)((char *)this + 28) = *((_QWORD *)v2 + 200);
  *((_DWORD *)this + 9) = *((_DWORD *)v2 + 402);
  *((_QWORD *)this + 5) = *(_QWORD *)((char *)v2 + 1612);
  *((_DWORD *)this + 12) = *((_DWORD *)v2 + 405);
  *((_QWORD *)this + 2) = *((_QWORD *)v2 + 203);
}
