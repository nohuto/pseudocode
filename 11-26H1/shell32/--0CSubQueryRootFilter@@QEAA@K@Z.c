/*
 * XREFs of ??0CSubQueryRootFilter@@QEAA@K@Z @ 0x18044E9F4
 * Callers:
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x18044EEF8 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 * Callees:
 *     <none>
 */

CSubQueryRootFilter *__fastcall CSubQueryRootFilter::CSubQueryRootFilter(CSubQueryRootFilter *this)
{
  CSubQueryRootFilter *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CSubQueryRootFilter::`vftable';
  result = this;
  *((_DWORD *)this + 3) = 224;
  return result;
}
