/*
 * XREFs of ??_GCShareFlow@@UEAAPEAXI@Z @ 0x18048C420
 * Callers:
 *     ??_ECShareFlow@@WBI@EAAPEAXI@Z @ 0x18015DD10 (--_ECShareFlow@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

CShareFlow *__fastcall CShareFlow::`scalar deleting destructor'(CShareFlow *this, char a2)
{
  *((_DWORD *)this + 15) = -1073741823;
  *((_QWORD *)this + 3) = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
