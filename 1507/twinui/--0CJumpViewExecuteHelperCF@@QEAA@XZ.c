/*
 * XREFs of ??0CJumpViewExecuteHelperCF@@QEAA@XZ @ 0x180279468
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802791EC (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJumpViewExecuteHelperCF@@@Z @ 0x1802792A4 (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCJumpViewEx.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CJumpViewExecuteHelperCF *__fastcall CJumpViewExecuteHelperCF::CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  *((_DWORD *)this + 5) = 4;
  DllAddRef();
  return this;
}
