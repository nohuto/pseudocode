/*
 * XREFs of ??1WorkspaceData@@QEAA@XZ
 * Callers:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ
 */

void __fastcall WorkspaceData::~WorkspaceData(WorkspaceData *this)
{
  *(_QWORD *)this = &WorkspaceData::`vftable';
  SimpleList<IconGridItemWorker>::Clear((__int64)this + 64);
  *((_QWORD *)this + 2) = &GridWorkspaceWorker::`vftable';
}
