/*
 * XREFs of ??0CConnectionPoint@@QEAA@XZ @ 0x180062718
 * Callers:
 *     ??0CShellFolderView@@QEAA@XZ @ 0x1800623AC (--0CShellFolderView@@QEAA@XZ.c)
 *     ??0CExplorerBrowser@@QEAA@XZ @ 0x1800624A8 (--0CExplorerBrowser@@QEAA@XZ.c)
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
