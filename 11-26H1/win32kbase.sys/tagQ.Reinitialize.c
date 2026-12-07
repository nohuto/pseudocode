/*
 * XREFs of ?Reinitialize@tagQ@@QEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeState@tagQ@@AEAAXPEBUtagTHREADINFO@@@Z
 *     memset
 */

void __fastcall tagQ::Reinitialize(tagQ *this, const struct tagTHREADINFO *a2)
{
  int v2; // ebx

  v2 = *((_DWORD *)this + 140);
  *(_OWORD *)this = 0LL;
  memset((char *)this + 40, 0, 0x270uLL);
  *((_DWORD *)this + 140) = v2;
  tagQ::InitializeState(this, a2);
}
