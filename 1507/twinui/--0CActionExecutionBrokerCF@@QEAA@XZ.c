/*
 * XREFs of ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x1801B9200
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801C24E8 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CActionExecutionBrokerCF *__fastcall CActionExecutionBrokerCF::CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  *((_DWORD *)this + 5) = 4;
  *((_QWORD *)this + 3) = 0LL;
  DllAddRef();
  return this;
}
