/*
 * XREFs of ?_FindSizer@CProperTreeModuleInner@@AEAAPEAVCDUISizerElement@@PEBG@Z @ 0x180071AB8
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180071C80 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct CDUISizerElement *__fastcall CProperTreeModuleInner::_FindSizer(
        CProperTreeModuleInner *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // rbx
  __int64 v8; // rax

  v3 = 0LL;
  v4 = StrToID(L"ProperTreeExpandoSizer");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = Descendent;
  if ( Descendent )
  {
    v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 80LL))(
           v8,
           CDUISizerElement::Class) )
    {
      return v6;
    }
  }
  return (struct CDUISizerElement *)v3;
}
