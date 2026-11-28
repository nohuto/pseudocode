/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x18030C5E4
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x18030C680 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18011400C (DllRelease.c)
 */

void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
