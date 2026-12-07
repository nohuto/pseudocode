/*
 * XREFs of ??1CCDBurnTaskInfo@@QEAA@XZ
 * Callers:
 *     ?Release@CCDBurnTaskInfo@@UEAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCDBurnTaskInfo::~CCDBurnTaskInfo(LPITEMIDLIST *this)
{
  *this = (LPITEMIDLIST)&CCDBurnTaskInfo::`vftable';
  ILFree(this[2]);
  (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&this[3]->mkid.cb + 16LL))(this[3]);
}
