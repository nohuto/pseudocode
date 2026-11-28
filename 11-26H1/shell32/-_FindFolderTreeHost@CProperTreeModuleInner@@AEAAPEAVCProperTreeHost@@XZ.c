/*
 * XREFs of ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x1800718F8
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180071C80 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct CProperTreeHost *__fastcall CProperTreeModuleInner::_FindFolderTreeHost(CProperTreeModuleInner *this)
{
  __int64 v2; // rdi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v5; // rbx
  __int64 v6; // rax

  v2 = 0LL;
  v3 = StrToID(L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(
           v6,
           CProperTreeHost::Class) )
    {
      return v5;
    }
  }
  return (struct CProperTreeHost *)v2;
}
