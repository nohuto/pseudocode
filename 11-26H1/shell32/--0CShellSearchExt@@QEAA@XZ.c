/*
 * XREFs of ??0CShellSearchExt@@QEAA@XZ @ 0x180462424
 * Callers:
 *     CShellSearchExt_CreateInstance @ 0x180462880 (CShellSearchExt_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellSearchExt *__fastcall CShellSearchExt::CShellSearchExt(CShellSearchExt *this)
{
  CShellSearchExt *result; // rax

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
