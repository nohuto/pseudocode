/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x18048C3F4
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x18048C470 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
