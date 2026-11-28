/*
 * XREFs of ??0CShareFlowCF@@QEAA@XZ @ 0x18048C3BC
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18048C1A4 (--$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCShareFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x18048C25C (--$MakeAndInitialize@VCShareFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CShareFlowCF *__fastcall CShareFlowCF::CShareFlowCF(CShareFlowCF *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  *((_DWORD *)this + 5) = 4;
  DllAddRef();
  return this;
}
