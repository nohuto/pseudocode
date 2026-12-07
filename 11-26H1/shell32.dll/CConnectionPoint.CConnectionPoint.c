/*
 * XREFs of ??0CConnectionPoint@@QEAA@XZ
 * Callers:
 *     ??0CExplorerBrowser@@QEAA@XZ
 *     ??0CShellFolderView@@QEAA@XZ
 * Callees:
 *     <none>
 */

CConnectionPoint *__fastcall CConnectionPoint::CConnectionPoint(CConnectionPoint *this)
{
  CConnectionPoint *result; // rax

  *(_QWORD *)this = &CConnectionPoint::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  result = this;
  *((_OWORD *)this + 2) = 0LL;
  return result;
}
