/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ @ 0x180472838
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x180472B00 (--_ECDevicesFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
