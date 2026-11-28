/*
 * XREFs of ??1CShellUrl@@AEAA@XZ @ 0x180469EC8
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801D49E0 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x18046B1C0 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

void __fastcall CShellUrl::~CShellUrl(CShellUrl *this)
{
  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  ILFree(*((LPITEMIDLIST *)this + 9));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  DPA_DestroyCallback(*((HDPA *)this + 10), (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
}
