/*
 * XREFs of ??1WorkspaceData@@QEAA@XZ @ 0x1804892D8
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x180142B94 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x180010308 (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 */

void __fastcall WorkspaceData::~WorkspaceData(WorkspaceData *this, unsigned int a2)
{
  *(_QWORD *)this = &WorkspaceData::`vftable';
  SimpleList<IconGridItemWorker>::Clear((__int64)this + 64, a2);
  *((_QWORD *)this + 2) = &GridWorkspaceWorker::`vftable';
}
