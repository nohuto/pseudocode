/*
 * XREFs of ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CProperTreeHost *__fastcall CProperTreeModuleInner::_FindFolderTreeHost(CProperTreeModuleInner *this)
{
  __int64 v2; // rdi
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rbx
  __int64 v6; // rax

  v2 = 0LL;
  v3 = StrToID((__int64)L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 80LL))(
           v6,
           CProperTreeHost::Class) )
    {
      return (struct CProperTreeHost *)v5;
    }
  }
  return (struct CProperTreeHost *)v2;
}
