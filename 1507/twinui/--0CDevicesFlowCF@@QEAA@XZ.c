/*
 * XREFs of ??0CDevicesFlowCF@@QEAA@XZ @ 0x1804723D4
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180471728 (--$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCDevicesFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x1804717E0 (--$MakeAndInitialize@VCDevicesFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CDevicesFlowCF *__fastcall CDevicesFlowCF::CDevicesFlowCF(CDevicesFlowCF *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  *((_DWORD *)this + 5) = 4;
  DllAddRef();
  return this;
}
