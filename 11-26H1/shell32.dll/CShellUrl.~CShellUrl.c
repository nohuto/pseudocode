/*
 * XREFs of ??1CShellUrl@@AEAA@XZ
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Reset@CShellUrl@@QEAAJXZ
 *     DPA_DestroyCallback
 */

void __fastcall CShellUrl::~CShellUrl(CShellUrl *this)
{
  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  ILFree(*((LPITEMIDLIST *)this + 9));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 14);
  DPA_DestroyCallback(*((HDPA *)this + 10), (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
}
